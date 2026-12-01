#!/bin/bash
# Bygger BLONDA BRIS för iPad/iPhone (app + AUv3), signerar den för App Store och laddar upp den till TestFlight.
#   curl -sL https://raw.githubusercontent.com/victorysvensson-dev/blonda-bris/main/tools/testflight.sh | bash
#   ... | bash -s mpe      (BLONDA BRIS MPE, egen app)
# Kräver Xcode med ditt Apple-ID (betalt utvecklarkonto) inlagt i Xcode > Settings > Accounts, och att appen finns i
# App Store Connect (Appar > BLONDA BRIS, paket-id se.blonda.bris). Efter uppladdningen tar Apple 5-30 min att bearbeta
# bygget; sedan syns det i TestFlight-appen på iPaden.
set -e
MPE=0
for a in "$@"; do case "$a" in mpe) MPE=1 ;; esac; done
if [ "$MPE" = 1 ]; then APPNAMN="BLONDA BRIS MPE"; BUNDLE=se.blonda.brismpe; BYGG=build-ios-tf-mpe; MPEFLAGGA=ON
else APPNAMN="BLONDA BRIS"; BUNDLE=se.blonda.bris; BYGG=build-ios-tf; MPEFLAGGA=OFF; fi
MAPP="$HOME/Developer/blonda-bris"
VERKTYG="$HOME/.blonda"
steg() { printf '\n\033[1m== %s\033[0m\n' "$1"; }
stopp() { printf '\n\033[1;31mSTOPP:\033[0m %s\n' "$1"; exit 1; }

steg "1/6 Kontrollerar Xcode"
command -v xcodebuild >/dev/null || stopp "Xcode saknas."
xcodebuild -version | head -1
if ! xcodebuild -checkFirstLaunchStatus >/dev/null 2>&1; then
  stopp "Xcode behöver göra klart sin första start. Öppna Xcode en gång, godkänn och installera det den ber om, och kör sedan raden igen."
fi

steg "2/6 CMake"
if command -v cmake >/dev/null; then CMAKE=$(command -v cmake)
elif [ -x "$VERKTYG/CMake.app/Contents/bin/cmake" ]; then CMAKE="$VERKTYG/CMake.app/Contents/bin/cmake"
else
  echo "Hämtar CMake ..."
  mkdir -p "$VERKTYG"
  curl -fsSL https://github.com/Kitware/CMake/releases/download/v3.31.6/cmake-3.31.6-macos-universal.tar.gz | tar xz -C "$VERKTYG"
  mv "$VERKTYG/cmake-3.31.6-macos-universal/CMake.app" "$VERKTYG/" && rm -rf "$VERKTYG/cmake-3.31.6-macos-universal"
  CMAKE="$VERKTYG/CMake.app/Contents/bin/cmake"
fi
"$CMAKE" --version | head -1

steg "3/6 Hämtar BLONDA BRIS"
mkdir -p "$HOME/Developer"
if [ -d "$MAPP/.git" ]; then git -C "$MAPP" pull -q --ff-only; else git clone -q https://github.com/victorysvensson-dev/blonda-bris "$MAPP"; fi
git -C "$MAPP" log -1 --format="senaste: %h %s"
VERSION=$(tr -d ' \n' < "$MAPP/VERSION")
BUILD=$(date +%Y%m%d%H%M)
echo "version $VERSION, bygge $BUILD"

steg "4/6 Ditt Apple-utvecklarteam (betalt)"
TEAM="${BRIS_TEAM:-}"
if [ -z "$TEAM" ]; then
  for nyckel in IDEProvisioningTeamByIdentifier IDEProvisioningTeams; do
    T=$(defaults read com.apple.dt.Xcode "$nyckel" 2>/dev/null | tr -d '\n' | grep -Eo 'isFreeProvisioningTeam = 0;[^}]*teamID = [A-Z0-9]+|teamID = [A-Z0-9]+;[^}]*isFreeProvisioningTeam = 0' | grep -Eo 'teamID = [A-Z0-9]+' | head -1 | awk '{print $3}')
    [ -n "$T" ] && TEAM="$T" && break
  done
fi
[ -n "$TEAM" ] || stopp "Hittar inget betalt utvecklarteam i Xcode. Öppna Xcode > Settings > Accounts och logga in med Apple-ID:t som har utvecklarkontot. Kör sedan raden igen."
echo "team: $TEAM"

steg "5/6 Bygger och signerar för App Store (tar några minuter)"
cd "$MAPP"
"$CMAKE" -B "$BYGG" -G Xcode -DCMAKE_SYSTEM_NAME=iOS -DBRIS_TEAM="$TEAM" -DBRIS_MPE=$MPEFLAGGA -DBRIS_BUILD="$BUILD" >/dev/null
ARKIV="$MAPP/$BYGG/$APPNAMN.xcarchive"
rm -rf "$ARKIV"
set -o pipefail
xcodebuild -project "$BYGG/BLONDA_BRIS.xcodeproj" -scheme BlondaBris_Standalone -configuration Release \
  -destination 'generic/platform=iOS' -archivePath "$ARKIV" -allowProvisioningUpdates \
  DEVELOPMENT_TEAM="$TEAM" CODE_SIGN_STYLE=Automatic archive 2>&1 | grep -E "error:|ARCHIVE (SUCCEEDED|FAILED)" || true
[ -d "$ARKIV/Products/Applications" ] || stopp "Arkivet blev inte klart (se felen ovan)."
ls "$ARKIV/Products/Applications/$APPNAMN.app/PlugIns" 2>/dev/null | grep -q appex && echo "AUv3-tillägget är med" \
  || echo "OBS: hittar inget AUv3-tillägg i appen"

steg "6/6 Laddar upp till TestFlight"
UT="$MAPP/$BYGG/uppladdning"
rm -rf "$UT"; mkdir -p "$UT"
cat > "$UT/ExportOptions.plist" <<PLIST
<?xml version="1.0" encoding="UTF-8"?>
<!DOCTYPE plist PUBLIC "-//Apple//DTD PLIST 1.0//EN" "http://www.apple.com/DTDs/PropertyList-1.0.dtd">
<plist version="1.0"><dict>
  <key>method</key><string>app-store-connect</string>
  <key>destination</key><string>upload</string>
  <key>teamID</key><string>$TEAM</string>
  <key>signingStyle</key><string>automatic</string>
  <key>uploadSymbols</key><true/>
  <key>manageAppVersionAndBuildNumber</key><false/>
</dict></plist>
PLIST
LOGG="$UT/logg.txt"
if xcodebuild -exportArchive -archivePath "$ARKIV" -exportOptionsPlist "$UT/ExportOptions.plist" -exportPath "$UT" \
     -allowProvisioningUpdates > "$LOGG" 2>&1; then
  grep -E "Upload succeeded|Uploaded|EXPORT SUCCEEDED" "$LOGG" | tail -2
  cat <<TXT

Klart: $APPNAMN $VERSION (bygge $BUILD) är uppladdad.
Apple bearbetar bygget i 5-30 minuter. Sedan: öppna TestFlight-appen på iPaden och tryck Installera / Uppdatera.
TXT
else
  grep -E "error|Error|rror:" "$LOGG" | tail -8
  if grep -qiE "no suitable application records|App Record|application record" "$LOGG"; then
    stopp "Appen ($BUNDLE) finns inte i App Store Connect än. Den behöver skapas där först (Appar > + > Ny app)."
  fi
  stopp "Uppladdningen gick inte (hela loggen: $LOGG)."
fi

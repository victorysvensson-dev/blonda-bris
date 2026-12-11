# BLONDA BRIS

BLONDA BRIS – analog sexstämmig poly efter GS Music Bree6 – som plugg och app:

| Var | Format |
|---|---|
| Mac | **AU** (Logic Pro, GarageBand), **VST3** (Ableton Live m.fl.), fristående app |
| iPad / iPhone | app + **AUv3** (Logic Pro för iPad, GarageBand, AUM) |
| Webben | samma synth i webbläsaren (WebAssembly), med Web MIDI |

Ljudet är BRIS-motorn ur `blonda-motor` (oförändrad, samma GenExpr som Max for Live-pluggen) plus BLONDA RUM
(reverb) och BLONDA VIBE (drive). Alla 90 fabriksljud finns med, och **varje sorts ljud har sin egen blomma** ur BLONDAs design (se Blommorna nedan).
Alla ljud i en kategori visar samma blomma. Gränssnittet är enkelt: PLAY är blomman stort med tangenter och
ljudväljare; OSC, FILTER, AMP, MOD och FX är ljudets inställningar. Versionen står uppe till höger (t.ex. BRIS 1.3.0).
Glid: håll tangenter och för fingrarna rakt uppåt så moduleras ljudet; vad som moduleras väljs i raden SLIDE UP
ovanför tangenterna (OFF, FILTER, VIBRATO, TREMOLO, PWM, WAH). Det ändrar inte ljudets sparade värden.
Reglaget eller ratten för det som moduleras visar en prick vid det modulerade värdet. KEYS − / + zoomar
tangenterna (fler eller större), strecket ovanför dem ändrar höjden (dubbelklick = standard).
MPE: klaviaturer med MPE (Roli, Linnstrument, Osmose, Logic) – slide (CC74) styr glidet, tryck blir aftertouch och
böj på tonkanalerna följer den senast spelade tonen. Motorn har ett filter och en böj för alla röster, så uttrycket
slås ihop i stället för att vara helt per ton.
På iPad och iPhone får allt plats utan att man skrollar, stående som liggande.

## 1.31.5

- iPhone Duo liggande: tangenterna växer nedåt i stället för uppåt. Raden ovanför pianot och blomman står kvar där de
  stod i 1.31.3, och pianot tar tomrummet under sig (hemlinjens marginal), med minst 20 punkter fritt nedtill för
  hemgesten. Utan marginal (webben, datorn) är pianot som i 1.31.3.

## 1.31.4

- Större piano på iPhone Duo liggande (och andra liggande skärmar 700–1050 punkter breda): 31 % av höjden i stället för
  25 %. Blomman har plats över.
- Tydligare sidor: valen står i jämna kolumner så att raderna hamnar under varandra, och val som saknade rubrik har
  fått en egen liten rubrik. Valen står på en rad om de får plats; annars blir de först tätare och sedan färre
  kolumner (fem blir 3 + 2, fyra blir 2 + 2). På telefon på höjden står rubriken till vänster om valen (sparar höjd).
- ARP: av/på är en ON/OFF-knapp vid ARPEGGIO (förut såg den ut som ett av lägena). MODE har egen rubrik. RATE står i
  tre kolumner (raka och trioler), och OCTAVES har egen rubrik med 1 2 3 4. När ARP är av tonas inställningarna ner.
- PLAY: VOICES (6 8 12) och WHEEL (HOLD RETURN) har egna rubriker. OSC: WAVE och MODE har egna rubriker.

## 1.31.3

- iPhone Duo: appen byggs nu med Xcode 27 och iOS 27.1-SDK (förut Xcode 26.6 och iOS 26.5). Appar byggda med en äldre
  SDK visas på Duon i ett litet fönster med svarta kanter; nu fyller BRIS hela den uppfällda skärmen och använder
  layouten från 1.31.2. TestFlight-bygget stoppar om SDK:n är äldre än 27.1.

## 1.31.2

- iPhone Duo uppfälld: liggande (890 x 626) får flikarna plats mellan BLONDA och versionen (förut krockade ARP med
  versionen); stående (626 x 890) får inställningarna i två kolumner under blomman som på iPad, och raden ovanför
  pianot korta namn så att PADS och KEYS -/+ syns. MOD Advanced får plats liggande (ljudväljaren göms där, den finns
  i menyn), och kablarnas namn (AFTERTOUCH m.fl.) ryms även när mitten är smal. Båda storlekarna finns med i
  webbtestets skärmar.
- KNAPPSATSEN: ENTER (play/stop) och REC visar mönstret direkt, även om ett meddelande som ALL SECRETS fortfarande
  stod kvar i fönstret.
- Webbtestet: SJÖN mäter dropparnas ljus först när sjön är stilla (ingen bakgrundsdroppe eller stjärnfall just då).

## 1.31.1

- OP-1 field: nya platser för rattarna: blå = cutoff, ockra = resonans, grå = byta sida, orange = bläddra ljud (tryck
  på orange öppnar och stänger ljudmenyn). Färgen markerar nu platsen ratten styr, tydligare och större: en ram med en
  ton i ratternas färg runt cutoff (blå), resonansen (ockra), flikarna (grå, sidan man är på fylld) och ljudväljaren
  (orange, och en orange ring runt menyknappen).
- Med absoluta rattar (OP-1:s KNOBS absolute) går orange från botten till toppen genom alla ljud och grå genom alla
  sidor (förut stannade bläddringen). Relativa rattar stegar ett ljud i taget, utan slut.

## 1.31.0

- OP-1 field: när den är inkopplad (i CTRL-läget, shift + COM -> T2) får menyknappen en ockra ring och flikarna blir
  orange. Blå ratt = cutoff (dess reglage blir blått), grå = resonans (grått), ockra = bläddra ljud (tryck öppnar och
  stänger ljudmenyn), orange = byta sida. I de hemliga motorerna styr blå och grå motorns ton/filter. Fungerar på Mac,
  iPad, i Logic/Ableton och på webben (Chrome). Med en OP-1 inkopplad är CC 1 dess blå ratt i stället för modhjulet.
- MIDI LEARN (i menyn): tryck på en ratt i BRIS och vrid på en ratt på klaviaturen, så är de kopplade; tryck två
  gånger på en kopplad ratt för att ta bort kopplingen. Kopplingarna sparas i appen och gäller i alla projekt (i
  pluggen även med fönstret stängt).

## 1.30.0

- CHORDS är borttaget: PADS med sina fyra ackord tar över (egna ackord spelas in med REC som förut). Enklare och
  renare för synthen.
- PADS: ny knapp RANDOM. Fyller de fyra padsen med ackord ur en slumpad bank i PALETTE (samma tonart, så de passar
  ihop): pad 1 ett hemackord, de andra på olika steg i skalan, ibland ett färgackord. Palettens namn syns på padsen.
- ENTER CODE: koden 1984 låser nu upp allt hemligt på en gång, alla hemliga ljud (och TAPE under FX) och alla trumset,
  och startar trummaskinen som förut.
- Sparade projekt: CHORDS-inställningarna finns kvar som parametrar (så att projekt och automation laddas som förut)
  men gör inget längre; ett projekt där CHORDS var på spelar vanliga toner. Sparade egna CHORDS-ackord läses inte.

## 1.29.3

- KNAPPSATSEN: trumseten låter mjukare (RYTM i blonda-motor v0.16.2). Virveln var upp till 7 dB starkare än
  bastrumman med en lång, skarp brussvans; nu ligger den strax under bastrumman med kortare svans, och hihattarna har
  samma balans i alla maskiner.
- FOLLOW: pianot visar tonen som faktiskt klingar. Spelar man C# när ackordet är C-dur lyser D (förut lyste C#,
  fast det var D som hördes, så det såg ut som att FOLLOW inte rättade).

## 1.29.2

- KNAPPSATSEN (ENTER CODE) i Mac- och iPad-appen: ljuden för fel kod och rätt kod hörs igen, och tangenterna får sina
  åtta olika klick. Appen släppte bara fram ljud nr 0-7, så de blev ett och samma klick (webben var rätt).

## 1.29.1

- PADS och CHORDS glider som pianot: glidet börjar där man trycker på paden (nertill = inget, högt upp = mer), och drar
  man fingret högt upp vidare till nästa pad börjar den högt i stället för från noll.

## 1.29.0

- MPE i allt: båda apparna (BRIS och BRIS MPE) spelar på samma MPE-motor. Varje finger har sitt eget glid, också i
  vanliga BRIS: dra fingret upp på en tangent så glider bara den tonen (glidets mål väljs som förut ovanför tangenterna).
- PADS och CHORDS spelar på egna kanaler, skilt från tangenterna: samma ton på en pad och på pianot är två röster,
  och glid eller MPE på det ena rör inte det andra. Flera pads och ackordrutor kan hållas samtidigt.
- Dra fingret upp på en pad eller ackordruta så glider just det ackordet. Dra fingret åt sidan till en annan pad eller
  ruta så spelar den i stället.
- MPE-styrning: ett ackord som spelas från en MPE-tangent (CHORDS, FOLLOW) följer den tangentens slide, tryck och
  böjning. FOLLOW gäller också toner från MIDI och MPE.
- ARP spelar på padens kanal, så padens glid hörs i arpen.
- Gamla projekt: glidet sparat i ett projekt förs över till det nya glidet per finger.

## 1.28.3

- CHORDS: FOLLOW (samma som i PADS) gör att resten av pianot följer ackordet som spelas, och i NOTE den valda skalan
  direkt (A MINOR: F# blir G). Tangenterna utanför skalan visas som förut för PADS.
- CHORDS REC ser lugnare ut: bara rutan som spelar in syns (andas i växtens färg), resten tonas ner, REC är en fylld
  knapp, och rutan visar ackordets namn och tonerna medan man spelar.

## 1.28.2

- CHORDS OWN: REC väljer nu den första tomma rutan direkt (den blinkar och säger PLAY A CHORD), så det räcker att
  spela ackordet och släppa. Tryck på en annan ruta för att spela in där i stället. Förut hände inget förrän man
  tryckt på en ruta, och det syntes inte.
- TestFlight: `tools/testflight.sh` (se nedan).

## 1.28.1

- Rättat: gick man från MOD ADVANCED till FX låg kablarna kvar ovanpå FX. Advanced visas nu bara på MOD (och finns kvar där
  när man kommer tillbaka).

## 1.28.0

- Ny effekt under FX: KORN, granulärt i Arturia Efx FRAGMENTS anda (blonda-motor v0.16.0). Den startar som fabriksljudet
  Grainsmear (inmätt mot Victorys clean/fx-filer): långa korn med lite slumpad tonhöjd, återkoppling som smetar ut
  svansarna och kornen breda i stereo.
- Åtta rattar (MIX, GRAIN VOL, FDBK, OFFSET, SPRAY, DENSITY, SIZE, PITCH), riktning (FWD/BOTH/REV) och FREEZE; MORE
  visar PITCH RND, FINE, SHAPE, CRUSH, WIDTH, PAN RND, LP och HP. Av från början, så inga ljud ändras.
- Alla KORN-rattar finns som parametrar i pluggen (sist, prefix `kn`), med värden som text.

## 1.27.0

- **MOD ADVANCED:** åtta mål: CUTOFF, RESONANCE, PITCH, PWM, SUB, VOLUME, PAN och ENV 1 (filterhöljets mängd)
  (blonda-motor 0.15.0). Till vänster väljer man LFO 1, LFO 2, ENV 1, ENV 2 eller ENV 3 och ställer den med bild och
  rattar; tryck på en källa bland kablarna för att välja den. Får plats i lägre fönster (som pluggen i Live och AUv3
  liggande): där rullar listan och bilden döljs.

## 1.26.1

- **Modhjulet RETURN:** effekten glider tillbaka till noll när hjulet står still (cirka 0,2 s), även medan tonen hålls
  (förut: när tangenterna släpptes). HOLD som förut.
- **CHORDS:** zonen syns som en svag ton på zonens tangenter i stället för ett streck ovanför pianot, och knappen CHORDS
  lyser när CHORDS är på.
- MOD: mellanrum före ADVANCED.

## 1.26.0

- **MOD ADVANCED** (BRIS): knappen ADVANCED på MOD byter blomman mot en modulationsmatris med kablar (blonda-motor
  0.14.0). Källorna till vänster: LFO 1, LFO 2, ENV 1 (filtret), ENV 2 (volymen), ENV 3 (nytt), VELOCITY, WHEEL,
  AFTERTOUCH, KEY och RANDOM (ett nytt värde för varje ton). Målen till höger: CUTOFF och RESONANCE. Dra från en källa
  till ett mål för en ny kabel, dra kabelns handtag upp och ner för mängden (-100..+100), dubbeltryck tar bort den.
  Prickarna längs kablarna följer källan. Till vänster LFO 2 (form och takt) och ENV 3 (ADSR), till höger listan med de
  åtta kablarna. På iPhone, där blomman inte syns på MOD, ställs kablarna i listan. BACK tar tillbaka blomman.
  Kablarna hör till ljudet (sparas i egna ljud, nollställs när man väljer ett fabriksljud). Alla ljud som förut.

## 1.25.0

- **CHORDS** (BLONDA CHORDS / CHR.1 inbyggt): knappen CHORDS bredvid PADS. Tangenterna i en zon på 24 tangenter spelar
  ackord, alltid i zonens oktav, och tangenterna utanför zonen spelar som vanligt (inga ackord följer med till andra
  oktaver). ZONE flyttar zonen en oktav i taget, så att den hamnar där det passar på klaviaturen. Lägen: NOTE (en ton i
  skalan), PALETTE (åtta banker med 24 ackord, samma som i BLONDA CHORDS), SPLIT (moll nertill, dur upptill, 7TH),
  OWN (egna ackord: REC, tryck på en ruta, spela ackordet var som helst och släpp). STRUM, riktning (UP, DOWN, ALT, RND),
  omvändning (INV) och oktav (OCT). Med ARP spelar arpen ackordet, och FOLLOW (PADS) gör att melodin följer ackordet.
  Fungerar med klaviaturer i Live, Logic och appen (också när värdprogrammet skickar MPE), och de egna ackorden sparas
  med projektet. Zonen syns på tangenterna.

## 1.24.0

- **VOICES:** BRIS och de hemliga synthmotorerna kan spela 8 eller 12 röster (blonda-motor 0.13.0). Standard som förut
  (6, ORGELN 8), och då låter allt exakt som förut. Väljs på PLAY (6 VOICES · 8 · 12) och i menyn (VOICES). Fler röster
  kostar mer, särskilt i KÖREN, SPEKTRUM och NORRSKEN på iPhone och webben.
- **Modhjulet följer SLIDE UP:** hjulet gör samma sak som när man glider uppåt på tangenterna (FILTER, VIBRATO, TREMOLO,
  PWM, WAH, och i de hemliga patcharna deras egna mål). SLIDE UP OFF: hjulet gör det det gjorde förut (ljudets WHEEL-rattar).
  WHEEL HOLD: hjulet stannar där man lämnar det. RETURN: tillbaka till noll med en snabb, mjuk kurva (från 1.26.1 när
  hjulet står still).

## 1.23.1

- **Tangenterna lyser när man spelar från en klaviatur i Ableton Live 12/13** (och i BRIS MPE). Live skickar
  MPE-inställningar till pluggar som kan MPE, och då gick klaviaturens toner direkt till motorn utan att räknas som
  hållna tangenter: det lät, men tangenterna på skärmen lyste bara för musen. Nu räknas alla MIDI-toner.

## 1.23.0

- **SPEKTRUM** (SECRET 10): ny hemlig patch med wavetable-synten SPEKTRUM (blonda-motor 0.12.0, MPE som de andra).
  Åtta tabeller (GLAS, SÅG, PULS, FORMANT, KAM, SYNK, SPEKTRUM, DIGITAL) som vågorna glider genom med höljet, LFO:n,
  hjulet och glidet (WAVE). Scenen är hela skärmen: vågformerna i blått bakom varandra in i djupet och ett ljusare
  streck där tonen ligger i tabellen just nu (räknat ur samma deltoner som ljudet). Lås upp: C-E-G-B-D.
- **KNAPPSATSEN:** ny trummaskin, RYTM, i stället för PULS: sex maskiner (808, 909, LinnDrum, 707, CR-78, SP-1200),
  och varje trumset är en maskin: 1984 LinnDrum, 0909 909, 0707 707, 1982 808, 0303 djup 808, 1979 CR-78 (heter nu
  Rytmbox), 1993 SP-1200, 1111 mjuk 808, 2020 lofi. Samma koder. Ny sida MACHINE med maskin, bitar, samplingsfrekvens
  och drivning. Rattarna har samma namn som förut, så sparade projekt behåller dem.
- ANALOG: tio nya ljud i ONE (blonda-motor 0.11.0).

## 1.22.6

- **SJÖN:** ingen tunn linje mellan skogen och vattnet längre. Ytan med himmel och vatten har halv upplösning, så
  raden vid horisonten kunde bli himmel fast skogen slutar vid horisonten; där syntes himlens sken, och solen och
  månen när de gick upp och ner. Den nedersta remsan av skogen ritas nu också i ytan, under skogen i full upplösning.

## 1.22.5

- **SJÖN:** skarp. Ytan med himmel och vatten räknas i halv upplösning (för att gå fort), och det gjorde fjällen och
  skogen suddiga. Nu ligger landskapet i en egen duk ovanpå himlen i skärmens fulla upplösning, ur en bild som är
  dubbelt så bred (4096 bildpunkter). Speglingen i vattnet läser en mindre bild. Den stora bilden laddas en stund
  efter att sjön har öppnats, så att den öppnas utan att stanna upp; tills dess syns den mindre.

## 1.22.4

- **SJÖN:** ingen rand i himlen längre (överkanten på landskapet: bilden läses nu med en bestämd skärpenivå i stället
  för en som räknas ur grannpunkterna). Fjällen har slingrande åsar, mer berg i branterna (grått till brunt, med skikt)
  och snö på det flacka; allt renderas skarpare (större bild, fler prov). Fåglarna är borttagna.
- **KNAPPSATSEN:** en nedtryckt tangent byter också ut kanten runt sig, så inget av tangenten uppe ligger kvar. Den
  gröna lampan blinkar när koden är rätt och lyser när PLAY går (släckt annars). Bilden blir aldrig större än sin yta,
  så skuggningen runt den klipps inte av.

## 1.22.3

- **SJÖN:** fjällen och skogen är renderade i Blender (tools/sjon_land.py) med riktigt ljus och dis, för dagen och
  natten: en strand med blandskog (granar, tallar, björkar, lövträd) som stiger uppför kullar och åsar, och bakom
  den höga, taggiga fjäll med snö på topparna och mörkt berg i branterna. På natten lyser månen på snön och
  skogen är en mörk silhuett. Skogen och fjällen speglas i sjön. Fåglarna är måsar långt bort: vingarna i ett mjukt
  M som slår en stund och sedan glider.
- **KNAPPSATSEN:** fotograferad i perspektiv (bakkanten lite mindre, som när den ligger på bordet), med mjukt rundade
  kanter. NUM-lampan lyser grönt i kodläget och en ny röd REC-lampa lyser när man spelar in. LCD-texten följer
  fönstrets perspektiv.

## 1.22.2

- **SJÖN:** landskapet på andra sidan sjön är rikare: fjäll i bakgrunden (snö på topparna, fåror nedför sidorna,
  blåa av diset), en ås och flera rader skog som följer kullar och vikar. Träden är olika: granar, tallar (rödbrun
  stam, oregelbunden krona högt upp), björkar (vit stam med svarta fläckar, luftig krona) och lövträd. Små moln
  driver förbi (och syns i vattnet), en flock fåglar flyger förbi då och då på dagen, och himlen runt solen lyser
  varmt gul. Landskapet räknas en gång (när fönstret ändrar storlek, i remsor över några bildrutor) i stället för i
  varje bildruta, så sjön går snabbare än förut och öppnas utan att appen stannar upp, också på långsamma datorer.

## 1.22.1

- **SJÖN:** skogen på andra sidan sjön är tätare och har djup: en disig ås längst bort, flera rader skog som följer
  låga kullar, smala granar med ojämna, hängande grenar och en smal topp, lövträd här och där, och ljus från solen
  (dagen) eller månen (natten) på trädens ena sida.
- **NORRSKEN:** slöjorna har en ljus nederkant, är ljusast där draperiet viker sig, har fina strålar som är olika
  långa och går mot lila och rött högst upp. Späckhuggarna simmar var och en på sitt sätt (fart, båge, rytm och
  stjärtslag, nytt för varje flock).
- **KNAPPSATSEN:** LCD-fönstret ligger försänkt i lådan, i en mörk ram och lite lutat (som tangenterna har det djup).
  En nedtryckt tangent visar grannarna som de är (uppe): inget konstigt ligger kvar runt tangenten man håller in.

## 1.22.0

- **KNAPPSATSEN (SECRET 09):** en retro sifferknappsats i beige, grått och orange (renderad i Blender,
  tools/knappsats.py), överst i menyn under ENTER CODE. Koden 1984 + ENTER låser upp trummaskinen (PULS, från 1.23.0 RYTM, blonda-motor);
  fel kod ger ett felljud och knappsatsen skakar. Tangenterna klickar som en mekanisk knappsats (åtta olika klick).
  - NUM LOCK växlar mellan att skriva kod (lampan lyser) och att spela.
  - Spelläget: 1 KICK, 2 SNARE, 3 CLAP, 4 C.HAT, 5 O.HAT, 6 RIM, 7/8/9/. pukor, 0 BELL. ENTER spelar och stoppar
    mönstret (tangenterna går ner i takt), + spelar in (på närmaste sextondel), - tömmer mönstret (två tryck),
    / och * ändrar tempot. LCD-fönstret visar trumset, tempo och stegen.
  - Fler koder låser upp fler trumset (nio i allt, med eget tempo och grundmönster). Pilarna bläddrar bland de upplåsta.
  - En riktig sifferknappsats (eller sifferraden) fungerar också.

## 1.21.2

- **Glidet i alla hemliga är uppmätt och jämnare** (blonda-motor 0.10.1): FILTER och WAH i ORGELN och NORRSKEN gör
  tonen ljusare utan att den blir starkare, HOLLOW i NORRSKEN ändrar inte nivån, CELESTE i ORGELN svävar tydligare
  och FILTER och WAH i NATTÅGET hörs mer.
- **Lika stark nivå i alla hemliga patchar:** KRISTALL och SJÖN var ca 4 dB svagare och ANALOG 2 dB svagare än resten;
  nu låter alla hemliga patchar ungefär lika starkt som BRIS-ljuden.
- **KÖREN i månsken:** kyrkan har riktiga fönster som månljuset faller in genom, tunn dimma i luften, blyinfattade
  rutor, och kåporna har fler veck och skrynklor i tyget.

## 1.21.1

- **Glidet i de hemliga patcharna gör samma sak i BRIS som i BRIS MPE:** de hemliga motorerna är nu alltid
  MPE-varianterna, och i BRIS (och på webben) blir glidet på tangenterna motorns slide för alla toner. KÖREN: VOWEL
  flyttar vokalen, EFFORT ger styrka, WAH låter vokalen bölja (tidigare gav glidet i KÖREN bara vibrato). Raden
  SLIDE UP visar motorns egna namn i båda apparna. Utan glid låter allt exakt som förut.

## 1.21.0

- **Alla har MPE i BRIS MPE:** ORGELN, NORRSKEN och KÖREN har nu också uttryck per ton (blonda-motor 0.10.0: ORGEL MPE,
  SLÖJA MPE och KÖR MPE), som BRIS, ANALOG och NATTÅGET. Varje finger glider på sin egen ton. KÖREN: FILTER flyttar
  vokalen (raden heter VOWEL), PWM ger mer styrka (EFFORT), WAH låter vokalen bölja, trycket ger vibrato och styrka.
  ORGELN: FILTER gör piporna ljusare, PWM tar in svävningen (CELESTE), trycket ger tremulant. NORRSKEN: FILTER gör
  slöjan ljusare, PWM gör den ihålig (HOLLOW). Utan glid låter allt exakt som förut.
- **KÖREN i kyrkan, på riktigt:** en kör i kåpor med djupa luvor som döljer ansiktena, ljus i händerna, i en mörk
  stenkyrka med höga blyinfattade fönster i månsken. Renderad i Blender (tools/koren.py) med ett ljuspass per läge
  på tangentbordet, som ORGELN: där man spelar brinner sångarnas ljus upp och lyser upp luvorna, och lågorna fladdrar.

## 1.20.2

- **SJÖN på dagen ser ut som dag:** klarblå sommarhimmel, en ljus disig ås längst bort, skogen i solbelyst grönt
  (topparna lyser i solen), ljusare vatten som speglar himlen. Etiketterna och linjerna blir ljusa med mer skugga
  på dagen, så att texten syns mot den ljusa himlen.

## 1.20.1

- NORRSKEN är lättare att rita: späckhuggarna räknas bara medan de syns (en egen variant av bilden), udden bara där
  den kan synas, och upplösningen anpassar sig efter grafikkretsen (glesare på en långsam, tillbaka till halv
  skärmupplösning på en snabb), så att appen alltid hinner med tangenterna.

## 1.20.0

- **Ny hemlig patch: KÖREN** (SECRET 08, A-G-E-G-A) i stället för MELLOTRON, som är borttagen. Den nya motorn KÖR
  (blonda-motor 0.9.0) är en kör av mänskliga röster: tre sångare per ton, vokalerna U, O, A, E och I, röstläge från
  bas till barn, styrka, sångarformant, vibrato som kommer efter ansatsen, små ojämnheter i tonhöjd och styrka (liv),
  andning och en mun som öppnar sig i ansatsen. 12 ljud (kör, ooh, mmm, katedral, barnkör, mansröster, opera,
  viskning, änglar, gospel, eee). Scenen är en kör i ett mörkt kyrkorum med ljus i händerna: varje ton får tre
  sångare att sjunga, ljusen flammar upp och munnarna formar vokalen.
- **ANALOG** börjar på MOOGBAS. ONE har 20 nya ljud (blonda-motor 0.8.0).
- **BRIS MPE: ANALOG och NATTÅGET har uttryck per ton**, som BRIS: egen böj per ton, slide på det som SLIDE UP väljer
  (FILTER, VIBRATO, TREMOLO, PWM, WAH) och tryck som ger vibrato (motorerna ONE MPE och STAV MPE).
- **NATTÅGET** svajar mer (djupare tremolo, mer wow och flutter i bandet).
- **NORRSKEN:**
  - Skogen har djup: en dimmig ås med små granar längst bort, strandskogen med riktiga granar i olika höjd och
    gläntor, och en skogklädd udde till vänster som sticker ut i sjön (närmare, med större granar och egen
    spegelbild). Spegeln är lite krusig ända in mot stranden.
  - Späckhuggarna följer sin bana genom ytan: kroppen böjer sig efter bågen (huvudet först, sedan rygg och fena,
    sist stjärten), slår lite med stjärten, hanens fena vickar, och bakom dem breder ett kölvatten ut sig i ett V.

## 1.19.1

- **iPad/iPhone: appen blev svart när den startades från Xcode.** Parametrarnas namn är UTF-8 (SLÖJA), men pluggen
  gjorde om dem som ASCII. I ett felsökningsbygge (Kör i Xcode) stannade appen då på en kontroll i JUCE innan något
  ritades, och i värdprogram kom namnen fram fel ("SLÃJA"). Nu görs de om som UTF-8, och plugintestet kontrollerar
  alla namn.

## 1.19.0

- **Ny hemlig patch: MELLOTRON** (SECRET 08, C-G-E-A-G). En egen motor, MELLO (core/mello.h), som spelar sju riktiga
  mellotronband: flöjt, vibrafon, violiner, mässing, saxofon, cello och kör. Som i en mellotron spelar varje tangent
  sitt band från början tills det tar slut, och alla band drivs av samma motor (gemensamt svaj och fladder). Rattar:
  bandet, ton, svaj, slitage (brus, mättnad, mindre diskant), bredd, fart, ansats, släpp och anslag, och BRIS ensemble
  och eko efter rösterna. 14 ljud. Scenen är bandramen inuti: de 35 banden hänger under valsen och det som spelas
  trycks mot capstan och rullar, tills det tar slut eller dras tillbaka när tangenten släpps.
- Banden görs i ordning med tools/mellotron.py (32 kHz, 16 bitar stereo, ui/mellotron/). Pluggen har dem inbyggda;
  webben hämtar dem först när MELLOTRON väljs.

## 1.18.1

- **NORRSKEN:**
  - Starkare norrsken igen, som förut när man spelar lite. Det ljusaste stannar vid ungefär 80 % av det gamla maxet
    (färgen och strålarna syns kvar i stället för att slå i vitt).
  - Glittret i vattnet är borta; vattnet har bara lugna krusningar och en långsam dyning.
  - Späckhuggarna är gjorda om från grunden: en riktig späckhuggarkropp (trubbigt huvud, hanens höga raka fena, honornas
    lägre böjda fena, ögonfläck och sadel). Varje andetag är en mjuk båge: huvudet och blåsten först, sedan ryggen och
    fenan, sist stjärten. Det är de som gör vågorna: skum där de bryter ytan och ringar som sprider sig där de kom upp.
    De är närmare och större än förut, och kommer mer sällan (var annan till var tredje minut).

## 1.18.0

- **Ny hemlig patch: ANALOG** (SECRET 07, D-E-C-C-G – de fem tonerna). Hela motorn ONE (BRIS möter Moog: tre
  oscillatorer, ladderfilter, drive) med alla dess 49 ljud – basar, leads, pads, pluck och effekter – som pilarna
  bläddrar mellan. Flikarna OSC, FILTER, AMP och MOD visar ONE:s egna rattar. Scenen är ett gammalt oscilloskop
  (ui/analog.js): ett bildrör med rutnät och en stråle i bärnstensfosfor som visar vågformen precis som den låter,
  triggad så att den står still, med efterlysning, och tonen och frekvensen i hörnet.
- **NORRSKEN:**
  - Strecket över skärmen är borta. Fjällbilden lästes i en gren som bara en del av pixlarna gick in i, och då räknade
    grafikkretsen (på Apples kretsar) fel upplösningsnivå i fjällremsans överkant. Nu läses bilden i varje pixel.
  - Vattnet lever: krusningar, en långsam dyning och glitter där vågryggarna fångar norrskenet.
  - Späckhuggare: en flock på tre simmar förbi då och då och kommer upp och andas (ryggen rullar fram, fenan reser
    sig, blåsten syns), med ringar på vattnet och en spegelbild. Ett tryck på sjön lockar fram dem.
  - Mindre utbränt när man spelar mycket: slöjans uppflammande mättas, och det ljusaste får ett mjukt tak (färgen
    behålls i stället för att slå i vitt/cyan).

## 1.17.0

- **Egna ljudmotorer i de tre nya hemliga patcharna** (ur blonda-motor 0.7.0), var och en med några ljud som man
  bläddrar mellan med pilarna i ljudväljaren (utan att lämna patchen):
  - NORRSKEN: **SLÖJA**, en skimrande additiv pad (16 deltoner per röst som andas, skimrar och glittrar):
    polarljus, slöja, glitter, kör, djup, is.
  - NATTÅGET: **STAV**, ett FM-elpiano (tonstav, tunga eller FM, pickup, ping, mekanik, stereotremolo):
    nattåg, sovvagn, tunga, glaspiano, perrong.
  - ORGELN: **ORGEL**, en piporgel med åtta röster (stämmor 16'–1', blandning, trumpet, celeste, luft och chiff,
    tremulant, svällare): katedral, flöjt, principal, kornett, tutti, vox.
- När en sådan patch är vald visar flikarna motorns egna sidor (t.ex. STOPS och PIPES för orgeln) i stället för OSC,
  FILTER, AMP och MOD, och PLAY har motorns viktigaste reglage. FX (chorus och delay), MOOD och ARP fungerar som vanligt.
  Glid på tangenterna gör tonen ljusare (FILTER, PWM, WAH), ger vibrato eller tremolo.
- Kärnan har parametern `motor` (0 = BRIS) och motorernas rattar sist bland parametrarna (prefix `og`, `sj`, `sv`),
  så att värdprogrammet kan automatisera dem och projekt sparar dem. Motorernas ljud har index efter BRIS 90 ljud.
  Byter man motor medan något klingar klingar det ut.
- **NORRSKEN:** riktiga fjäll i stället för spetsiga kägelformer: tre fjällkedjor renderade i Blender
  (tools/norrsken_fjall.py, höjdfält med snö på det flacka och berg i branterna) i två pass, ett i himlens kalla ljus och
  ett som färgas av norrskenet rakt ovanför, så att snön lyser upp när man spelar. Slöjorna korsar varandra (inget mörkt
  band mellan dem), och granskogen vid stranden är lägre.

## 1.16.0

- Tre nya hemliga patchar (SECRET 04–06). Lås upp som de andra: tryck fem gånger på BLONDA och spela tonföljden
  inom fem sekunder (vilken oktav som helst).
  - **NORRSKEN** (F-A-D-E): norrsken över snöiga fjäll och en stilla sjö, räknat i realtid (ui/norrsken.js). Tre lager
    slöjor, grönt nertill och lila upptill, med strålar som vandrar. Varje ton får slöjan att flamma upp där man spelar,
    i tonens färg; fjällens snö lyses upp av norrskenet och sjön speglar alltihop. Ljudet är en långsam, bred pad
    (polarljus) i ett stort rum.
  - **NATTÅGET** (B-A-G-G-A-G-E): utsikten genom ett tågfönster en regnig natt, räknat i realtid (ui/nattag.js).
    Stadens ljus långt bort, en skogskant, banvallen och lyktstolpar glider förbi i olika fart; rutan är immig och full
    av regndroppar som bryter ljuset (varje droppe visar utsikten upp och ner), och några rinner ner och lämnar ett
    klart spår. Varje ton blir ett ljus som far förbi (låga toner gula som gatlyktor, höga kallt vita), tåget skakar
    lätt vid rälsskarvarna. Ljudet (nattåg) går genom bandet.
  - **ORGELN** (B-A-C-H, B = B♭): en piporgel i en stenkyrka med rosettfönster, renderad i Blender (tools/orgel.py)
    med ett ljuspass per läge längs tangentbordet, som KRISTALL. Där man spelar lyser piporna upp i levande ljus och
    deras munnar glöder; låga toner till vänster. Ljudet (katedral) är en orgel i ett enormt stenrum.
- tools/kristall_bilder.py tar --namn (kristall, orgel), och ui/kristall.js visar båda ljuspass-scenerna.

## 1.15.1

- SJÖN: stjärnfallen kommer mer sällan (ungefär en gång i minuten), och ibland långt bort: små, korta och svaga,
  lägre ner mot skogen. Skogen är ny: tät granskog i tre rader med grenvåningar, längst bort disigast, på en låg
  ås. Solen fångar trädtopparna, och i gryningen och på dagen ligger ett dis vid vattnet. Stjärnorna blinkar
  mindre och långsammare.

## 1.15.0

- KASSETTEN: spolnaven ser ut som på riktiga band. Kassetten: en vit ring med sex kuggar inåt och bandspelarens
  axel i mitten. VHS: ett vitt nav med kuggar och hål, och spolens genomskinliga fläns med ribbor över bandet
  (nytt lager nav_vhs).
- SJÖN: ett stjärnfall då och då (det syns även i vattnet). Fem tryck på månen gör dag: månen går ner bakom
  skogen, himlen ljusnar i en gryning och solen stiger (ca 14 s). Fem tryck på solen gör natt igen. Långt bort
  är ytan lugnare, så att skogen speglas som en rand.

## 1.14.1

- KASSETTEN har ett nytt utseende, som en produktbild: bandspelaren står i ett skåp av valnöt på ett bord och syns
  lite uppifrån. Fronten är borstad champagnefärgad aluminium med rökfärgad lucka i svart ram, bakbelysta VU-mätare,
  svarvade rattar med räfflad kant och skala, pianotangenter med text och ett räkneverk med RESET. Ljuset är mjukare
  (AgX), kassetten har en riktigare etikett och skuggan på bordet är renderad. Skåpet står kvar när fronten fälls ut
  för VHS-bandet (nya lager i tools/kassett.py: skugga och skap).

## 1.14.0

- KASSETTEN är en riktig bandspelare (i ljudkärnan, core/bandspelare.h): REC spelar in det man spelar på ett band
  (ca 60 s), PLAY spelar upp det, REW och FF spolar och det inspelade hörs som ett ljust tjatter, STOP stannar och
  PAUSE håller bandet stilla. Bandet tar fart och bromsar in som en riktig motor (tonhöjden glider), stannar av sig
  självt i början och slutet, och spolarna fylls och töms efter var på bandet man är. Räkneverket följer bandet.
- REC LEVEL (ny parameter tarec) är hur hårt det spelas in på bandet: högt = drivet och mättat, lågt = renare och
  svagare. VU-mätarna visar nivån på bandet. Finns även under FX.
- Bandspelaren låter: knapparna klickar, luckan öppnas och bandet sätts i (ljuden i ui/ljud/, spelas i ljudkärnan).
- Till och från VHS fälls hela fronten ut, ett VHS-band lika stort som hela bandspelaren åker in underifrån och
  fronten stängs. Sedan syns bara en del av VHS-bandet (den vänstra spolen) genom luckans glas.
- FX är en kedja: varje effekt har en egen rad (CHORUS · DELAY, SPACE, TAPE när KASSETTEN är hittad), och den valda
  effektens rattar visas till vänster. TAPE har en tydlig ON/OFF och är dämpad när den är av. Fler effekter läggs
  till i FX_KEDJA i ui/app.js.
- Tangenterna (BRIS och BRIS MPE): sliden börjar där man trycker. Högt upp på tangenten = mer redan från början
  (vita tangenter från de svarta tangenternas nederkant, svarta från mitten), och man kan dra uppåt som förut.

## 1.13.0

- KASSETTEN går att spela på: knapparna trycks ner och styr MOOD:s mikrolooper som en bandspelare. REC fångar det
  man nyss spelade och loopar det (REC-lampan lyser), PLAY spelar loopen i normal fart, REW baklänges, FF dubbelt så
  fort, STOP stänger av loopen och stoppar spolarna, och PAUSE fryser ljudet. Rattarna vrids genom att dra uppåt
  eller nedåt: REC LEVEL = hur hårt man spelar in på bandet (mättnad), OUTPUT = bandets utnivå. Allt sätts tillbaka
  när man lämnar KASSETTEN.
- Bandbyte: luckan fälls ut, bandet åker ut nedåt, det nya åker in underifrån och luckan stängs. Bandet VHS är en
  VHS-kassett. Bandspelaren renderas nu i fler lager (tools/kassett.py): luckans insida, bandet (kassett eller VHS),
  panelen, knapparna nedtryckta, rökglaset, VU-ljuset och spolnavet.
- En liten nedräkning (5, 4, 3 ...) bredvid BLONDA medan appen lyssnar efter en tonföljd.

## 1.12.0

- De hemliga patcharna har egna ljud som bara finns i dem (inte bland fabriksljuden, inställningarna ligger i
  tools/kategorier.py): KRISTALL "prisma" (glasigt och skimrande), SJÖN "månvatten" (mjukt, ihåligt anslag med långt
  eko och stort rum, som ringarna på vattnet) och KASSETTEN "varm 106" (ett varmt Juno 106-ljud mellan pad och keys,
  såg och sub, lågt filter och mycket chorus) genom bandet.
- KASSETTEN: sex band att byta mellan, TYPE I, TYPE II (krom), METAL, WORN (slitet), MICRO (diktafon) och VHS. Byt
  till höger under TAPE eller genom att trycka på kassetten. Spolarna stannar, luckan mörknar och kassetten får
  bandets färg och namn. Till höger finns också WEAR, WOW och NOISE.
- När KASSETTEN är hittad finns bandet även under FX (knappen TAPE vid SPACE): av/på, banden, WEAR, WOW, FLUTTER,
  NOISE, SATURATION, DROPOUTS, TONE och MIX, i alla ljud.
- Tonföljderna gäller bara när appen lyssnar: tryck fem gånger på BLONDA, så lyssnar den i ungefär fem sekunder
  (varje ton håller den öppen lite till) medan bokstäverna i BLONDA lyfter och lyser upp i en våg. Då kan man inte
  råka hitta en hemlig patch genom att bara spela.
- tester/lyssna.cpp spelar en fras genom hela kärnan och skriver en wav (för att lyssna på och mäta ett ljud).

## 1.11.0

- Två nya hemliga patchar, som låses upp genom att man spelar en tonföljd på tangenterna (i vilken oktav som helst).
  En skylt visar SECRET 02/03 och namnet, och de ligger sedan under SECRET i ljudlistan tillsammans med KRISTALL:
  - **SJÖN** (B-A-D-A, "bada"): en skogssjö i månsken över hela skärmen, räknad i realtid (ui/sjon.js). Varje ton
    släpper en droppe där man spelar; ringarna sprider sig, korsar varandra och bryter månens spegling. Himlen
    (månen, stjärnorna och granarna på andra stranden) och dess spegling räknas med samma ljusmodell. Arpen blir regn,
    och en liten droppe faller då och då även när ingen spelar. Ljudet är Bellish med mjukare filter, längre klang,
    droppande eko och MOOD:s rum.
  - **KASSETTEN** (D-E-C-A-D-E, "decade"): en kassettbandspelare renderad i Blender i lager (tools/kassett.py), med
    spolar som snurrar med bandets riktiga fart (ett fullt nav långsammare än ett tomt) medan bandet flyttas från den
    ena spolen till den andra och vänder vid slutet, VU-mätare som följer vänster och höger kanal med VU-mätarens
    tröghet, och ett räkneverk. FREEZE i MOOD stoppar bandet mjukt. Ljudet är vintagekeys genom bandet.
- Bandet: BLONDA SLITEN ur blonda-motor finns nu i BRIS kärna (parametrarna tape och ta..., media 0 = kassett).
  Av = ljudet bitexakt som förut.
- En hemlig patch sparar inställningarna den ändrar (MOOD, bandet, rummet) och sätter tillbaka dem när man lämnar
  den. Med arpen igång följer ljuset och tangenterna arpen i alla hemliga patchar.
- Gränssnittet får vänster och höger nivå var för sig (pl/pr) för VU-mätarna.

## 1.10.1

- KRISTALL med arpen igång: ljuset följer arpen. Varje ton arpen spelar skjuter en stråle, tänder glaset på sitt
  ställe och klingar av när nästa ton tar över (även samma ton två gånger i rad tänds på nytt), medan de hållna
  tangenterna lyser svagt. Stängs arpen av lyser de hållna tonerna som vanligt igen.

## 1.10.0

- Den hemliga patchen KRISTALL: tryck fem gånger på versionen uppe till höger. Då blir BRIS mörk och blomman byts
  mot en glasscen (kuber, klot, ring, pyramid, kupol och en räfflad våg i glas, och mässingskuber) som är renderad på
  riktigt i Blender/Cycles med brytning, regnbågsskimmer och reflexer i golvet (tools/kristall.py). Scenen är
  renderad en gång per ljusposition längs tangentbordet, och appen blandar renderingarna efter var man spelar
  (ljus är linjärt), så att glaset lyser upp, skimrar och speglar sig på rätt ställe (ui/kristall.js). Varje ton
  lyser lila eller bärnsten (F–A bärnsten, resten lila), med en stråle upp ur tangenten och ett mörkt tangentbord
  där de spelade tangenterna glöder. KRISTALL spelar Vintage Saw och ligger sedan överst i ljudlistan (SECRET);
  ett annat ljud lämnar den.
- Det varma ljuset ur tangenterna i det vanliga läget är borttaget (LIGHT i menyn finns inte längre). Koden finns
  kvar och används av KRISTALL.
- Rättat: på iPhone liggande krockade versionen med ARP-fliken (versionen blev längre); webbtestet kollar nu att
  logga, flikar och version aldrig överlappar i någon storlek.
- Rättat: toner som hölls från en klaviatur (MIDI) eller av arpen klingade av redan när de tändes, så att
  tangenterna bara lyste svagt. Nu lyser de fullt så länge tonen hålls.

## 1.9.0

- Ljuset (ersätter skrivmaskinen från 1.8.0): där man spelar strålar ett varmt ljus upp ur tangentbordet över
  blomman och faller ut över tangenterna runt omkring, som lampan vid anslaget i en skrivmaskin, och resten av
  skärmen skuggas en aning. Det tonar upp snabbt och klingar av långsamt (efter tid, lika på 60 och 120 Hz), för
  tangenterna, arpen och MIDI. Stängs av med LIGHT i menyn.
- Fyra nya blommor komponerade av Victorys lösa kronblad (tools/komponera.py, ark i resurser/kronblad/):
  GLADIOLUS (guld), SOLFJÄDER (smaragd), AMARYLLIS (magenta) och NATTVIOL (blå iris). VIT IRIS använder nu
  silkesblomman, så att ingen blomma längre är en kopia av en annan.

## 1.8.0

- Nytt tangentbord: en sammanhängande ljus bädd med mjuk skugga, vita tangenter med tunna skiljelinjer och tonnamn på
  C, svarta tangenter i mörk taupe med rak överkant, rundad underkant och en ljus fas. En spelad tangent får ett sken
  nerifrån och en prick.

## 1.7.2

- Multitouch: alla knappar (fotknapparna, FREEZE, flikar, val) fungerar medan andra fingrar spelar. iOS skickar
  inget klick när ett finger redan ligger på skärmen, så knapparna reagerar på sina egna pekhändelser.
  Fotknapparna slår om redan när fingret trycker ner, som på pedalen.
- Ingen textmarkering eller kopiera-meny när man håller kvar ett finger (utom i namnfältet).
- De svarta tangenterna är ljusare och har en jämn färg utan tonning.

## 1.7.1

- PLAY: reglagen till höger är CUTOFF, CHORUS och REVERB.
- AUDIO / MIDI SETTINGS i den fristående appen öppnar en egen ruta över gränssnittet (MIDI-ingångar av/på,
  Bluetooth MIDI, utgång, samplingsfrekvens, buffert) som stängs med krysset eller ett tryck utanför. Förut öppnades
  JUCE:s gråa sida, som inte gick att stänga på iPad.

## MOOD (från 1.7.0)

Sidan MOOD är effekten `mood` ur blonda-motor, gjord i Chase Bliss MOOD MKII:s anda för att bygga atmosfärer.
Den ligger sist i kedjan. Fotknapparna över blomman: **WET** och **FREEZE** (wet-kanalen), **LOOP** och **DUB**
(mikrolooper).

- WET (vänster): REVERB / DELAY / SLIP, TIME, MODIFY, TONE och CLOCK (gemensam klocka i harmoniska steg: lägre =
  längre loopar och ekon, mörkare och mer vikning).
- MICRO-LOOP (höger): ENV / TAPE / STRETCH, LENGTH, MODIFY och MIX. Loopen lyssnar alltid, så LOOP spelar upp det
  man just spelat.
- HIDDEN: FADE, WIDTH, BALANCE, DIRECT, ROUTING (IN, IN + LOOP, LOOP), SPREAD, HALF och SMOOTH.

Är både WET och LOOP av går ljudet igenom oförändrat (testat sampel för sampel). FREEZE, LOOP och DUB sparas inte i
egna ljud eftersom de gäller stunden. Ramping, Classic mode och MIDI-klocksynk från pedalen finns inte med.

## ARP och ackordpads (från 1.7.0)

- **ARP** (egen sida): UP, DOWN, UP-DOWN och RANDOM, takt 1/4 till 1/32 (följer tempot), 1–4 oktaver och GATE.
- **PADS** (knappen ovanför tangenterna): fyra ackordpads tonar fram över skärmen och blomman blir suddig bakom.
  - Tryck på en pad för att spela ackordet.
  - **REC**: tryck på REC och sedan på en pad, spela ackordet på pianot (eller en klaviatur) och tryck på paden igen.
  - **HOLD**: ackordet ligger kvar tills man trycker på samma pad igen eller byter pad.
  - **FOLLOW**: pianot rättas till skalan för det senaste ackordet. Skalan är dur, mixolydisk, lydisk, moll, dorisk,
    frygisk eller lokrisk utifrån ackordets toner. Tangenterna utanför skalan tonas ner och grundtonen får en prick.
- Med ARP på arpas padens ackord, och pianot spelar vanligt ovanpå. Utan pad arpas tangenterna.
- MIDI från en vanlig klaviatur går samma väg (FOLLOW och ARP). I BRIS MPE går MIDI direkt till motorn.

## Blommorna i lager

Varje blomma har en mask för sina främre kronblad (`ui/blommor/<foto>_fram.webp`, skriven av `tools/lager.py`).
Blomman ritas, sedan stoftet ur hjärtat (eller knopparna), sedan blomman igen genom masken: stoftet kommer inifrån
och glider in bakom de främre kronbladen. Lagren har samma pixlar och rör sig lika, så blomman ser likadan ut.
Vad som ligger fram, bak och inuti följer Victorys utsnittna kronblad för varje blomma.

## BLONDA BRIS MPE

En egen app och AUv3 bredvid BRIS (`-DBRIS_MPE=ON`), med motorn `brismpe` ur blonda-motor: samma 90 ljud och samma
blommor, men varje ton har egen böj, egen slide och eget tryck. På skärmen får varje finger sin egen slide (för
fingret uppåt på tangenten); vad slide styr väljs i SLIDE UP (FILTER, VIBRATO, TREMOLO, PWM, WAH) och sparas som
parametern Slide Target. MPE-klaviaturer (kanal 1 huvudkanal, 2–16 en ton var) spelar per ton. Utan uttryck låter
BRIS MPE exakt som BRIS. iPad först:

```sh
curl -sL https://raw.githubusercontent.com/victorysvensson-dev/blonda-bris/main/tools/ios-installera.sh | bash -s xcode mpe
```

## TestFlight (iPad/iPhone)

**Automatiskt:** när alla tester är gröna på `main` bygger CI (jobbet `testflight`, macOS 26) BRIS med app + AUv3,
signerar med ett nytt certifikat och två App Store-profiler som bara gäller den körningen (`tools/asc.py`) och laddar
upp till TestFlight. Den interna gruppen BLONDA får bygget automatiskt. Kräver App Store Connect-nyckeln (samma som
SEQ.3) i repots secrets `ASC_KEY_ID`, `ASC_ISSUER_ID` och `ASC_KEY_P8`; utan dem görs bara ett osignerat arkiv.

**Från Macen** (om CI inte kan):

```sh
curl -sL https://raw.githubusercontent.com/victorysvensson-dev/blonda-bris/main/tools/testflight.sh | bash
```

Körs på Macen (Xcode med Apple-ID:t som har utvecklarkontot). Bygger app + AUv3, signerar för App Store och laddar upp
till TestFlight med datum och tid som byggnummer. Appen måste finnas i App Store Connect (paket-id `se.blonda.bris`;
`... | bash -s mpe` för BLONDA BRIS MPE, `se.blonda.brismpe`). CI gör samma arkiv osignerat och kontrollerar att det är
ett app-arkiv med AUv3, byggnummer och krypteringsdeklaration.

## Installera på Macen

```sh
curl -sL https://raw.githubusercontent.com/victorysvensson-dev/blonda-bris/main/tools/installera-mac.sh | sh
```

Lägger AU-pluggen (Logic), VST3 och appen på plats från Releases → senaste och kontrollerar AU:n med `auval`.

## Blommorna

Blommorna är Victorys designbilder (`resurser/design/`), utklippta med `tools/blommor.py`: designens ring och prick
tas bort, bilden förstoras med Real-ESRGAN och bakgrunden blir genomskinlig (`ui/blommor/*.webp`). I gränssnittet
böjs bilden med WebGL (`ui/blommor.js`), så blomman vajar, andas och öppnar sig med ljudet.

| Kategori | Blomma (bild) | | Kategori | Blomma (bild) |
|---|---|---|---|---|
| PAD | iris (07) | | PLUCK | solfjäder (06) |
| STRINGS | gladiolus (05) | | BELL | lilja (03) |
| POLY | skäggiris (01) | | ARP | amaryllis (08, rödare ton) |
| BRASS | kanna (10) | | FX | nattviol (06, blåare ton) |
| LEAD | strelitzia (02) | | INIT | vit iris (07, utan färg) |
| BASS | eukalyptus (04) | | | |

## Så hänger det ihop

```
core/bris_core.h        ljudkärnan: BRIS + RUM + VIBE + mätare (frasspelaren finns kvar men används inte av gränssnittet). Delas av allt nedan.
core/kategorier.h       GENERERAD: växt per ljud, effekter per växt
ui/                     gränssnittet (HTML/CSS/JS) – samma i pluggen, appen och på webben
  app.js                flikar, rattar, reglage, ljudlistan, vågen, tangenterna (med oktav + / −)
  blommor.js            blommorna (WebGL), blommor/*.webp bilderna
  bridge.js             pratar med C++ (JUCE) eller med WebAssembly (webben)
  data.js               GENERERAD: parametrar, ljud, växter, version
plugin/                 JUCE-skalet: AU/VST3/AUv3/Standalone, gränssnittet i en WebView
web/                    webben: bris_wasm.cpp (kärnan som WebAssembly), worklet.js, bygg.sh
tools/kategorier.py     DEN ENDA SANNINGEN för växter, färger och fraser -> core/kategorier.h + ui/data.js
tools/blommor.py        klipper ut blommorna ur designbilderna -> ui/blommor/
External/blonda-motor/  kopia av motorerna ur blonda-motor (se VERSION där)
tester/                 kärnan, wasm = C++, webben i Chrome, pluggens ljuddel
```

## Bygga

```sh
python3 tools/kategorier.py                     # efter ändring av växter/fraser
sh web/bygg.sh                                  # webben -> dist/web (kräver wasi-sdk, WASI_SDK=...)
cmake -B build -G Xcode && cmake --build build --config Release           # Mac: AU, VST3, app
cmake -B build-ios -G Xcode -DCMAKE_SYSTEM_NAME=iOS -DBRIS_TEAM=<team-id>   # iOS: öppna i Xcode, kör på enheten
```

GitHub Actions bygger och testar allt vid varje push (Linux: kärnan, wasm, webben i Chrome, pluggens ljuddel;
Mac: universell AU/VST3/app + `auval`; iOS: app + AUv3 i simulatorn) och lägger Mac-filerna under
Releases → **senaste**.

## Uppdatera BRIS-ljudet

Ljudet ändras bara i `blonda-motor`. Kopiera sedan `include/blonda/{motor,effekt,gen_runtime}.h` och
`motorer/{bris,brismpe,rum,vibe,sliten,mood,orgel,sloja,stav,one,kor,onempe,stavmpe}` (utan .genexpr och _presets.js) hit till `External/blonda-motor/`, skriv commit i `External/blonda-motor/VERSION`
och kör testerna.

© BLONDA. Byggt med JUCE 8.

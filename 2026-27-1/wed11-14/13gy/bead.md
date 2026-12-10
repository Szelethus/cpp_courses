# Téglalap számoló

Ebben a feladatban egy téglalap struktúrát (mondhatni osztályt) kell megírni.
A struktúrához tartozik pár függvény, amivel ki lehet írni és a területét ki 
lehet számolni.

Később bevezetünk egy  union típust, mely vagy egy téglalapot, vagy egy szöveget
tárol.

## Alapok
1. Hozzunk létre egy struktúrát `Rectangle` néven! A struktúrának két `double`
típusú adattagja legyen, rendre `width` és `height` néven.
  * Könnyítsünk az életünk a typedef segítségével, hogy a struct-to ne
  kelljen mindig kiírni!
2. A main függvény hozzon létre egy `Rectangle` típusú változót.
3. Írjunk egy `initRectangle` nevű függvényt, paraméterül várja a téglalap
változót, nincs visszatérési értéke, és random [1, 100] körüli értékekkel
inicializálja a `width` és `height` adattagot!
  * Figyeljünk arra, hogy különböző futtatások között a random értékek
  különbözzenek!
4. Írjuk meg az `area` függvényt, ami megadja a paraméter kapott téglalap
területét!
5. Írjuk meg a `printRectangle` függvényt, ami az alábbi formátumban kiírja a 
paraméterként kapott téglalapot: `{rec: w=<width>, h=<height>, area=<terület>}`
Példa kimenet: `{rec: w=37.56, h=49.82, area=1871.24}`
  * A tört értékeket csak a második tizedes jegyig írjuk ki!
6. Ha eddig minden sikerült, mentsük le `rectangle-1.c` néven, és ezt a fájlt
többet ne módosítsuk.

## Dinamikus memória

1. Hozzunk létre egy `Rectangle *` elemeket tartalmazó tömböt! A tömb mérete
legyen `SHAPE_COUNT`, melyet egy preprocesszor makróval definiáljunk 32-re.
2. Írjuk meg az `allocRectangle` függvényt, mely nem vár paraméterekt, és
visszatér egy dinamikus tárhelyen létrehozott `Rectangle *` típusú változóval!
  * Ne feledjük, ezt nekünk is kell majd felszabadítani!
3. Töltsük fel a tömb minden elemét az `allocRectangle` segítségével, majd
minden elemre hívjuk meg az `initRectangle` függvényt!
4. A `printRectangle` segítségével minden elemet printeljünk ki!
5. Ha eddig minden sikerült, mentsük le `rectangle-2.c` néven, és ezt a fájlt
többet ne módosítsuk.


## Szöveg

1. Kérjük be a program bemeneti argumentumait. Ha a program nem pontosan 1
argumentumot kapott (azaz `argc != 2`), a program írjon ki egy hibaüzenetet és
lépjen ki.
  * A sztenderd bemenetről (scanf, ...) semmit nem olvasunk be!
2. Hozzunk létre az `copyString` függvényt, mely paraméterül megkapja a program
argumentumát (azaz `argv[1]`), és visszatér egy dinamikus tárhelyen lefoglalt
másolatával.
  * Ne feledjük, ezt nekünk is kell majd felszabadítani!
3. Hozzunk létre a main legelejében egy `char *` típusú változót, melyet a
`copyString` segítségével inicializálunk, majd írjuk ki az értékét!
  * A memóriát az előtt szabadítsuk fel, mielőtt a `Rectangle *` tömböt
  létrehozzuk!
4. Ha eddig minden sikerült, mentsük le `rectangle-3.c` néven, és ezt a fájlt
többet ne módosítsuk.

## Tagged union

1. Hozzuk létre a `StringOrRectangle` tagged union típust!
  * Az egyik adattagja legyen `tag` nevű és `Kind` típusú felsorolás. A
  `Kind`-ban két konstans található, `act_rec` és `act_string`.
  * A másik adattagja a `Data` típusú `data` nevű union legyen, melynek két 
  adattagja rendre a `Rectangle *` típusú `rec` és a `char *` típusú `string`.
2. A random szám generátor beállítását és a parancssori argumentumok számának
  ellenőrzését tartsuk meg, a main függvény minden más utasítását pedig töröljük.
3. Hozzunk létre egy `tgs` nevű `StringOrRectangle` típusú, `SHAPE_COUNT` méretű
tömböt.
4. A tömb első felét töltsük fel az `allocRectangle` és `initRectangle`
segítségével, a második felét pedig a `copyString` segítségével.
  * Ügyeljünk arra hogy nemcsak az adatot (`tgs[i].data`) hanem a taget is
  írni kell (`tgs[i].tag`)!
5. Írjuk ki a tömb első felét a `printRectangle` segítségével, a második felét
simán `printf`-el!
6. Ha eddig minden sikerült, mentsük le `rectangle-4.c` néven, és ezt a fájlt
többet ne módosítsuk.

## Randomizálás 

1. A `tgs` elemeit innentől ne fele-fele arányban töltsük fel, hanem randomizálva!
  * Ügyeljünk arra a kiíratás az aktív adattag szerint történjen!
  * Ügyeljünk arra hogy a memória felszabadítás is szabályos legyen!

Példa kimenet:
```
$ ./a.out hello
hello
hello
hello
{rec: w=85.74, h=67.89, area=5820.18}
hello
{rec: w=15.56, h=64.35, area=1001.12}
hello
{rec: w=50.29, h=36.67, area=1843.81}
{rec: w=59.61, h=45.73, area=2725.52}
{rec: w=65.90, h=39.09, area=2575.91}
{rec: w=36.05, h=88.68, area=3196.72}
hello
{rec: w=62.38, h=22.29, area=1390.61}
{rec: w=32.38, h=45.11, area=1460.60}
{rec: w=61.64, h=17.22, area=1061.22}
hello
hello
{rec: w=74.48, h=65.77, area=4898.35}
hello
{rec: w=30.12, h=18.87, area=568.46}
hello
hello
hello
hello
hello
{rec: w=59.39, h=4.92, area=292.04}
hello
hello
{rec: w=27.03, h=60.26, area=1628.75}
hello
hello
{rec: w=30.61, h=20.78, area=636.02}
```

## Bónusz pont

1. Ügyelj arra, hogy a random szám ne csak egész legyen, hanem  akár tört is (pl. 46.88)!


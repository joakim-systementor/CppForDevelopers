# Kodguide dag 20

Grundexemplen utgår från C++17. Byggstandarden är fortsatt C++23.

Kör från dag_20 med kursens C++23-miljö. För Linux eller macOS kan körfilerna sakna .exe.

```sh
cmake -S . -B build -G Ninja
cmake --build build
```

```sh
./build/day20_01_review.exe
./build/day20.exe
./build/day20_02_growing_array.exe
```

| Exempel | Förväntat utfall |
|---|---|
| [01_review.cpp](01_review.cpp) | Accepted: false; Alarm: true; status 1 på grund av avsiktligt fel |
| [main.cpp](main.cpp) | Accepted: false; Alarm: false; status 0 efter rättning |
| [02_growing_array.cpp](02_growing_array.cpp) | Båda skriver ut 750 800 799 780 740 810. Arrayversionen kopierar 15 tidigare värden |

`bool& alarm` låter funktionen ändra det objekt anroparen skickar in. Returvärdet säger om indatan accepterades. Dessa två utfall behöver granskas tillsammans. Exemplet använder en enda gräns för att göra felet lätt att isolera. Det är inte en implementation av projektets hysteres.

## När rätt resultat döljer onödigt arbete

Tänk dig att mätvärdena kommer ett i taget och att vi vill spara alla. Stanna vid den inre loopen i [02_growing_array.cpp](02_growing_array.cpp). Hur många gamla värden måste kopieras för att lägga till det sjätte?

Varje dynamiskt allokerad array har en fast längd. Koden skapar en ny array med exakt en extra plats vid varje insättning. Efter kopieringen byter `swap` plats på de två smarta pekarna. När `larger` lämnar sitt scope frigörs den gamla arrayen.

För sex mätningar kopieras 0 + 1 + 2 + 3 + 4 + 5 = 15 gamla värden. För 1 000 blir det 499 500. Antalet kopieringar växer kvadratiskt, O(n²).

En `std::vector` kan ha ledig kapacitet. Då lägger `push_back` till nästa värde direkt. När kapaciteten tar slut kan även vektorn behöva flytta tidigare värden. Den sammanlagda kostnaden för n insättningar i slutet är O(n). Om antalet är känt i förväg kan vi reservera plats med `reserve` före loopen.

## En användbar kommentar

> I update_alarm ändras alarm innan indatan valideras. Starta med av och skicka 1024. Anropet returnerar falskt, men larmet blir på. Kravet är att avvisade värden inte ändrar tillståndet. Kan vi göra intervallkontrollen före tilldelningen och köra om samma prov?

Kontrollera också ett giltigt fall i en egen kopia, till exempel 800 med larm av. Den rättade funktionen ska acceptera och tända. [Uppgift 1](../inlämning_1/inlamning_1.md) och [uppgift 2](../material/inlamning_2.md) styr kraven.

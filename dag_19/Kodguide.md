# Kodguide dag 19

Grundexemplen på datorn använder funktioner som finns i C++17. Byggstandarden är fortsatt C++23. AVR-koden hålls C++11-kompatibel.

Bygg datorprogrammen i dagsmappen:

```sh
cmake -S . -B build -G Ninja
cmake --build build
./build/day19.exe
```

De numrerade exemplen körs med motsvarande namn, till exempel `day19_01_reading`. Ta bort .exe på system där körfilerna saknar ändelsen.

| Exempel | Vad du ska se |
|---|---|
| [01_reading.cpp](01_reading.cpp) | true och false för två likhetsjämförelser |
| [02_host_error.cpp](02_host_error.cpp) | Accepted 1023 följt av Rejected 1024 |
| [main.cpp](main.cpp) | Provföljden 749 av, 800 på, 799 på, 750 av |
| [start/](start/README.md) | Byggskelett, första röda gränstestet och ofullständig styrklass |

## Begrepp

Hysteres betyder här att ett mellanspann behåller tidigare larmtillstånd. En invariant är ett krav som alltid ska gälla för färdiga objekt; inaktiv styrning får till exempel inte ha larmbiten satt. I datorprovet kontrollerar vi returvärdet från `validate_adc` direkt.

Läs [uppgift 2](../material/inlamning_2.md). Huvudexemplet skriver bara en redan beräknad provtabell; det implementerar inte hysteres.

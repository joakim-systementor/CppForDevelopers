# Kodguide dag 17

Grundexemplen på datorn använder funktioner som finns i C++17. Byggstandarden är fortsatt C++23. AVR-koden hålls C++11-kompatibel.

Bygg datorprogrammen i dagsmappen:

```sh
cmake -S . -B build -G Ninja
cmake --build build
./build/day17.exe
```

De numrerade exemplen körs med motsvarande namn, till exempel `day17_01_masks`. Ta bort .exe på system där körfilerna saknar ändelsen.

| Exempel | Vad du ska se |
|---|---|
| [01_masks.cpp](01_masks.cpp) | 00000011 följt av 00000001 |
| [02_toggle.cpp](02_toggle.cpp) | 00000101 följt av 00000001 |
| [main.cpp](main.cpp) | Status 1, 3, 1 och larm false, true, false |
| [avr_probe.cpp](avr_probe.cpp) | Firmware sätter D13 hög och behåller nivån |

## Begrepp

`1U << n` flyttar en osignerad etta till bit n. `|` sätter, `& ~` nollställer och `^` växlar de markerade bitarna. `std::bitset<8>` visar åtta bitar i datorns terminal. `uint8_t` lagrar åtta bitar men heltalspromotion kan ge en bredare typ under beräkningen. När vi testar en mask betyder resultatet skilt från noll att minst en vald bit är satt.

## Bygg AVR-provet

Använd UCRT64-terminalen med `bin`-mappen från [ZakKemble AVR-GCC 16.1.0 (v16.1.0-1)](https://github.com/ZakKemble/avr-gcc-build/releases/tag/v16.1.0-1) i sökvägen. För 64-bitars Windows används `avr-gcc-16.1.0-x64-windows.zip`. Kontrollera sökvägar och versioner:

```sh
command -v avr-g++ avr-objcopy avr-size
avr-g++ --version
avr-objcopy --version
make
```

Makefile visar kommandona när ett mål byggs. Kompilering ger en objektfil; länkning med `-mmcu=atmega328p` ger ELF; `avr-objcopy -O ihex` ger HEX. Kör `make -B` om du behöver bygga om samtliga steg med den fastställda verktygskedjan. `-Os` optimerar främst storlek. `-fno-exceptions` är kursens val för firmware. Filerna skrivs till `build-avr/`. Se [GCC:s AVR-flaggor](https://gcc.gnu.org/onlinedocs/gcc/AVR-Options.html).

**Verifieringsstatus:** Utbildaren behöver fortfarande provköra AVR-bygget och firmwareuppladdningen med den valda versionen.

`_BV` gör en bitmask för en registerbit. `DDRB` och `PORTB` är AVR-register, tillgängliga via `<avr/io.h>`. AVR-filen ska inte läggas i datorns CMake-mål.

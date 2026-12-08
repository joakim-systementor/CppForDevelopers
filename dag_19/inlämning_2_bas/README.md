# Startmaterial för uppgift 2

Kopiera hela startmappen till ditt eget projekt. I [Reading.hpp](Reading.hpp) finns en struct för råvärdet. Ersätt de tillfälliga returvärdena i båda jämförelseoperatorerna och testa lika och olika mätningar. Validera `reading.raw` i `AlarmController::update`. [AlarmController.hpp](AlarmController.hpp) innehåller ett gränssnitt med oifyllda regler. [firmware.cpp](firmware.cpp) använder den färdiga registerhjälpen från dag 18 och anropar klassen. Bygg- och kopplingsfilerna finns i mappen. Läs [uppgiftskraven](../../material/inlamning_2.md).

Kärnan och firmwaren hålls C++17-kompatibla. Datortestet använder kursens C++23-bygge. Implementera grundlösningen med funktionerna från C++17-spåret; eventuella C++20- eller C++23-varianter hör till valbara tillägg efter grundlösningen.

## Kör första testet på datorn

```sh
cmake -S . -B build -G Ninja
cmake --build build
ctest --test-dir build --output-on-failure
```

Det första testet, `day19_alarm_threshold`, ska vara rött med startkoden. Det kräver att 800 tänder larmet. Implementera sedan hela kontraktet i små steg. Lägg till prov för 750, tidigare tillstånd i mellanspannet, felstatus, avaktivering och operatorn. Det första testet är ett startprov, inte en komplett testsvit.

## Bygg firmware

Använd UCRT64-terminalen med `bin`-mappen från [ZakKemble AVR-GCC 16.1.0 (v16.1.0-1)](https://github.com/ZakKemble/avr-gcc-build/releases/tag/v16.1.0-1) i sökvägen. För 64-bitars Windows används `avr-gcc-16.1.0-x64-windows.zip`. Kontrollera sökvägar och versioner:

```sh
command -v avr-g++ avr-objcopy avr-size
avr-g++ --version
avr-objcopy --version
make
```

Makefile visar kommandona när ett mål byggs. Kompilering ger en objektfil; länkning med `-mmcu=atmega328p` ger ELF; `avr-objcopy -O ihex` ger HEX. Kör `make -B` om du behöver bygga om samtliga steg med den fastställda verktygskedjan. `-Os` optimerar främst storlek. `-fno-exceptions` är kursens val för firmware. Filerna skrivs till `build-avr/`. Se [GCC:s AVR-flaggor](https://gcc.gnu.org/onlinedocs/gcc/AVR-Options.html).

Den lokalt byggda filen är `build-avr/firmware.hex`. Följ [webbflödet från dag 18](../../dag_18/Kodguide.md#kör-i-webbsimulatorn). Startklassen ger inget fungerande larm förrän du implementerat reglerna.

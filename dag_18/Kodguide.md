# Kodguide dag 18

Dagens firmware är C++11-kompatibel men har inga problem att byggas med C++17. Exemplen följer grundgenomgången: GPIO, ADC och sedan det sammansatta programmet med timer och USART.

Använd UCRT64-terminalen med `bin`-mappen från [ZakKemble AVR-GCC 16.1.0 (v16.1.0-1)](https://github.com/ZakKemble/avr-gcc-build/releases/tag/v16.1.0-1) i sökvägen. För 64-bitars Windows används `avr-gcc-16.1.0-x64-windows.zip`. Kontrollera sökvägar och versioner:

```sh
command -v avr-g++ avr-objcopy avr-size
avr-g++ --version
avr-objcopy --version
make
```

Makefile visar kommandona när ett mål byggs. Kompilering ger en objektfil; länkning med `-mmcu=atmega328p` ger ELF; `avr-objcopy -O ihex` ger HEX. Kör `make -B` om du behöver bygga om samtliga steg med den fastställda verktygskedjan. `make` bygger alla tre filer, medan `make <filnamn>` bygger enskilda filer. `-Os` optimerar främst storlek.. Filerna skrivs till `build-avr/`. Se [GCC:s AVR-flaggor](https://gcc.gnu.org/onlinedocs/gcc/AVR-Options.html).

## Välj demo

| Fil | Byggkommando | Beteende |
|---|---|---|
| Alla tre | `make` | Bygger alla tre filer för dagen |
| [01_led.cpp](01_led.cpp) | `make 01_led` | D13 växlar ungefär var 200:e ms |
| [02_adc.cpp](02_adc.cpp) | `make 02_adc` | D13 är på när råvärdet är minst 512 |
| [main.cpp](main.cpp) | `make main` | Samma tröskel; läser cirka 5 gånger per sekund och skriver ADC-rader |
| [UnoBoard.hpp](UnoBoard.hpp) | Ingår i målen ovan | Registerhjälp för LED, ADC, Timer1 och USART |

## Kör i webbsimulatorn

1. Öppna [ett Arduino Uno-projekt i Wokwi](https://wokwi.com/projects/new/arduino-uno) i webbläsaren
2. Ersätt projektets diagram med innehållet i `diagram.json`; kontrollera VCC till 5V, GND till GND och SIG till A0
3. Ge kodeditorn fokus, tryck F1 och leta efter **Upload Firmware and Start Simulation…**
4. Välj den lokalt byggda HEX-filen och kontrollera LED och den seriella monitorn
5. Stoppa simuleringen före ny uppladdning; bygg om efter ändringen och välj den nya filen

Huvudexemplet skapar `build-avr/main.hex`. Vid ett numrerat mål väljer du HEX-filen med samma namn som målet. Förvänta rader som `ADC=512`; det exakta värdet beror på potentiometerns läge.

## Läs hjälpkoden i lager

* LED: `DDRB` för riktning, `PORTB` för nivå
* ADC: `ADMUX` väljer referens och kanal, `ADCSRA` styr omvandling, `ADCL` och `ADCH` ger resultatet
* Timer1: `OCR1A` är jämförelsegränsen, `TIFR1` innehåller flaggan som kvitteras med en skrivning av ett
* USART: `UDRE0` anger ledigt sändregister, `UDR0` tar emot nästa tecken; korta sändningar hålls inom samplingens tidsbudget

`pending` betyder att huvudloopen startat en ADC-mätning som ännu inte hämtats. `for (;;)` är en oändlig loop; den väntar inte ett helt samplingintervall inne i en funktion. `uart_text` får en nollterminerad C-sträng och läser tecknen direkt. Inga desktop-strömmar eller allokeringar behövs för utskriften.

Kontrollera registerbeskrivningarna i [Microchips datablad](https://ww1.microchip.com/downloads/en/DeviceDoc/Atmel-7810-Automotive-Microcontrollers-ATmega328P_Datasheet.pdf). Statisk SRAM uppskattas från `.data + .bss` (och eventuell `.noinit`); stack är inte med. Läs faktiska sektioner från din ELF i stället för att kopiera en annan körnings siffror.

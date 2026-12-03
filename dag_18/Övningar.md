# Övningar dag 18

## A - Skilj pinne, riktning och nivå

Bygg och kör LED-demon. Peka ut den bit som väljer utgång och den som ändrar nivån. Prova att låta LED växla efter fem timerhändelser i egen kopia. [Lösningsförslag för en växling per händelse](01_led.cpp); för fem, räkna händelser och nollställ räknaren vid växling.

## B - Koppla och pröva ADC

Använd diagrammet och prova potentiometern lågt och högt. Förutsäg LED-status vid 511 och 512. Träffa inte exakta tal med musen som enda testmetod. [Lösningsförslag](02_adc.cpp).

## Avslutningsövning - Återskapa den samplande demon

Initiera LED, ADC, timer och USART med hjälpkoden. Starta mätning när en timerhändelse finns, och läs först när omvandlingen är klar. Tänd LED från 512 och skriv en kort rad med råvärdet. Byt prefix till RAW i din kopia och ladda om firmware för att verifiera rätt bygge. [Lösningsförslag](main.cpp).

## Visa gärna för en klasskamrat

Visa en bygglogg, den använda HEX-filen och två potentiometerlägen. Om miljön saknas, visa första konkreta hindret och förklara programflödet utan att påstå att simuleringen körts.

# Övningar dag 19

## A - Förutsäg hysteresen

Starta aktiv med larm av. Beräkna larmet för 749, 800, 799 och 750. Förklara varför 799 också behöver provas med larm av från början. [Lösningsförslag för den första följden](main.cpp).

## B - Skriv första projektprovet

Bygg startmappen på datorn och läs det röda testets meddelande. Gör 800-provet grönt i din egen kopia och lägg till ett prov för 799 när larmet är tänt. Fortsätt med avslag och felstatus utan ändrat tillstånd. [Starttest](start/host_tests.cpp); full kärnlösning lämnas inte ut.

## C - Repetera operator och felgräns

Skriv en likhetsjämförelse för två råvärden och prova ett lika och ett olika fall. Kontrollera sedan att 1023 accepteras och 1024 ger felstatus. Se [operatorn](01_reading.cpp) och [gränskontrollen](02_host_error.cpp).

## Avslutningsövning - Återskapa provtabellen

Skriv ett litet datorprogram som skriver den handräknade följden som värde och förväntat larm. Använd den sedan som stöd när du skriver ett faktiskt test mot din styrklass. [Lösningsförslag till provtabellen](main.cpp).

## Visa gärna för en klasskamrat

Visa ett gränsprov, vilket tillstånd som sparas och ett nästa steg. Själva uppgiften löses och lämnas in individuellt.

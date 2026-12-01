# Övningar dag 17

## A - Räkna innan du kör

Utgå från 00000001. Sätt bit 1, testa den och nollställ den. Ange bitmönstret efter varje steg. Kontrollera att bit 0 alltid finns kvar. [Lösningsförslag](01_masks.cpp).

## B - Växla och förklara

Skapa en mask för bit 2 med skift. Använd XOR två gånger. Förklara varför en växling inte är samma sak som att sätta en bit. [Lösningsförslag](02_toggle.cpp).

## C - Följ en bygglogg

Hitta kompilering, länkning och HEX-konvertering i Makefile. Skriv vad målchip och klockvärde används till. Prova bygget när kursens AVR-miljö är tillgänglig. [Exempel att jämföra med](Makefile).

## Avslutningsövning - Återskapa statusprogrammet

Skriv `is_alarm` och `with_alarm` för bit 1. Starta med aktivbit satt. Skriv ut mönster och larm efter av, på och av. Prova även ett extra mönster med bit 4 satt och visa att den bevaras. [Lösningsförslag](main.cpp).

## Visa gärna för en klasskamrat

Visa skillnaden mellan masken och hela statusbyten, och peka ut ELF- och HEX-steget i byggloggen.

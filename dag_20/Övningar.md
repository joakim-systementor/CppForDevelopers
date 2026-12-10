# Övningar dag 20

## A - Granska den lilla ändringen

Läs update_alarm i [granskningsversionen](01_review.cpp). Förutsäg returvärde och tillstånd före körning. Skriv en kommentar med krav, plats, indata och förväntad effekt. Jämför din kommentar med [exemplet i kodguiden](Kodguide.md#en-användbar-kommentar) efteråt.

## B - Granska en växande array

Läs [granskningsversionen](02_growing_array.cpp) fram till kommentaren Lösningsförslag. Förutsäg hur många gamla värden som kopieras för sex mätningar. Vad händer med antalet om du lägger till en sjunde? Skriv en granskningskommentar och ersätt den manuella hanteringen med `std::vector`. Kontrollera att värdena kommer i samma ordning.

**Lösningsförslag:** Den sjunde mätningen kräver sex nya kopieringar, totalt 21. Jämför din kod med den andra loopen som läser `readings` i [exemplet](02_growing_array.cpp).

## C - Granska en koddel i projektet

Välj en avgränsad funktion eller ändring. Presentera vilket krav den ska uppfylla. Be en klasskamrat peka ut ett antagande eller ett gränsfall, och byt roller. Utan klasskamrat kan du granska din egen ändring med samma frågor. Skriv vad du väljer att ändra, undersöka eller behålla, och hur du ska kontrollera det.

Förslag på fokus: hur länge arbetarna får använda indatan i uppgift 1, eller om avvisad uppdatering lämnar statusbyten oförändrad i uppgift 2.

## Avslutningsövning - Återskapa den rättade demon

Skriv en funktion som tar ett heltal och en referens till larmets tillstånd. Acceptera 0-1023 och sätt larm från 800. Vid ogiltigt värde ska funktionen returnera falskt utan att ändra tillståndet. Starta av och prova 1024. Kör därefter ett giltigt fall i egen kod. [Lösningsförslag till grundprovet](main.cpp).

## Visa gärna för en klasskamrat

Visa kommentaren, omprovet och ditt beslut. Återkopplingen är övning, inte en ny inlämning.

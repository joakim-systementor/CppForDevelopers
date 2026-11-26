# Övningar dag 16 - Från sekventiell analys till arbetstrådar

Arbeta själv i en egen kopia. Förutsäg resultatet innan du kör. Använd sedan samma kontroller på ett avgränsat steg i uppgift 1.

## A - Gruppera och prova gränsen

Skriv en analys för posterna (2,80), (1,79), (2,81). Skriv ut stations-ID, antal larm och antal mätningar. Lägg till (1,80) och förutsäg vilken rad som ändras.

**Lösningsförslag:** Efter tillägget ska station 1 få 1/2 och station 2 ha kvar 2/2. Jämför med [grupperingen](01_group.cpp) och följ referensen till destinationsgruppen.

## B - Dela arbetet

Dela sju poster i tre intervall. Låt varje intervall börja där det föregående slutade. Prova därefter två poster och fem önskade arbetare samt tom indata. Kontrollera att summan av längderna stämmer och att varje index hör till precis en del.

**Lösningsförslag:** Längderna blir 3, 2, 2 i första fallet och 1, 1 i andra. För tom indata blir listan över intervall tom. Jämför med [delningsexemplet](02_split.cpp).

## C - Avslöja ett fel i sammanfogningen

Konstruera två map:ar där samma station förekommer i båda. Lägg till en station som finns bara i andra map:en. Skriv ned facit, sammanfoga och kontrollera båda stationerna. Förklara vilket fel som skulle döljas om map:arna bara hade olika nycklar.

**Lösningsförslag:** [Sammanfogningsexemplet](03_merge.cpp) adderar till befintliga räknare. Ren tilldelning skulle skriva över station 2 men ändå ge rätt svar för den nya stationen.

## Avslutande övning - Återskapa main.cpp

Använd Analysis.hpp och posterna (2,80), (1,79), (2,81), (1,80), (3,20), (2,60), (3,90). Starta en async-uppgift per intervall med tre önskade arbetare. Hämta map:arna, sammanfoga och jämför både sekventiellt och parallellt resultat med facit. Avvisa noll önskade arbetare. Skriv ut resultatet i stigande stationsordning.

**Lösningsförslag:** Facit är 1/2, 2/3 och 1/2 för station 1, 2 respektive 3. Jämför efter eget försök med [main.cpp](main.cpp). Prova även tom indata och en ensam post.

## Visa gärna för en klasskamrat

Visa ett prov från ditt projekt där samma sensor hamnar i två olika delar. Förklara vilken data som är gemensam under analysen och vem som får ändra slutresultatet.

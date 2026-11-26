# Kodguide dag 16 - STL och trådar i samma analys

Kör från dag_16 i UCRT64. CMake använder C++23 och alla exempel hör till kursens C++17-grundspår.

```sh
cmake -S . -B build -G Ninja
cmake --build build
./build/day16_01_group.exe
./build/day16_02_split.exe
./build/day16_03_merge.exe
./build/day16_main.exe
```

| Fil | Följ i koden | Förväntad utskrift i ordning |
|---|---|---|
| [01_group.cpp](01_group.cpp) | Samma station får två uppdateringar | `1: 0/1`, `2: 2/2` |
| [02_split.cpp](02_split.cpp) | Nästa början får föregående slut | `[0, 3)`, `[3, 5)`, `[5, 7)` |
| [03_merge.cpp](03_merge.cpp) | Befintliga och nya nycklar sammanfogas | `1: 0/1`, `2: 2/3` |
| [main.cpp](main.cpp) | Alla uppgifter startas före hämtningen | `1: 1/2`, `2: 2/3`, `3: 1/2` |

[Analysis.hpp](Analysis.hpp) innehåller de gemensamma typerna och funktionerna. I utskriften står larm först och mätningar sist. I typen Totals är medlemmarna deklarerade i ordningen count, alarms. I facit betyder därför {3, 2} tre mätningar varav två larm.

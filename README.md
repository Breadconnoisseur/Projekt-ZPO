| Plik / fragment | Narzędzie | Do czego użyto i jak zweryfikowano |
| :--- | :--- | :--- |
| Struktura katalogów (`include/`, `src/`, `tests/`) | Gemini | Model doradził podział na moduły i nazwy plików; puste pliki utworzono ręcznie i zweryfikowano zgodność z założeniami projektu. |
| `CMakeLists.txt`, `src/main.cpp` | Gemini | Wygenerowano konfigurację budowania CMake (biblioteka `intersection_core`, plik wykonywalny `symulator`, tymczasowy smoke-test `ctest` bez GoogleTest) oraz szkielet `src/main.cpp` (użyto bez zmian / zmodyfikowano); zweryfikowano poprawną kompilacją CMake. |
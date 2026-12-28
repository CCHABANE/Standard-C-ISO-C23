# Complete ISO/IEC 9899:2024 (C23) Execution Environment, Memory Model & Undefined Behavior Catalog

Comprehensive reference project covering **Section 8** (Clauses 3.4, 4, 5.1, 5.2.4, 6.2.1–6.2.4, 7.17 & Annex J):
1. `01-Conformance-and-Translation-Limits` — Strictly Conforming vs. Conforming, Hosted (`__STDC_HOSTED__ == 1`) vs. Freestanding (`__STDC_HOSTED__ == 0`), "As-If" rule & `volatile` observable behavior, and C23 minimum translation limits.
2. `02-Translation-Phases` — All 8 normative translation phases (Phase 1 UCN/no-trigraphs through Phase 8 linking), line splicing, `#include`/`#embed`/`_Pragma`, execution charset conversion, and string literal concatenation.
3. `03-Scopes-Linkages-and-NameSpaces` — All 4 scopes (Function, File, Block, Function Prototype), all 3 linkages (External, Internal, No Linkage), and all 4 disjoint name spaces (Labels, Tags, Members, Ordinary Identifiers).
4. `04-Storage-Durations-and-Lifetimes` — Static, Thread (`thread_local`), Automatic (non-VLA & VLA), and Allocated (`malloc`/`calloc`/`realloc`/`aligned_alloc`, `free`/`free_sized`/`free_aligned_sized`) storage durations.
5. `05-Memory-Model-and-Data-Races` — Memory location definition (contiguous bit-fields separated by `unsigned : 0;`), happens-before, synchronizes-with, release/acquire pairs, and all 6 `memory_order_*` constants.
6. `06-Behavior-Catalog-UB-Unspecified-ImplDef` — Safe demonstrations & queries of Annex J.1 (Unspecified), Annex J.2 (all 6 UB domains documented safely without triggering UB), and Annex J.3 (Implementation-Defined: `CHAR_BIT`, plain `char` signedness, endianness via `<stdbit.h>`, `%p`, sizes & alignments).

## Build & Debug in VS Code
1. Extract this folder and open **`C23-Execution-Environment-and-Memory-Model-Complete`** in VS Code.
2. Open any `.c` file inside `Examples/`.
3. Press `Ctrl+Shift+B` to compile with `-std=c23 -g -O0 -Wall -Wextra -Wpedantic`, or `F5` to debug with **GDB** (on Linux/macOS remove `.exe` from `"program"` in `.vscode/launch.json`).

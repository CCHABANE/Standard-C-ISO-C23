# Complete ISO/IEC 9899:2024 (C23) Type System, Conversions, Compatibility & Declarator Rules

Comprehensive reference project covering **Section 6** (Clauses 6.2.5–6.2.7, 6.3, 6.5 & 6.7):
1. `01-Type-Taxonomy` — Object/Function types, Standard integers, `_BitInt(N)`, fixed-type `enum`, Binary/Decimal/Complex floats, Pointers & `nullptr_t`, Aggregates, Unions, Incomplete & Variably Modified (VM) types.
2. `02-Object-Representation-and-Twos-Complement` — Mandatory two's complement `[−2^(N−1), +2^(N−1)−1]`, `unsigned char` byte inspection, zero-padding guarantees (`intN_t`/`uintN_t`), and non-value (trap) representations.
3. `03-Rank-Promotions-and-UAC` — Integer conversion rank, `_BitInt(N)` rank rules, Integer Promotions, Default Argument Promotions, and Usual Arithmetic Conversions (Steps 1, 2, 3a–3e).
4. `04-Value-and-Pointer-Conversions` — `bool`, signed/unsigned, floating/integer, array/function decay, `void *`, pointer qualification rules, null pointer constants, and explicit casts.
5. `05-Compatibility-and-Composite-Types` — Compatible pointers/arrays/functions, C23 same-scope struct/union/enum tag compatibility, and composite types.
6. `06-Effective-Type-and-Strict-Aliasing` — Dynamic storage effective type (`malloc`/`memcpy`), the 6 Strict Aliasing rules, and raw byte access via character types.
7. `07-Aggregate-Layout-FAM-and-BitFields` — Member alignment & padding, Flexible Array Members (FAM), named/unnamed bit-fields, and width-0 alignment boundary (`unsigned int : 0;`).
8. `08-Declarators-Array-Qualifiers-and-Spiral-Rule` — `T p[]`, `T p[const]`, `T p[restrict]`, `T p[static N]`, `T p[*]`, and the Clockwise/Spiral decoding algorithm.

## Build & Debug in VS Code
1. Extract this folder and open **`C23-Type-System-and-Declarators-Complete`** in VS Code.
2. Open any `.c` file inside `Examples/`.
3. Press `Ctrl+Shift+B` to compile with `-std=c23 -g -O0 -Wall -Wextra -Wpedantic`, or `F5` to debug with **GDB** (on Linux/macOS remove `.exe` from `"program"` in `.vscode/launch.json`).

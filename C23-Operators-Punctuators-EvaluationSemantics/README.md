# Complete ISO/IEC 9899:2024 (C23) Operators, Punctuators & Evaluation Semantics

Comprehensive reference project covering **Section 4** (Clauses 6.3.2, 6.4.6, 6.5 & 6.6):
- Expression value categories & lvalue conversions
- All **15 precedence levels** & associativity
- All **45 C23 operators** (including C23 compound literals with storage-class specifiers)
- All **54 punctuator tokens & 6 digraphs** (including C23 `::` and noting trigraph removal)
- All **8 sequence points** & evaluation sequencing rules
- All **3 constant expression categories** (Integer, Arithmetic, Address)

## Folder Structure
1. `01-Value-Categories` — Lvalue, Modifiable Lvalue, Rvalue, Function Designator, Lvalue Conversion
2. `02-Precedence-and-Postfix` — 15-level precedence & postfix operators `() [] . -> ++ -- (type){list}`
3. `03-Unary-and-Cast` — `++ -- & * + - ~ ! sizeof alignof (type)`
4. `04-Arithmetic-and-Shifts` — `* / % + - << >>` (including pointer arithmetic & `ptrdiff_t`)
5. `05-Relational-Equality-and-Bitwise` — `< > <= >= == != & ^ |`
6. `06-Logical-Conditional-Assignment-Comma` — `&& || ?: = *= /= %= += -= <<= >>= &= ^= |= ,`
7. `07-Punctuators-and-Digraphs` — `# ## ... : :: ; ,` and all 6 digraphs `<: :> <% %> %: %:%:`
8. `08-Sequencing-and-Constant-Expressions` — Sequence points, short-circuiting & Integer/Arithmetic/Address constant expressions

## Build & Debug in VS Code
1. Extract this folder and open **`C23-Operators-Punctuators-Complete`** in VS Code.
2. Open any `.c` file inside `Examples/`.
3. Press `Ctrl+Shift+B` to compile with `-std=c23 -g -O0 -Wall -Wextra -Wpedantic`, or `F5` to debug with **GDB** (on Linux/macOS remove `.exe` from `"program"` in `.vscode/launch.json`).

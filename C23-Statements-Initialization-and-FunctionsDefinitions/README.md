# Complete ISO/IEC 9899:2024 (C23) Statements, Initialization Semantics & Function Definitions

Comprehensive reference project covering **Section 7** (Clauses 6.7.4, 6.7.10, 6.8 & 6.9):
1. `01-Initialization-Semantics-and-Forms` — Static/thread-local zero-init, C23 indeterminate automatic objects rule, `constexpr` constraints, empty initializer `= {}` (including VLAs), scalar/aggregate/string (`u8""`, `u""`, `U""`, `L""`), designated initializers (`.m`, `[i]`, nested), and brace elision.
2. `02-Statements-Categories` — All 6 C23 statement categories (Labeled with C23 label-before-declaration & trailing label before `}`, Compound, Expression & Null `;`, Selection `if`/`else`/`switch`, Iteration `while`/`do-while`/`for`, Jump `goto`/`continue`/`break`/`return`).
3. `03-Function-Definitions-and-C23-Rules` — Mandatory prototyped definitions, C23 `f()` == `f(void)`, parameterless variadic `f(...)` with `va_start(ap)`, parameter type adjustment rules, top-level qualifier stripping, return type constraints, and hosted `main()` contract.
4. `04-Inline-Linkage-Models` — All 3 `inline` linkage models: `static inline`, inline definition (`inline R f(...)`), and external definition (`extern inline R f(...)` / non-inline).
5. `05-External-and-Tentative-Definitions` — External definitions (`int g = 42;` / `extern int g = 42;`), tentative definitions (`int g;` / `static int s;`), and referencing declarations (`extern int g;`).

## Build & Debug in VS Code
1. Extract this folder and open **`C23-Statements-Initialization-and-Functions-Complete`** in VS Code.
2. Open any `.c` file inside `Examples/`.
3. Press `Ctrl+Shift+B` to compile with `-std=c23 -g -O0 -Wall -Wextra -Wpedantic`, or `F5` to debug with **GDB** (on Linux/macOS remove `.exe` from `"program"` in `.vscode/launch.json`).

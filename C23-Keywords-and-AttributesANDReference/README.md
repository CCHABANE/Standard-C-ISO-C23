# Complete ISO/IEC 9899:2024 (C23) Keywords & Standard Attributes Project

Covers **all 59 C23 Keywords** (45 primary lowercase + 14 underscore-prefixed) and **all 7 Standard Attributes** (`[[attribute]]` and macro-safe `[[__attribute__]]` forms).

## Folder Structure

1. `01-Storage-Class-and-Linkage` — `auto`, `constexpr`, `extern`, `register`, `static`, `thread_local`, `typedef`
2. `02-Fundamental-and-Special-Types` — `void`, `char`, `short`, `int`, `long`, `signed`, `unsigned`, `float`, `double`, `bool`, `_BitInt`, `_Complex`, `_Imaginary`, `_Decimal32`, `_Decimal64`, `_Decimal128`
3. `03-Aggregates-Enums-and-Typeof` — `struct`, `union`, `enum`, `typeof`, `typeof_unqual`
4. `04-Qualifiers-Inline-and-Alignment` — `const`, `volatile`, `restrict`, `_Atomic`, `inline`, `alignas`, `alignof`
5. `05-Literals-Generic-and-Static-Assert` — `true`, `false`, `nullptr`, `sizeof`, `_Generic`, `static_assert`
6. `06-Control-Flow` — `if`, `else`, `switch`, `case`, `default`, `for`, `while`, `do`, `break`, `continue`, `return`, `goto`
7. `07-Compatibility-Keywords` — `_Alignas`, `_Alignof`, `_Bool`, `_Noreturn`, `_Static_assert`, `_Thread_local`
8. `08-Standard-Attributes` — `[[deprecated]]`, `[[fallthrough]]`, `[[maybe_unused]]`, `[[nodiscard]]`, `[[noreturn]]`, `[[reproducible]]`, `[[unsequenced]]`

## Build & Debug in VS Code
1. Extract this folder and open it in **VS Code** (`File -> Open Folder...`).
2. Open any `.c` file inside `Examples/`.
3. Press `Ctrl+Shift+B` to compile with `-std=c23 -g -O0 -Wall -Wextra -Wpedantic`, or press `F5` to debug with **GDB** (on Windows, add `.exe` to `"program"` in `.vscode/launch.json`).

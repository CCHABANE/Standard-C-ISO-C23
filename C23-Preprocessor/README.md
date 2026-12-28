# Complete ISO/IEC 9899:2024 (C23) Preprocessor Specification Project

Comprehensive reference project covering **Section 3** (Clause 6.10):
- Preprocessing tokenization & macro expansion rules (object-like vs. function-like, prescan vs. raw substitution, blue-painting suppression, redefinition rules)
- All **17 preprocessing directives** (`#if`, `#ifdef`, `#ifndef`, `#elif`, `#elifdef`, `#elifndef`, `#else`, `#endif`, `#include`, `#embed`, `#define`, `#undef`, `#error`, `#warning`, `#line`, `#pragma`, `#`)
- All **4 `#embed` resource parameters** (`limit`, `prefix`, `suffix`, `if_empty`) with real sample binary files (`sample.bin`, `empty.bin`)
- All **preprocessor operators & predicates** (`defined`, `#`, `##`, `__VA_ARGS__`, `__VA_OPT__`, `_Pragma`, `__has_include`, `__has_embed`, `__has_c_attribute`)
- All **3 standard `#pragma STDC` directives** (`FP_CONTRACT`, `FENV_ACCESS`, `CX_LIMITED_RANGE`)
- All **standard predefined & feature-test macros** (including `__func__` and C23 `__STDC_VERSION_<HEADER>_H__`)

## Folder Structure
1. `01-Tokenization-and-Macro-Rules`
2. `02-Conditional-Inclusion-Directives`
3. `03-Include-and-Embed-Directives`
4. `04-Define-and-Undef-Directives`
5. `05-Diagnostics-Line-Pragma-and-Null`
6. `06-Preprocessor-Operators-and-Predicates`
7. `07-Standard-STDC-Pragmas`
8. `08-Predefined-and-Feature-Test-Macros`

## Build & Debug in VS Code
1. Extract this folder and open **`C23-Preprocessor-Complete`** in VS Code.
2. Open any `.c` file inside `Examples/`.
3. Press `Ctrl+Shift+B` to compile with `-std=c23 -g -O0 -Wall -Wextra -Wpedantic`, or `F5` to debug with **GDB** (on Linux/macOS remove `.exe` from `"program"` in `.vscode/launch.json`).

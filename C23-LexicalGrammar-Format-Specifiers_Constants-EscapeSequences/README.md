# Complete ISO/IEC 9899:2024 (C23) Lexical Grammar, Constants, Escape Sequences & Format Specifiers

Comprehensive reference project covering **Section 5** (Clauses 5.2.1, 6.4.2–6.4.5, 7.1.3, 7.23.6 & 7.29.3):

1. `01-Lexical-Tokens-Maximal-Munch-and-Reserved-Ids` — All 6 C lexical token classes, Maximal Munch rule, comments/whitespace, C23 UAX #31 Unicode identifiers, and the reserved identifier catalog (`__ident`, `_Ident`, `_ident`, Future Library Directions).
2. `02-Character-Sets-and-UCNs` — 96-character basic source character set, basic execution character set (`\a`, `\b`, `\r`, `\0`), and Universal Character Names (`\uXXXX`, `\UXXXXXXXX`).
3. `03-Integer-Constants-Prefixes-Separators-and-Suffixes` — Decimal, octal (`0`), hex (`0x`/`0X`), binary (`0b`/`0B` [C23]), digit separator (`'`), and all suffixes (`u`/`U`, `l`/`L`, `ul`/`UL`/`lu`/`LU`, `ll`/`LL`, `ull`/`ULL`/`llu`/`LLU`, `wb`/`WB`, `uwb`/`UWB`/`wbu`/`WBU`).
4. `04-Floating-Constants-Binary-and-Decimal` — Decimal & hex binary floats (`p`/`P`), `f`/`F`, `l`/`L`, and C23 decimal floating constants (`df`/`DF`, `dd`/`DD`, `dl`/`DL`).
5. `05-Char-Constants-String-Literals-and-Escapes` — All 5 encoding prefixes (none, `u8`, `u`, `U`, `L`), Phase 6 concatenation & immutability, and all escape sequences (`\'`, `\"`, `\?`, `\\`, `\a`, `\b`, `\f`, `\n`, `\r`, `\t`, `\v`, octal `\ooo`, hex `\xh...`, `\uXXXX`, `\UXXXXXXXX`).
6. `06-printf-Format-Mini-Language` — Flags (`-`, `+`, space, `#`, `0`), width/precision (`*`), all specifiers (`%d`, `%i`, `%u`, `%o`, `%x`, `%X`, `%b`, `%B`, `%f`, `%F`, `%e`, `%E`, `%g`, `%G`, `%a`, `%A`, `%c`, `%s`, `%p`, `%n`, `%%`), and all 13 length modifiers (`hh`, `h`, `l`, `ll`, `j`, `z`, `t`, `wN`, `wfN`, `L`, `H`, `D`, `DD`).
7. `07-scanf-Format-Mini-Language` — Assignment suppression (`*`), field width, whitespace skipping rules, and all `scanf` specifiers (`%d`, `%i`, `%u`, `%o`, `%x`, `%b`, `%f`, `%e`, `%g`, `%a`, `%c`, `%s`, `%[set]`, `%[^set]`, `%p`, `%n`, `%%`) via `sscanf`.
8. `08-strftime-and-wcsftime-Specifiers` — All `strftime` / `wcsftime` specifiers (`%a`, `%A`, `%b`, `%B`, `%h`, `%c`, `%C`, `%d`, `%e`, `%D`, `%F`, `%g`, `%G`, `%H`, `%I`, `%j`, `%m`, `%M`, `%n`, `%p`, `%r`, `%R`, `%S`, `%t`, `%T`, `%u`, `%U`, `%V`, `%w`, `%W`, `%x`, `%X`, `%y`, `%Y`, `%z`, `%Z`, `%%`) and `%E`/`%O` modifiers.

## Build & Debug in VS Code
1. Extract this folder and open **`C23-Lexical-Grammar-and-Format-Specifiers-Complete`** in VS Code.
2. Open any `.c` file inside `Examples/`.
3. Press `Ctrl+Shift+B` to compile with `-std=c23 -g -O0 -Wall -Wextra -Wpedantic`, or `F5` to debug with **GDB** (on Linux/macOS remove `.exe` from `"program"` in `.vscode/launch.json`).

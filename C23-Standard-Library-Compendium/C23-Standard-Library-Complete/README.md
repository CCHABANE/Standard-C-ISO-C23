# Complete ISO/IEC 9899:2024 (C23) Standard Library Project (v2)

Exhaustive reference project covering all **9 functional task groups** and all **31 standard headers** of C23.

> **Out of Scope:** Filesystem / file-management operations (`fopen`, `freopen`, `fclose`, `fflush`, `setbuf`, `setvbuf`, `remove`, `rename`, `tmpfile`, `tmpnam`, `fread`, `fwrite`, `fseek`, `ftell`, `rewind`, `fgetpos`, `fsetpos`, `clearerr`, `feof`, `ferror`, etc.) are strictly excluded.

## Folder Structure

1. `01-Input-Output` — `<stdio.h>` (console & string buffers only), `<inttypes.h>`
2. `02-Memory-Management` — `<stdlib.h>`, `<stddef.h>`, `<stdarg.h>`, `<stdckdint.h>`
3. `03-Strings-and-Unicode` — `<string.h>`, `<ctype.h>`, `<locale.h>`, `<wchar.h>`, `<wctype.h>`, `<uchar.h>`
4. `04-Mathematics` — `<math.h>`, `<complex.h>`, `<fenv.h>`, `<tgmath.h>`
5. `05-Bits-and-Integer-Types` — `<stdint.h>`, `<limits.h>`, `<float.h>`, `<stdbit.h>`
6. `06-Diagnostics-and-Signals` — `<assert.h>`, `<errno.h>`, `<signal.h>`, `<setjmp.h>`
7. `07-Time-and-Date` — `<time.h>`
8. `08-Threads-and-Atomics` — `<threads.h>`, `<stdatomic.h>`
9. `09-Compatibility` — `<stdbool.h>`, `<stdalign.h>`, `<stdnoreturn.h>`, `<iso646.h>`

## Build & Run in VS Code

1. Extract this folder and open it in **VS Code** (`File -> Open Folder...`).
2. Open any `.c` file inside `Examples/`.
3. Press `Ctrl+Shift+B` to compile with `-std=c23 -Wall -Wextra -Wpedantic -lm -pthread`.

#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#if __has_include(<stdbit.h>)
#include <stdbit.h>
#endif

static int cmp_ints(const void *a, const void *b)
{
    int x = *(const int *)a;
    int y = *(const int *)b;
    return (x > y) - (x < y);
}

int main(void)
{
    /* === Implementation-Defined Behaviors (Annex J.3) === */
    printf("CHAR_BIT = %d\n", CHAR_BIT);
    printf("plain char is %s\n", ((char)-1 < 0) ? "signed" : "unsigned");
    printf("sizes: short=%zu int=%zu long=%zu ptr=%zu\n",
           sizeof(short), sizeof(int), sizeof(long), sizeof(void *));
    printf("alignments: int=%zu double=%zu max_align=%zu\n",
           alignof(int), alignof(double), alignof(max_align_t));

#ifdef __STDC_ENDIAN_NATIVE__
    printf("endianness: %s\n",
           __STDC_ENDIAN_NATIVE__ == __STDC_ENDIAN_LITTLE__ ? "little-endian" : "big-endian");
#endif

    int neg_shift = -8;
    printf("(-8 >> 1) = %d (implementation-defined sign-extension vs zero-fill)\n",
           neg_shift >> 1);
    int sample = 42;
    printf("%%p format output = %p\n", (void *)&sample);

    /* === Unspecified Behavior (Annex J.1) === */
    int arr[] = {3, 1, 2, 1};
    qsort(arr, 4, sizeof arr[0], cmp_ints);
    printf("qsort sorted (equal-element relative order unspecified): %d %d %d %d\n",
           arr[0], arr[1], arr[2], arr[3]);

    /* === Undefined Behavior (Annex J.2) - SAFELY AVOIDED === */
    puts("UB Domains (none triggered here):");
    puts(" 1. Translation/Preprocessor (EOF newline, valid ##, no reserved _* ids)");
    puts(" 2. Objects/Lifetimes (initialized vars, no dangling ptr, no unreachable())");
    puts(" 3. Arithmetic/Shifts (no signed overflow, no div/mod by 0, valid shift count)");
    puts(" 4. Pointers/Aliasing (no null deref, same-array ptr math, strict aliasing safe)");
    puts(" 5. Sequencing/Concurrency (no i=i++, no data races, valid [[unsequenced]])");
    puts(" 6. Stdlib/Memory (no memcpy overlap, no realloc(p,0), matching free_sized)");
    return 0;
}

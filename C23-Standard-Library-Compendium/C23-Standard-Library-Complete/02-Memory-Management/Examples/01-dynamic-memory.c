#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int *a = calloc(3, sizeof *a);
    if (a == nullptr) {
        return EXIT_FAILURE;
    }

    int *tmp = realloc(a, 5 * sizeof *a);
    if (tmp == nullptr) {
        free(a);
        return EXIT_FAILURE;
    }
    a = tmp;
    for (size_t i = 0; i < 5; i++) {
        a[i] = (int)i * 10;
    }
    printf("a[4] = %d\n", a[4]);
    free(a);

    void *aligned = aligned_alloc(64, 128);
    if (aligned != nullptr) {
        printf("aligned pointer created (64-byte aligned, 128 bytes)\n");
#if defined(__STDC_VERSION_STDLIB_H__) && __STDC_VERSION_STDLIB_H__ >= 202311L
        printf("memalignment = %zu\n", memalignment(aligned));
        free_aligned_sized(aligned, 64, 128);
#else
        free(aligned);
#endif
    }

    double *x = malloc(sizeof *x);
    if (x != nullptr) {
        *x = 3.5;
        printf("x = %.1f\n", *x);
#if defined(__STDC_VERSION_STDLIB_H__) && __STDC_VERSION_STDLIB_H__ >= 202311L
        free_sized(x, sizeof *x);
#else
        free(x);
#endif
    }
}

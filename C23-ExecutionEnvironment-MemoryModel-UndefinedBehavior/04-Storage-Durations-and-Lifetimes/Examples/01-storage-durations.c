#include <stdio.h>
#include <stdlib.h>

#if defined(__STDC_VERSION__) && __STDC_VERSION__ >= 202311L
static thread_local int tls_val = 1;
#else
static _Thread_local int tls_val = 1;
#endif

static int next_static_id(void)
{
    static int id = 0; /* Static storage duration: persists across calls */
    return ++id;
}

static void vla_lifetime_demo(size_t n)
{
    int vla[n]; /* Automatic storage duration: begins at declaration, ends at '}' */
    for (size_t i = 0; i < n; i++) {
        vla[i] = (int)(i + 1);
    }
    printf("VLA last element = %d\n", vla[n - 1]);
}

int main(void)
{
    /* Static storage duration */
    printf("static ids: %d, %d\n", next_static_id(), next_static_id());

    /* Thread storage duration */
    tls_val += 4;
    printf("thread_local tls_val = %d\n", tls_val);

    /* Automatic storage duration (non-VLA & VLA) */
    int auto_x = 99;
    printf("auto_x = %d\n", auto_x);
    vla_lifetime_demo(3);

    /* Allocated storage duration */
    int *heap = calloc(4, sizeof *heap);
    if (heap != nullptr) {
        heap[0] = 77;
        printf("heap[0] = %d\n", heap[0]);
#if defined(__STDC_VERSION_STDLIB_H__) && __STDC_VERSION_STDLIB_H__ >= 202311L
        free_sized(heap, 4 * sizeof *heap);
#else
        free(heap);
#endif
        heap = nullptr; /* avoid dangling pointer */
    }

    void *aligned = aligned_alloc(64, 128);
    if (aligned != nullptr) {
#if defined(__STDC_VERSION_STDLIB_H__) && __STDC_VERSION_STDLIB_H__ >= 202311L
        free_aligned_sized(aligned, 64, 128);
#else
        free(aligned);
#endif
        aligned = nullptr;
    }
    return 0;
}

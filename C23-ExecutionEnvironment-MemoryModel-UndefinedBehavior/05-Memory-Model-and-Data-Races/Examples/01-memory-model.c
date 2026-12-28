#include <stdatomic.h>
#include <stdio.h>
#if __has_include(<threads.h>)
#include <threads.h>
#endif

/* Separate memory locations for bit-fields using unnamed zero-width bit-field */
struct shared_bits {
    unsigned int thread_a_flag : 1;
    unsigned int               : 0; /* forces distinct memory location */
    unsigned int thread_b_flag : 1;
};

static int payload = 0;
static atomic_int ready = 0;

#if __has_include(<threads.h>)
static int producer(void *arg)
{
    (void)arg;
    payload = 2026;
    atomic_store_explicit(&ready, 1, memory_order_release); /* synchronizes-with acquire */
    return 0;
}

static int consumer(void *arg)
{
    (void)arg;
    while (atomic_load_explicit(&ready, memory_order_acquire) == 0) {
        thrd_yield();
    }
    printf("consumer observed payload = %d (happens-before guaranteed)\n", payload);
    return 0;
}
#endif

int main(void)
{
    struct shared_bits sb = {.thread_a_flag = 1, .thread_b_flag = 1};
    printf("shared_bits sizeof=%zu, a=%u, b=%u\n",
           sizeof sb, sb.thread_a_flag, sb.thread_b_flag);

    /* Demonstrate all 6 memory_order constants safely */
    atomic_int x = 0;
    atomic_store_explicit(&x, 1, memory_order_relaxed);
    (void)atomic_load_explicit(&x, memory_order_consume);
    atomic_store_explicit(&x, 2, memory_order_release);
    (void)atomic_load_explicit(&x, memory_order_acquire);
    (void)atomic_fetch_add_explicit(&x, 1, memory_order_acq_rel);
    atomic_store_explicit(&x, 10, memory_order_seq_cst);
    printf("atomic x (seq_cst) = %d\n", atomic_load_explicit(&x, memory_order_seq_cst));

#if __has_include(<threads.h>)
    thrd_t t1, t2;
    if (thrd_create(&t1, producer, nullptr) == thrd_success &&
        thrd_create(&t2, consumer, nullptr) == thrd_success) {
        thrd_join(t1, nullptr);
        thrd_join(t2, nullptr);
    }
#endif
    return 0;
}

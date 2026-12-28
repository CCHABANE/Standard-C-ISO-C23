#include <stdatomic.h>
#include <stdio.h>

int main(void)
{
    printf("ATOMIC_BOOL_LOCK_FREE=%d ATOMIC_POINTER_LOCK_FREE=%d\n",
           ATOMIC_BOOL_LOCK_FREE, ATOMIC_POINTER_LOCK_FREE);

    atomic_int counter;
    atomic_init(&counter, 0);
    printf("lock-free: %d\n", atomic_is_lock_free(&counter));

    atomic_store_explicit(&counter, 5, memory_order_relaxed);
    atomic_store_explicit(&counter, 7, memory_order_release);
    int prev = atomic_fetch_add_explicit(&counter, 10, memory_order_acq_rel);
    int old = atomic_exchange(&counter, 20);

    int expected = 20;
    bool swapped_s = atomic_compare_exchange_strong(&counter, &expected, 100);
    expected = 100;
    bool swapped_w = atomic_compare_exchange_weak(&counter, &expected, 50);

    printf("prev=%d old=%d strong=%d weak=%d val=%d\n",
           prev, old, swapped_s, swapped_w, atomic_load_explicit(&counter, memory_order_acquire));
    (void)atomic_load_explicit(&counter, memory_order_consume);

    atomic_fetch_sub(&counter, 10);
    atomic_fetch_or(&counter, 1);
    atomic_fetch_and(&counter, 0xFF);
    atomic_fetch_xor(&counter, 1);

    atomic_thread_fence(memory_order_seq_cst);
    atomic_signal_fence(memory_order_release);

    atomic_flag flag = ATOMIC_FLAG_INIT;
    printf("flag: %d then %d\n",
           atomic_flag_test_and_set(&flag), atomic_flag_test_and_set(&flag));
    atomic_flag_clear(&flag);
}

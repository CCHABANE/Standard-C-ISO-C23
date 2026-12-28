#include <stdio.h>

typedef unsigned int u32_t;
typedef int *int_ptr_t;

extern int shared_value;
int shared_value = 42;

static int file_private = 7;

#if defined(__STDC_VERSION__) && __STDC_VERSION__ >= 202311L
constexpr int MAX_ITEMS = 4;
thread_local int tls_counter = 10;
#else
#define MAX_ITEMS 4
_Thread_local int tls_counter = 10;
#endif

static int sum_at_least_four(const int arr[static MAX_ITEMS])
{
    static int calls = 0;
    calls++;
    register int total = 0;
    for (int i = 0; i < MAX_ITEMS; i++) {
        total += arr[i];
    }
    printf("sum_at_least_four call #%d\n", calls);
    return total;
}

int main(void)
{
    u32_t count = 4;
    int nums[MAX_ITEMS] = {1, 2, 3, 4};
    int_ptr_t p = &nums[0];

#if defined(__STDC_VERSION__) && __STDC_VERSION__ >= 202311L
    auto inferred = *p + shared_value + file_private;
    printf("auto inferred = %d, constexpr MAX_ITEMS = %d\n", inferred, MAX_ITEMS);
#else
    int inferred = *p + shared_value + file_private;
    printf("inferred = %d\n", inferred);
#endif

    tls_counter += (int)count;
    printf("sum = %d, tls_counter = %d\n", sum_at_least_four(nums), tls_counter);
    return 0;
}

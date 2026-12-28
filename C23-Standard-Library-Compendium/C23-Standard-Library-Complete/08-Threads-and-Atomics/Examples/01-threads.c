#include <stdio.h>
#include <time.h>
#if __has_include(<threads.h>)
#include <threads.h>

static mtx_t lock;
static cnd_t ready_cnd;
static once_flag init_flag = ONCE_FLAG_INIT;
static tss_t key;
static int ready = 0;

static void init_once(void) { puts("call_once executed"); }

static int worker(void *arg)
{
    (void)arg;
    call_once(&init_flag, init_once);
    tss_set(key, "thread-data");
    printf("tss_get = %s\n", (const char *)tss_get(key));

    mtx_lock(&lock);
    ready = 1;
    cnd_broadcast(&ready_cnd);
    mtx_unlock(&lock);

    struct timespec dur = {.tv_sec = 0, .tv_nsec = 1000000L};
    thrd_sleep(&dur, nullptr);
    thrd_yield();
    thrd_exit(0);
}

static int detached_worker(void *arg)
{
    (void)arg;
    return 0;
}

int main(void)
{
    mtx_init(&lock, mtx_plain | mtx_timed);
    cnd_init(&ready_cnd);
    tss_create(&key, nullptr);

    thrd_t d;
    if (thrd_create(&d, detached_worker, nullptr) == thrd_success) {
        thrd_detach(d);
    }

    thrd_t t;
    if (thrd_create(&t, worker, nullptr) == thrd_success) {
        if (mtx_trylock(&lock) == thrd_success) {
            struct timespec dl;
            timespec_get(&dl, TIME_UTC);
            dl.tv_sec += 1;
            while (!ready) {
                if (cnd_timedwait(&ready_cnd, &lock, &dl) == thrd_timedout) break;
            }
            mtx_unlock(&lock);
        }
        struct timespec dl;
        timespec_get(&dl, TIME_UTC);
        dl.tv_sec += 1;
        if (mtx_timedlock(&lock, &dl) == thrd_success) {
            mtx_unlock(&lock);
        }
        thrd_join(t, nullptr);
    }

    printf("thrd_equal(self, self) = %d\n", thrd_equal(thrd_current(), thrd_current()));
    tss_delete(key);
    cnd_destroy(&ready_cnd);
    mtx_destroy(&lock);
}
#else
int main(void) { puts("threads.h not available in this toolchain"); }
#endif

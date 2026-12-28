#include <stdio.h>
#include <time.h>

int main(void)
{
    time_t now = time(nullptr);
    struct tm tm_local, tm_utc;

#if defined(__STDC_VERSION__) && __STDC_VERSION__ >= 202311L
    localtime_r(&now, &tm_local);
    gmtime_r(&now, &tm_utc);
    time_t utc_back = timegm(&tm_utc);
    printf("difftime(utc_back, now) = %.1f\n", difftime(utc_back, now));
#else
    tm_local = *localtime(&now);
    tm_utc = *gmtime(&now);
    printf("UTC hour = %d\n", tm_utc.tm_hour);
#endif

    time_t local_back = mktime(&tm_local);
    printf("mktime diff = %.1f s\n", difftime(local_back, now));

    char text[64];
    if (strftime(text, sizeof text, "%Y-%m-%d %H:%M:%S", &tm_local) > 0) {
        printf("local: %s\n", text);
    }

    struct timespec ts;
    if (timespec_get(&ts, TIME_UTC) == TIME_UTC) {
        printf("TIME_UTC: %lld.%09ld\n", (long long)ts.tv_sec, ts.tv_nsec);
    }
#ifdef TIME_MONOTONIC
    if (timespec_get(&ts, TIME_MONOTONIC) == TIME_MONOTONIC) {
        printf("TIME_MONOTONIC: %lld.%09ld\n", (long long)ts.tv_sec, ts.tv_nsec);
    }
#endif
#ifdef TIME_ACTIVE
    if (timespec_get(&ts, TIME_ACTIVE) == TIME_ACTIVE) {
        printf("TIME_ACTIVE: %lld.%09ld\n", (long long)ts.tv_sec, ts.tv_nsec);
    }
#endif
#ifdef TIME_THREAD_ACTIVE
    if (timespec_get(&ts, TIME_THREAD_ACTIVE) == TIME_THREAD_ACTIVE) {
        printf("TIME_THREAD_ACTIVE: %lld.%09ld\n", (long long)ts.tv_sec, ts.tv_nsec);
    }
#endif
#if defined(__STDC_VERSION__) && __STDC_VERSION__ >= 202311L
    struct timespec res;
    if (timespec_getres(&res, TIME_UTC) == TIME_UTC) {
        printf("timespec_getres: %lld.%09ld\n", (long long)res.tv_sec, res.tv_nsec);
    }
#endif

    clock_t start = clock();
    volatile long sum = 0;
    for (long i = 0; i < 1000000; i++) sum += i;
    printf("CPU time: %.4f s\n", (double)(clock() - start) / CLOCKS_PER_SEC);
}

#include <stdio.h>

int main(void)
{
    int dec = 0, auto_base = 0, consumed = 0;
    unsigned int u = 0, oct = 0, hex = 0;
    float f = 0.0f;
    char ch = 0, word[16] = {0}, scan_yes[16] = {0}, scan_no[16] = {0};

    const char *input = "42 0x10 7 12 ff 3.5 Z hello abc123 % ignore";
    int matched = sscanf(input,
                         "%d %i %u %o %x %f %c %15s %15[a-z]%15[^ %%] %% %*s%n",
                         &dec, &auto_base, &u, &oct, &hex, &f,
                         &ch, word, scan_yes, scan_no, &consumed);

    printf("matched=%d dec=%d auto_base=%d u=%u oct=%u hex=%u f=%.1f\n",
           matched, dec, auto_base, u, oct, hex, f);
    printf("ch=%c word=%s scan_yes=%s scan_no='%s' consumed=%d\n",
           ch, word, scan_yes, scan_no, consumed);

#if defined(__STDC_VERSION__) && __STDC_VERSION__ >= 202311L
    unsigned int bin_val = 0;
    if (sscanf("0b10110", "%b", &bin_val) == 1) {
        printf("C23 sscanf %%b = %u\n", bin_val);
    }
#endif
    return 0;
}

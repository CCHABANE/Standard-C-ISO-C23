#include <stdio.h>

/* Referencing declaration (does not allocate storage) */
extern int ext_counter;

/* Tentative definitions (coalesce and zero-initialize at end of TU if uninitialized) */
int tentative_g;
int tentative_g;
static int tentative_s;

/* External definition (allocates storage and initializes) */
int ext_counter = 42;

int main(void)
{
    printf("ext_counter=%d tentative_g=%d tentative_s=%d\n",
           ext_counter, tentative_g, tentative_s);
    return 0;
}

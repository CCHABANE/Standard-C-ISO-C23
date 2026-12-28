#include <stdio.h>

/* File scope + External linkage */
extern int ext_var;
int ext_var = 100;

/* File scope + Internal linkage */
static int int_var = 200;

#if defined(__STDC_VERSION__) && __STDC_VERSION__ >= 202311L
constexpr int FILE_CONST = 5; /* Internal linkage in C23 */
#else
static const int FILE_CONST = 5;
#endif

/* Function prototype scope for parameter name 'proto_param' */
static int compute(int proto_param);

/* 4 Disjoint Name Spaces using the SAME identifier 'item': */
struct item {         /* 1. Tag name space */
    int item;         /* 2. Member name space (per struct/union) */
};

static int compute(int val) /* Block scope + No linkage */
{
    int local = val + ext_var + int_var + FILE_CONST; /* Block scope + No linkage */
    if (local > 0) {
        goto item;    /* Function scope + 3. Label name space */
    }
    return 0;

item:                 /* 3. Label name space */
    return local;
}

int main(void)
{
    struct item item = {.item = 42}; /* 4. Ordinary identifier name space */
    printf("struct.member=%d, compute=%d\n", item.item, compute(item.item));
    return 0;
}

%:include <stdio.h>
%:include <stdarg.h>

#define STR(x) #x
#define PASTE(a, b) a ## b

/* Vendor-prefixed attribute separator :: (C23; ignored if unrecognized) */
[[myvendor::note]]
static int sum_var(int count, ...)
<%
    va_list args;
    va_start(args, count);
    int total = 0;
    for (int i = 0; i < count; i++) <%
        total += va_arg(args, int);
    %>
    va_end(args);
    return total;
%>

int main(void)
<%
    int PASTE(num, 1) = 12;
    int arr<:3:> = <%1, 2, 3%>;
    printf("STR=%s num1=%d arr[2]=%d sum_var=%d\n",
           STR(C23_punctuators), num1, arr<:2:>, sum_var(3, 1, 2, 3));
    puts("Note: %:%: is the digraph equivalent of ## in preprocessor macros.");
    return 0;
%>

#include <stdio.h>

#include <stdio.h>

int main(void) {
    // 1. char (sur 1 octet : caractère ou petit entier)
    signed char s_char = -65;
    unsigned char u_char = 'A'; // 'A' vaut 65 en ASCII

    printf("signed char        : %d\n", s_char);
    printf("unsigned char      : %c (code ASCII : %u)\n\n", u_char, u_char);

    // 2. short
    signed short s_short = -32000;
    unsigned short u_short = 65000;

    printf("signed short       : %hd\n", s_short);
    printf("unsigned short     : %hu\n\n", u_short);

    // 3. int
    signed int s_int = -2000000;
    unsigned int u_int = 4000000U;

    printf("signed int         : %d\n", s_int);
    printf("unsigned int       : %u\n\n", u_int);

    // 4. long int
    signed long int s_long = -1000000000L;
    unsigned long int u_long = 2000000000UL;

    printf("signed long int    : %ld\n", s_long);
    printf("unsigned long int  : %lu\n\n", u_long);

    // 5. long long int
    signed long long int s_llong = -9000000000000000000LL;
    unsigned long long int u_llong = 18000000000000000000ULL;

    printf("signed long long   : %lld\n", s_llong);
    printf("unsigned long long : %llu\n\n", u_llong);

    // 6. Flottants (pas de signed / unsigned)
    float f = 3.14f;
    double d = 3.1415926535;
    long double ld = 3.141592653589793238L;

    printf("float              : %f\n", f);
    printf("double             : %lf\n", d);
    printf("long double        : %Lf\n", ld);

    return 0;
}
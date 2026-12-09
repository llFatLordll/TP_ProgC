#include<stdio.h>
#include<string.h>

#include <stdio.h>

int main(void) {
    // 1. char (signé et non-signé)
    printf("signed char        : %zu octet(s)\n", sizeof(signed char));
    printf("unsigned char      : %zu octet(s)\n\n", sizeof(unsigned char));

    // 2. short (signé et non-signé)
    printf("signed short       : %zu octet(s)\n", sizeof(signed short));
    printf("unsigned short     : %zu octet(s)\n\n", sizeof(unsigned short));

    // 3. int (signé et non-signé)
    printf("signed int         : %zu octet(s)\n", sizeof(signed int));
    printf("unsigned int       : %zu octet(s)\n\n", sizeof(unsigned int));

    // 4. long int (signé et non-signé)
    printf("signed long int    : %zu octet(s)\n", sizeof(signed long int));
    printf("unsigned long int  : %zu octet(s)\n\n", sizeof(unsigned long int));

    // 5. long long int (signé et non-signé)
    printf("signed long long   : %zu octet(s)\n", sizeof(signed long long int));
    printf("unsigned long long : %zu octet(s)\n\n", sizeof(unsigned long long int));

    // 6. Nombres à virgule flottante (pas de version signed/unsigned)
    printf("float              : %zu octet(s)\n", sizeof(float));
    printf("double             : %zu octet(s)\n", sizeof(double));
    printf("long double        : %zu octet(s)\n", sizeof(long double));

    return 0;
}
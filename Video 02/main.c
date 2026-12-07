#include <stdio.h>
#include <limits.h> // Integer and char limits
#include <float.h> // Floating point limits
#include <stdint.h>
#include <sys/_types/_u_int16_t.h>

int main() {

    // // Integer 
    int a;
    printf("Regular Int: Size: %li | Range: %d to %d\n", sizeof(a), INT_MIN, INT_MAX);

    // // Char
    // char c; 
    // printf("Size: %li | Range: %d to %d\n", sizeof(c), CHAR_MIN, CHAR_MAX);

    // // Float
    // float f;
    // printf("Size: %li | Range: %f to %f\n", sizeof(f), -FLT_MAX, FLT_MAX);

    // // Double
    // double d; 
    // printf("Size: %li | Range: %lf to %lf\n", sizeof(d), -DBL_MAX, DBL_MAX);

    // Short
    // short int si;
    // printf("Size: %li | Range: %d to %d\n", sizeof(si), SHRT_MIN, SHRT_MAX);

    // Long
    // long int li; //li
    // long long int lli; //lli
    // long double dl; // %Lf
    // printf("Size: %li | Range: %li to %li\n", sizeof(li), LONG_MIN, LONG_MAX);
    // printf("Size: %li | Range: %lli to %lli\n", sizeof(lli), LONG_LONG_MIN, LONG_LONG_MAX);
    // printf("Size: %li | Range: %Lf to %Lf\n", sizeof(dl), LDBL_MIN, LDBL_MAX);

    // Unsigned 
    int ui = -1;
    // char uc = 'c';
    // printf("Value: %u | Size: %li | Range: 0 to %u\n", ui, sizeof(ui), UINT_MAX);
    // printf("Value: %u | Size: %li | Range: 0 to %u\n", uc, sizeof(uc), UCHAR_MAX);


    return 0;
}
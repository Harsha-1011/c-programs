#include <stdio.h>

unsigned int reverseBits(unsigned int n) {
    unsigned int result = 0;
    for (int i = 0; i < 32; i++) {
        result <<= 1;       // Shift result left to make space
        result |= n & 1;    // Add the least significant bit of n
        n >>= 1;            // Shift n right to process the next bit
    }
    return result;
}

int main() {
    unsigned int n;

    // Read input
    printf("Enter a 32-bit unsigned integer: ");
    scanf("%u", &n);

    // Reverse bits
    unsigned int reversed = reverseBits(n);

    // Display result
    printf("Reversed bits = %u\n", reversed);

    return 0;
}


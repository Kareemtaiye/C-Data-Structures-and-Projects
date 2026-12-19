.globl fast_multiply_add

// int fast_multiply_add(int a, int b, int c);
// inputs: a0 = a, a1 = b, a2 = c
// Output: a0 = (a * b) + c
fast_multiply_add:
    mul a0, a0, a1      // a0 = a * b
    add a0, a0, a2      // a0 = (a * b) + c
    ret                 // Return to caller


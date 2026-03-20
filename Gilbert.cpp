#include <iostream>
#include <cstdlib>

int g_num1 = 10;

int adder(int n1, int n2) {
    return n1 + n2;   // simplified – tmp not needed
}

int main() {
    int* ptr1 = static_cast<int*>(malloc(sizeof(int)));
    if (!ptr1) return 1;
    *ptr1 = 5;

    int a = 3, b = 5, c = 100;

    int* ptr2 = static_cast<int*>(malloc(sizeof(int)));
    if (!ptr2) { free(ptr1); return 1; }
    *ptr2 = 10;

    c = adder(a, b);

    free(ptr2);
    free(ptr1);

    return 0;
}
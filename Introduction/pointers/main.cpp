#include <iostream>
#include <cstdlib>
#include <cmath>
#include <cstdio> 

void update(int *ptr1, int *ptr2){

    // Store original value of ptr1 before overwriting
    int sum = *ptr1 + *ptr2;
    int diff = abs(*ptr1 - *ptr2);

    // Update the value of memory address
    *ptr1 = sum;
    *ptr2 = diff;

    printf("memory address: %p %p\n", ptr1, ptr2);
}

int main(){
    int ptr1, ptr2;

    std::cin >> ptr1 >> ptr2;

    update(&ptr1, &ptr2);

    // Sum operation
    printf("%d\n", ptr1);

    // Absolute subtraction
    printf("%d\n", ptr2);

    return 0;
}

// Note:
// Pointer change its memory address when we don't assign Dereference operator (*).

// e.g:
    // int x = 10, y = 20;
    // int *ptr = &x; // ptr holds the address of x (e.g., 0x100)

    // ptr = &y;      // ptr now holds the address of y (e.g., 0x104)
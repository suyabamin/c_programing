#include <stdio.h>

int main() {
    // Declare an integer variable num and initialize it with any value
    int num = 10;

    // Declare a pointer variable and assign the address of num to it
    int *ptr = &num;

    // Print the value of num before modification
    printf("Value of num before modification: %d\n", num);

    // Use the pointer to double the value of num
    *ptr *= 2;

    // Print the value of num after modification
    printf("Value of num after modification: %d\n", num);

    return 0;
}

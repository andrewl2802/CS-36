#include <stdio.h>

void fibonacci(int n);
void fibonacciHelper(int n, int first, int second);

int main(void) {
    int n = 0;

    printf("Enter a number between 1 - 20: ");
    scanf("%d", &n);

    puts("");

    fibonacci(n);

    puts("");

    return 0;
}

void fibonacci(int n) {
    printf("Fibonacci Series up to %d terms:\n", n);
    fibonacciHelper(n, 0, 1);
}

void fibonacciHelper(int n, int first, int second) {
    if (n <= 0) {
        return;
    }

    printf("%d ", first);

    fibonacciHelper(n - 1, second, first + second);
}

/*

Part 2 Answers:

1. What does this function do?

This function searches through a linked list and deletes the first node that contains the char value passed into the function. Since it receives a pointer to the start pointer, it can also update the start of the list if the first node is deleted.

2. What is the first if statement looking for?

The first if statement checks if the value being searched for is in the first node of the linked list. If the first node contains the value, the function moves the start pointer to the next node and frees the old first node.

3. What is the while loop doing?

The while loop moves through the linked list until it either reaches the end of the list or finds a node whose data matches the value. It uses prevPtr to keep track of the previous node and currPtr to check the current node.


Part 3 Answers:

Function 1:
The error is that y does not have a data type. In C, every parameter needs its own type.

Function 2:
The error is that the function is void, but it is trying to return an integer value. A void function cannot return a value.

Function 3:
The error is that the assignments are backwards. The code should update max, not update y or z.
There is also a logic problem because z should be checked separately, not only inside the else.

*/
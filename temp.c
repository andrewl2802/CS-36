// ---- M14b Quiz code along (stack.c) ----
#include <stdio.h>
#include <stdlib.h> // malloc(), free()

typedef struct listNode {
    char data;
    struct listNode* nextPtr;
} ListNode;

typedef struct stack {
    int count;
    ListNode* startPtr;
} Stack;

// Prototypes
void push(Stack*, char valueToInsert);   // Insert onto a Stack
void pop(Stack*);                        // Remove from a Stack
void printStack(Stack*);                 // Print a Stack

int main() {

    // Create Stack
    Stack stack1;
    stack1.count = 0;
    stack1.startPtr = NULL;

    // Insert nodes onto our Stack
    push(&stack1, 'a');
    push(&stack1, 'b');
    push(&stack1, 'c');
    push(&stack1, 'd');

    // Print Stack
    printStack(&stack1);

    // Delete two nodes from Stack
    pop(&stack1);
    pop(&stack1);

    // Print Stack
    printStack(&stack1);

    puts("\n");
} // ends main

void push(Stack* s_push, char valueToInsert) {
    
    ListNode* newPtr = (ListNode*)malloc(sizeof(ListNode));
    if (newPtr == NULL) { puts("Error"); }
    else {
        newPtr->data = valueToInsert;
        newPtr->nextPtr = s_push->startPtr;
        
        s_push->startPtr = newPtr;
        s_push->count++;
        
        newPtr = NULL;
    } // end else
} // end push

void pop(Stack* s_pop) {

    if (s_pop->startPtr != NULL) {
        ListNode* nodeToRemove = s_pop->startPtr;
        
        s_pop->startPtr = nodeToRemove->nextPtr;
        
        nodeToRemove->data = ' ';
        nodeToRemove->nextPtr = NULL;
        free(nodeToRemove);
        nodeToRemove = NULL;
    } // ends if
    else {
        puts("Stack is empty");
    } // ends else
} // end pop

void printStack(Stack* s_print) {

    ListNode* printPtr = s_print->startPtr;
    
    printf("\nStack: ");

    while (printPtr != NULL) {
        printf("%c -> ", printPtr->data);
        printPtr = printPtr->nextPtr;
    } // end while
    puts("NULL");
} // end printStack()
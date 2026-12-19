// M14a Quiz Code Along
#include <stdio.h>
#include <stdlib.h> // malloc(), free()

typedef struct listNode {
    char data;
    struct listNode* nextPtr;
} ListNode;

int main() {

    // Create startPtr to a Linked List
    ListNode* startPtr = NULL;

    // Insert first noode
    char value = 'a';
    ListNode* newPtr = (ListNode*)malloc(sizeof(ListNode));
    if (newPtr == NULL) { return 1; }

    (*newPtr).data = value;
    newPtr->nextPtr = NULL;

    startPtr = newPtr;
    newPtr = NULL;

    // Insert a node at the beginning of a linked list
    value = 'b';
    newPtr = (ListNode*)malloc(sizeof(ListNode));
    if (newPtr == NULL) { return 1; }

    newPtr->data = value;
    newPtr->nextPtr = startPtr;

    startPtr = newPtr;
    newPtr = NULL;

    // Insert a node at the beginning of a linked list
    value = 'c';
    newPtr = (ListNode*)malloc(sizeof(ListNode));
    if (newPtr == NULL) { return 1; }

    newPtr->data = value;
    newPtr->nextPtr = startPtr;

    startPtr = newPtr;
    newPtr = NULL;

    // Print the linked list
    printf("\n List --> ");
    ListNode* printPtr = startPtr;
    while (printPtr != NULL) {
        printf("%c -> ", printPtr->data);
        printPtr = printPtr->nextPtr;
    }
    puts("NULL\n");
  
    // Delete a node
    char vToDel = 'a';

    // Check first node
    if (vToDel == startPtr->data) {
        ListNode* deletePtr = startPtr;
        startPtr = startPtr->nextPtr;

      // 3 steps to delete a node
      deletePtr->data = ' ';
      deletePtr->nextPtr = NULL;
      free(deletePtr);
      deletePtr = NULL;
        
    }
    // Delete node ...not first
    else {
        ListNode* prevPtr = startPtr;
        ListNode* currPtr = startPtr->nextPtr;
        while (currPtr != NULL && (currPtr->data != vToDel) ) {
            prevPtr = currPtr;
            currPtr = currPtr->nextPtr;
        }
      // Found node to delete
        if (currPtr != NULL) {
            prevPtr->nextPtr = currPtr->nextPtr;
            currPtr->data = ' ';
            currPtr->nextPtr = NULL;
            free(currPtr);
            currPtr = NULL;
            prevPtr = NULL;
        }// if node is found to delete
    }// else (node to delete is not first)

    // Print the linked list
    printf("\n (after deleting 'a' ) List --> ");
    printPtr = startPtr;
    while (printPtr != NULL) {
        printf("%c -> ", printPtr->data);
        printPtr = printPtr->nextPtr;
    }
    puts("NULL\n");
}
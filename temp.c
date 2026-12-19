#include <stdio.h>
#include <stdlib.h> // malloc() free()

typedef struct listNode {
  int data;
  struct listNode* nextPtr;
} ListNode;

int main() {
  // Create pointer to our Linked List
  ListNode* startPtr = NULL;

  // Create first node
  ListNode* newPtr = (ListNode*)malloc(sizeof(ListNode));
  // (*newPtr).data = 17;
  newPtr->data = 17;
  newPtr->nextPtr = NULL;
  startPtr = newPtr;
  newPtr = NULL;

  // Insert new node at beginning
  newPtr = (ListNode*)malloc(sizeof(ListNode));
  newPtr->data = 29;
  newPtr->nextPtr = startPtr;

  startPtr = newPtr;
  newPtr = NULL;

  // Print Linked List
  printf("\nList is ---> ");
  ListNode* printPtr = startPtr;

  while (printPtr != NULL) {
    printf("%i -> ", printPtr->data);
    printPtr = printPtr->nextPtr;
  }
  printf("NULL\n");

  
}
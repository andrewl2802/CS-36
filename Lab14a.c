#include <stdio.h>
#include <stdlib.h>

typedef struct listNode {
   char data;
   struct listNode* nextPtr;
} ListNode;

ListNode* insertNode(ListNode* startPtr, char value);
ListNode* deleteNode(ListNode* startPtr, char value);
void printList(ListNode* startPtr);

int main(void) {
   ListNode* startPtr = NULL;

   // Insert nodes so list becomes: a -> b -> c -> d -> e
   startPtr = insertNode(startPtr, 'e');
   startPtr = insertNode(startPtr, 'd');
   startPtr = insertNode(startPtr, 'c');
   startPtr = insertNode(startPtr, 'b');
   startPtr = insertNode(startPtr, 'a');

   printList(startPtr);

   // Delete d
   startPtr = deleteNode(startPtr, 'd');

   printList(startPtr);

   return 0;
}

ListNode* insertNode(ListNode* startPtr, char value) {
   ListNode* newPtr = (ListNode*)malloc(sizeof(ListNode));

   if (newPtr == NULL) {
      return startPtr;
   }

   newPtr->data = value;
   newPtr->nextPtr = startPtr;
   startPtr = newPtr;

   return startPtr;
}

ListNode* deleteNode(ListNode* startPtr, char value) {
   if (startPtr == NULL) {
      return startPtr;
   }

   // Delete first node if it matches
   if (startPtr->data == value) {
      ListNode* tempPtr = startPtr;
      startPtr = startPtr->nextPtr;
      free(tempPtr);
      tempPtr = NULL;
      return startPtr;
   }

   // Delete node if not first
   ListNode* prevPtr = startPtr;
   ListNode* currPtr = startPtr->nextPtr;

   while (currPtr != NULL && currPtr->data != value) {
      prevPtr = currPtr;
      currPtr = currPtr->nextPtr;
   }

   if (currPtr != NULL) {
      ListNode* tempPtr = currPtr;
      prevPtr->nextPtr = currPtr->nextPtr;
      free(tempPtr);
      tempPtr = NULL;
   }

   return startPtr;
}

void printList(ListNode* startPtr) {
   ListNode* printerPtr = startPtr;

   printf("startPtr -> ");

   while (printerPtr != NULL) {
      printf("%c", printerPtr->data);

      if (printerPtr->nextPtr != NULL) {
         printf(" -> ");
      }

      printerPtr = printerPtr->nextPtr;
   }

   printf("\n");
}
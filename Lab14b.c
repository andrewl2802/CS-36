#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct listNode {
   char data;
   struct listNode* nextPtr;
} ListNode;

typedef struct stack {
   int count;
   ListNode* startPtr;
} Stack;

// Prototypes
void push(Stack* s_push, char valueToInsert);
char pop(Stack* s_pop);
void printStack(Stack* s_print);
void palindrome(char* word, int size);

int main(void) {
   char word[100];
   int size;

   printf("Enter a word: ");
   scanf("%99s", word);

   size = strlen(word);

   palindrome(word, size);

   return 0;
}

void push(Stack* s_push, char valueToInsert) {
   ListNode* newPtr = (ListNode*)malloc(sizeof(ListNode));

   if (newPtr == NULL) {
      puts("Error");
   }
   else {
      newPtr->data = valueToInsert;
      newPtr->nextPtr = s_push->startPtr;

      s_push->startPtr = newPtr;
      s_push->count++;
   }
}

char pop(Stack* s_pop) {
   char value = '\0';

   if (s_pop->startPtr != NULL) {
      ListNode* nodeToRemove = s_pop->startPtr;
      value = nodeToRemove->data;

      s_pop->startPtr = nodeToRemove->nextPtr;
      s_pop->count--;

      free(nodeToRemove);
      nodeToRemove = NULL;
   }

   return value;
}

void printStack(Stack* s_print) {
   ListNode* printPtr = s_print->startPtr;

   printf("\nStack: ");

   while (printPtr != NULL) {
      printf("%c -> ", printPtr->data);
      printPtr = printPtr->nextPtr;
   }

   puts("NULL");
}

void palindrome(char* word, int size) {
   Stack stack1;
   int i;
   int isPalindrome = 1;
   char poppedChar;

   stack1.count = 0;
   stack1.startPtr = NULL;

   for (i = 0; i < size; i++) {
      push(&stack1, word[i]);
   }

   for (i = 0; i < size; i++) {
      poppedChar = pop(&stack1);

      if (word[i] != poppedChar) {
         isPalindrome = 0;
      }
   }

   if (isPalindrome == 1) {
      printf("%s is a palindrome\n", word);
   }
   else {
      printf("%s is not a palindrome\n", word);
   }
}
// ----Lab M16a -- In-Class Lab ---
#include <stdio.h>
#include <stdlib.h> // malloc(), free()

typedef struct jedi {
  char* name;
  int midichlorians;
  struct jedi* nextJedi;
} Jedi;

int main() {
  Jedi* startPtr = NULL;

  // Insert first node
  Jedi* newNodePtr = (Jedi*)malloc(sizeof(Jedi));
  if (newNodePtr == NULL) { return 1; }

  newNodePtr->name = "Rey";
  newNodePtr->midichlorians = 28000;
  newNodePtr->nextJedi = NULL;

  startPtr = newNodePtr;
  newNodePtr = NULL;
  
  // Insert Second Node
  newNodePtr = (Jedi*)malloc(sizeof(Jedi));
  if (newNodePtr == NULL) { return 1; }

  newNodePtr->name = "Luke";
  newNodePtr->midichlorians = 28000;
  newNodePtr->nextJedi = startPtr;

  startPtr = newNodePtr;
  newNodePtr = NULL;

  // Print Linked List
  Jedi* printPtr = startPtr;
  
  printf("\nList of Jedi: ");
  while (printPtr != NULL) {
    printf("%s ", printPtr->name);
    if (printPtr->nextJedi != NULL) {
      printf("%s", "-> ");
    }
    printPtr = printPtr->nextJedi;
  }
  puts("");

  // Delete our linked list
  Jedi* cleanPtr = startPtr;
  
  while (cleanPtr != NULL) {
    startPtr = startPtr->nextJedi;
    // delete data
    cleanPtr->name = "";
    cleanPtr->midichlorians = 0;
    cleanPtr->nextJedi = NULL;
    // release memory back to OS
    free(cleanPtr);
    // point elsewhere
    cleanPtr = startPtr;
  }
  
}
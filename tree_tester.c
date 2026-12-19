// ---- Quiz M15a Code-Along (tree_tester.c) ----
#include <stdio.h>
#include <time.h> // time() for random nums
#include <stdlib.h> // rand(), srand()
#include "Tree.h"

int main () {

  TreeNode* my_tree = NULL;

  printf("Numbers inserted are: ");
  srand(time(NULL));
  for (int i = 1; i <= 10; i++) {
    int rando = rand() % 100;
    printf("%4i", rando);
    my_tree = insertNode(my_tree, rando);
  }

  printf("\n\nPrintTree resuults: ");
  printTree(my_tree);
  puts("\n");
  
} // end main
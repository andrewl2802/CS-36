#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "tree.h"

int main() {

    TreeNode* my_tree = NULL;

    puts("\nManually inserting values:");

    // REQUIRED for height = 4
    my_tree = insertNode(my_tree, 7);
    my_tree = insertNode(my_tree, 6);
    my_tree = insertNode(my_tree, 5);
    my_tree = insertNode(my_tree, 4);
    my_tree = insertNode(my_tree, 9);

    puts("\nPrint tree in ascending order:");
    printTree(my_tree);

    puts("\n\nPrint tree in descending order:");
    printTreeDesc(my_tree);

    printf("\n\nTree Height: %d\n", treeHeight(my_tree));

    return 0;
}
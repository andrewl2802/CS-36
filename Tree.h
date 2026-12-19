// ---- Quiz M15a Code-Along (tree.h) ----
// Include Guard
#ifndef TREE_H
#define TREE_H

#include <stdio.h>
#include <stdlib.h> // malloc(), free()

typedef struct treeNode {
  struct treeNode* leftPtr;
  int data;
  struct treenode* rightPtr;
} TreeNode;


// ---- Prototypes ----
TreeNode* insertNode(TreeNode*, int);
void printTree(TreeNode*);

// ----Function Defintions

TreeNode* insertNode(TreeNode* sPtr, int value) {
  // if tree is empty
  if (sPtr == NULL) {
    TreeNode* newNode = malloc(sizeof(TreeNode));
    if (newNode == NULL) {
      puts("Insert Failed");
      return sPtr;
    }
    (*newNode).leftPtr = NULL;
    newNode->data = value;
    newNode->rightPtr = NULL;
        
    return newNode;
  } // if tree is empty
  else { // if tree is not empty
    // check which branch our new value is in
    if (value < sPtr->data) {
      sPtr->leftPtr = insertNode(sPtr->leftPtr, value);
    }
    else if (value > sPtr->data) {
      sPtr->rightPtr = insertNode(sPtr->rightPtr, value);
    }
    else { // duplicate value ... don't insert
      printf("%i is a duplicate...not inserted", value);
    }
    return sPtr;
  } // end else ... tree is not empty
} // insertNode()

void printTree(TreeNode* sPtr) { 
  
  // recursively traverse tree
  if (sPtr == NULL) {
    return;
  }
  printTree(sPtr->leftPtr);  // go down left (smaller) branch
  printf("%4d", sPtr->data); // print current node
  printTree(sPtr->rightPtr); // go down right (larger) branch
} // end printTree()

#endif
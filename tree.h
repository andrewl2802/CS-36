#ifndef TREE_H //Include Guard
#define TREE_H

#include <stdio.h>
#include <stdlib.h>  //malloc()

typedef struct treeNode {
    struct treeNode* leftPtr;
    int data;
    struct treeNode* rightPtr;
} TreeNode;

//----Prototypes

TreeNode* insertNode(TreeNode*, int);
void printTree(TreeNode*);
void printTreeDesc(TreeNode*);   // NEW
int treeHeight(TreeNode*);       // NEW


//----Function Definitions

TreeNode* insertNode(TreeNode* startPtr, int value){
    // if tree is empty
    if (startPtr == NULL) {
        TreeNode* newNode = (TreeNode*)malloc(sizeof(TreeNode));

        if (newNode == NULL){ //malloc failed
            puts("Insert failed");
            return startPtr;
        }

        newNode->data = value;
        newNode->leftPtr = NULL;
        newNode->rightPtr = NULL;
        return newNode;

    }
    else {
        if (value < startPtr->data) {
            startPtr->leftPtr = insertNode(startPtr->leftPtr, value);
        }
        else if (value > startPtr->data) {
            startPtr->rightPtr = insertNode(startPtr->rightPtr, value);
        }
        else {
            printf("%s", "dup");
        }
        return startPtr;
    }
}

void printTree(TreeNode* startPtr) {
    if (startPtr == NULL) {
        return;
    }
    printTree(startPtr->leftPtr);
    printf("%4d", startPtr->data);
    printTree(startPtr->rightPtr);
}

// ----------- NEW FUNCTION 1 -----------
void printTreeDesc(TreeNode* startPtr) {
    if (startPtr == NULL) {
        return;
    }
    printTreeDesc(startPtr->rightPtr);   // reverse order
    printf("%4d", startPtr->data);
    printTreeDesc(startPtr->leftPtr);
}

// ----------- NEW FUNCTION 2 -----------
int treeHeight(TreeNode* startPtr) {
    if (startPtr == NULL) {
        return 0;
    }

    int leftHeight = treeHeight(startPtr->leftPtr);
    int rightHeight = treeHeight(startPtr->rightPtr);

    if (leftHeight > rightHeight) {
        return leftHeight + 1;
    } else {
        return rightHeight + 1;
    }
}

#endif
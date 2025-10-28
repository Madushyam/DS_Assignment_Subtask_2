#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include"subtask1.h"

Tree* createNode(int val){
    Tree *newNode = (Tree*)malloc(sizeof(Tree));
    newNode->val = val;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

void countMinDomSet(Tree *root,int set[],int leaf[],int cover[]) {
    if (root == NULL) return;

    countMinDomSet(root->left,set,leaf,cover);
    countMinDomSet(root->right,set,leaf,cover);

    if (root->left == NULL && root->right == NULL) {
        leaf[root->val] = 1;
        cover[root->val] = 0;
        return;
    }

    if ((root->left && leaf[root->left->val]) || (root->right && leaf[root->right->val])) {
        set[root->val] = 1;
        leaf[root->val] = 0;
        cover[root->val] = 1;
        return;
    }

    if (((root->left && set[root->left->val] == 1) || 
         (root->right && set[root->right->val] == 1)) && set[root->val]==0) {
        cover[root->val] = 1;
        leaf[root->val] = 0;
        return;
    }

    if (((root->left && cover[root->left->val] == 0) || 
         (root->right && cover[root->right->val] == 0)) && set[root->val]==0) {
        set[root->val] = 1;
        cover[root->val] = 1;
        leaf[root->val] = 0;
        return;
    }

    cover[root->val] = 0;
    leaf[root->val] = 0;
}


int countNumNodes(int set[],int size){
    int count = 0;
    for(int i=1;i<=size;i++){
        if(set[i]==1){
            count++;
        }
    }
    return count;
}

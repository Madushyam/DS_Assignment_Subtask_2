#ifndef SBTK1_H
#define SBTK1_H

typedef struct Tree {
    int val;
    struct Tree *left;
    struct Tree *right;
} Tree;

Tree* createNode(int val);

void countMinDomSet(Tree *root,int set[],int leaf[],int cover[]);

int countNumNodes(int set[],int size);

#endif
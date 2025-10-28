#include <stdio.h>
#include <stdlib.h>
#include "subtask1.h"
#include "subtask2.h"

typedef struct Queue {
    Tree **arr;
    int front;
    int rear;
    int size;
} Queue;

Queue* createQueue(int n){
    Queue *q=(Queue*)malloc(sizeof(Queue));
    q->arr=(Tree**)malloc(n*sizeof(Tree*));
    q->front=0;
    q->rear=0;
    q->size=n;
    return q;
}

void enqueue(Queue *q, Tree *node){
    if(q->rear < q->size) q->arr[q->rear++]=node;
}

Tree* dequeue(Queue *q){
    if(q->front< q->rear) return q->arr[q->front++];
    return NULL;
}

Tree* buildTree(int level[], int n){
    if((n==0)||level[0]==0) return NULL;

    int nodeVal=1;
    Tree *root=createNode(nodeVal++);
    Queue *q=createQueue(n);
    enqueue(q,root);

    int i=1;

    while(i<n){
        Tree *cur=dequeue(q);
        if(!cur) continue;

        if(i<n && level[i] ==1){
            cur->left=createNode(nodeVal++);
            enqueue(q,cur->left);
        }
        i++;

        if(i<n && level[i]==1){
            cur->right=createNode(nodeVal++);
            enqueue(q,cur->right);
        }
        i++;
    }

    free(q->arr);
    free(q);
    return root;
}


int main(){
    int n;
    printf("Enter number of nodes: ");
    scanf("%d",&n);

    int *levelOrder=(int*)malloc(n*sizeof(int));
    printf("Enter level order (0 for null, 1 for node): ");
    for(int i=0;i<n;i++){
        scanf("%d",&levelOrder[i]);
    }

    Tree *root=buildTree(levelOrder, n);

    int *set=(int*)calloc(n+1,sizeof(int));
    int *cover=(int*)calloc(n+1,sizeof(int));
    int *leaf=(int*)calloc(n+1,sizeof(int));
    countMinDomSet(root,set,leaf,cover);

    int m=countNumNodes(set,n);
    printf("Minimum number of phones: %d\n",m);

    int l,r;
    printf("Enter l and r for cacti range: ");
    scanf("%d %d",&l,&r);

    int outOfRange=countCactiOut(set,n,l,r);
    printf("Number of phone pairs outside the range: %d\n",outOfRange);

    free(levelOrder);
    free(set);

    return 0;
}

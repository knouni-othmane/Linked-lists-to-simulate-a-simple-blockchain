#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include <stdio.h>

typedef struct Node {
    int data;
    struct Node* next;
} Node;

Node *creatNode(int data);
Node *InsertNode(int data, Node *head);
Node *deleteNode(int data, Node *head);
void Displaylist(Node *head);

#endif // LINKEDLIST_H
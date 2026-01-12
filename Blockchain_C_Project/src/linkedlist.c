#include <stdio.h>
#include <stdlib.h>
#include "linkedlist.h"

Node *creatNode(int data){
    Node *head = (Node *)malloc(sizeof(Node));
    head->data = data;
    head->next = NULL;
    return head;
}

Node *InsertNode(int data, Node *head){
    if(!head){
        return creatNode(data);
    }
    Node *current = head;
    while(current->next){
        current = current->next;
    }
    current->next = creatNode(data);
    return head;
}

Node *deleteNode(int data, Node *head){
    if(!head){
        return NULL;
    }
    if(head->data == data){
        Node *temp = head;
        head = head->next;
        free(temp);
        return head;
    }
    Node *current = head;
    while(current->next && current->next->data != data){
        current = current->next;
    }
    if(current->next){
        Node *temp = current->next;
        current->next = temp->next;
        free(temp);
    }
    else{
        printf("Data not found\n");
    }
    return head;
}

void Displaylist(Node *head){
    if(!head){
        printf("list is empty");
        return;
    }
    while(head){
        printf("%d ->", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

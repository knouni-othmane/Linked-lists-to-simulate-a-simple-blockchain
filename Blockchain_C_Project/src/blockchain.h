#ifndef BLOCKCHAIN_H
#define BLOCKCHAIN_H

#include<stdio.h>
#include <time.h>

typedef struct Block {
    int index;
    time_t timestamp;
    char data[256];
    char hash[100];
    char prev_hash[64];
    int nonce;
    struct Block *next;
} Block;

Block*creatBlock(int index,const char *data,const char *prev_Hash);
void mineBlock(Block *block);
void insertBlock(Block **head,Block* newBlock);
int validateChain(Block *head);
void displayBlockchain(Block *head);
void initializeBlockchain(Block** head);

#endif
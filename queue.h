
#ifndef QUEUE_H_INCLUDED
#define QUEUE_H_INCLUDED

#include "types.h"

struct NodeMonster {
    Monster info;
    NodeMonster *next;
};

struct QueueMonster {
    NodeMonster *head;
    NodeMonster *tail;
    int jumlah;
};

void initQueue(QueueMonster &q);
bool isEmptyQueue(QueueMonster q);
void enqueue(QueueMonster &q, Monster m);
bool dequeue(QueueMonster &q, Monster &keluar);
void tampilAntrean(QueueMonster q);
void kosongkanQueue(QueueMonster &q);

#endif

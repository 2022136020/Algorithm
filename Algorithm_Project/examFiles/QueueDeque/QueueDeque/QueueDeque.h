#ifndef QUEUEDEQUE_H
#define QUEUEDEQUE_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_SIZE 500001

typedef struct {
    int data[MAX_SIZE];
    int front;
    int rear;
    int size;
} Queue;

typedef struct DequeNode {
    int data;
    struct DequeNode* prev;
    struct DequeNode* next;
} DequeNode;

typedef struct {
    DequeNode* front;
    DequeNode* rear;
    int size;
} Deque;

void Queue_Init(Queue* q);
int  Queue_IsEmpty(Queue* q);
int  Queue_Size(Queue* q);
void Queue_Push(Queue* q, int data);
int  Queue_Pop(Queue* q);
int  Queue_Front(Queue* q);

void Deque_Init(Deque* dq);
int  Deque_IsEmpty(Deque* dq);
int  Deque_Size(Deque* dq);
void Deque_PushFront(Deque* dq, int data);
void Deque_PushRear(Deque* dq, int data);
int  Deque_PopFront(Deque* dq);
int  Deque_PopRear(Deque* dq);
int  Deque_PeekFront(Deque* dq);
int  Deque_PeekRear(Deque* dq);
void Deque_Free(Deque* dq);

int CardGame(int n);

#endif
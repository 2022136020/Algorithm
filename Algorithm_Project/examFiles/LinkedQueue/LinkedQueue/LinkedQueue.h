#pragma once

typedef char element;

typedef struct QNode {        // 연결 큐의 노드를 구조체로 정의
    element data;
    struct QNode* link;
} QNode;

typedef struct {              // front와 rear 포인터를 구조체로 정의
    QNode* front, * rear;
} LQueueType;

LQueueType* createLinkedQueue();
int isLQEmpty(LQueueType* LQ);
void enLQueue(LQueueType* LQ, element item);
element deLQueue(LQueueType* LQ);
element peekLQ(LQueueType* LQ);
void printLQ(LQueueType* LQ);
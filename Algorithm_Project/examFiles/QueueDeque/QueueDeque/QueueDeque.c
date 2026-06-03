#include "QueueDeque.h"

void Queue_Init(Queue* q) {
    q->front = 0;
    q->rear = 0;
    q->size = 0;
}

int Queue_IsEmpty(Queue* q) {
    return q->size == 0;
}

int Queue_Size(Queue* q) {
    return q->size;
}

void Queue_Push(Queue* q, int data) {
    if (q->size >= MAX_SIZE) {
        printf("[Queue] 큐가 가득 찼습니다.\n");
        return;
    }
    q->data[q->rear] = data;
    q->rear = (q->rear + 1) % MAX_SIZE;
    q->size++;
}

int Queue_Pop(Queue* q) {
    if (Queue_IsEmpty(q)) {
        printf("[Queue] 큐가 비어 있습니다.\n");
        return -1;
    }
    int val = q->data[q->front];
    q->front = (q->front + 1) % MAX_SIZE;
    q->size--;
    return val;
}

int Queue_Front(Queue* q) {
    if (Queue_IsEmpty(q)) {
        printf("[Queue] 큐가 비어 있습니다.\n");
        return -1;
    }
    return q->data[q->front];
}

void Deque_Init(Deque* dq) {
    dq->front = NULL;
    dq->rear = NULL;
    dq->size = 0;
}

int Deque_IsEmpty(Deque* dq) {
    return dq->size == 0;
}

int Deque_Size(Deque* dq) {
    return dq->size;
}

void Deque_PushFront(Deque* dq, int data) {
    DequeNode* node = (DequeNode*)malloc(sizeof(DequeNode));
    node->data = data;
    node->prev = NULL;
    node->next = dq->front;

    if (dq->front != NULL)
        dq->front->prev = node;
    else
        dq->rear = node;

    dq->front = node;
    dq->size++;
}

void Deque_PushRear(Deque* dq, int data) {
    DequeNode* node = (DequeNode*)malloc(sizeof(DequeNode));
    node->data = data;
    node->next = NULL;
    node->prev = dq->rear;

    if (dq->rear != NULL)
        dq->rear->next = node;
    else
        dq->front = node;

    dq->rear = node;
    dq->size++;
}

int Deque_PopFront(Deque* dq) {
    if (Deque_IsEmpty(dq)) {
        printf("[Deque] 데크가 비어 있습니다.\n");
        return -1;
    }
    DequeNode* target = dq->front;
    int val = target->data;

    dq->front = target->next;
    if (dq->front != NULL)
        dq->front->prev = NULL;
    else
        dq->rear = NULL;

    free(target);
    dq->size--;
    return val;
}

int Deque_PopRear(Deque* dq) {
    if (Deque_IsEmpty(dq)) {
        printf("[Deque] 데크가 비어 있습니다.\n");
        return -1;
    }
    DequeNode* target = dq->rear;
    int val = target->data;

    dq->rear = target->prev;
    if (dq->rear != NULL)
        dq->rear->next = NULL;
    else
        dq->front = NULL;

    free(target);
    dq->size--;
    return val;
}

int Deque_PeekFront(Deque* dq) {
    if (Deque_IsEmpty(dq)) {
        printf("[Deque] 데크가 비어 있습니다.\n");
        return -1;
    }
    return dq->front->data;
}

int Deque_PeekRear(Deque* dq) {
    if (Deque_IsEmpty(dq)) {
        printf("[Deque] 데크가 비어 있습니다.\n");
        return -1;
    }
    return dq->rear->data;
}

void Deque_Free(Deque* dq) {
    while (!Deque_IsEmpty(dq))
        Deque_PopFront(dq);
}

int CardGame(int n) {
    Queue q;
    Queue_Init(&q);

    for (int i = 1; i <= n; i++)
        Queue_Push(&q, i);

    while (Queue_Size(&q) > 1) {
        Queue_Pop(&q);
        int moved = Queue_Pop(&q);
        Queue_Push(&q, moved);
    }

    return Queue_Front(&q);
}
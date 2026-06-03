#include <stdio.h>
#include <stdlib.h>
#include "queueS.h"

// 공백 순차 큐를 생성하는 연산
QueueType* createQueue() {
	QueueType* Q = (QueueType*)malloc(sizeof(QueueType));
	Q->front = -1;
	Q->rear = -1;
	return Q;
}

// 순차 큐가 공백 상태인지 검사하는 연산
int isQueueEmpty(QueueType* Q) {
	return Q->rear == Q->front ? 1 : 0;
}

// 순차 큐가 포화 상태인지 검사하는 연산
int isQueueFull(QueueType* Q) {
	return Q->rear == Q_SIZE-1 ? 1 : 0;
}

// 순차 큐의 rear에 원소를 삽입하는 연산
void enQueue(QueueType* Q, element item) {
	if (isQueueFull(Q)==1) {
		printf("Queue is full.\n");
		return;
	}
	Q->rear++;
	Q->queue[Q->rear] = item;
	
}

// 순차 큐의 front에서 원소를 삭제하는 연산
element deQueue(QueueType* Q) {
	if (isQueueEmpty(Q)==1) {
		printf("Queue is empty.\n");
		return;
	}
	Q->front++;
	return Q->queue[Q->front];
}

// 순차 큐의 가장 앞에 있는 원소를 검색하는 연산
element peekQ(QueueType* Q) {
		if (isQueueEmpty(Q)==1) {
		printf("Queue is empty.\n");
		return;
	}
	return Q->queue[Q->front + 1];
}

// 순차 큐의 원소를 출력하는 연산
void printQ(QueueType* Q) {
	if(isQueueEmpty(Q) == 1) {
		printf("Queue is empty.\n");
		return;
	}
	for (int i = Q->front + 1; i <= Q->rear; i++) {
		printf("%c ", Q->queue[i]);
	}
	printf("\n");
}
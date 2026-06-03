// cQueueS.c
#include <stdio.h>
#include <stdlib.h>
#include "cQueueS.h"

// 공백 원형 큐를 생성하는 연산
QueueType* createCQueue() {
	QueueType* cQ = (QueueType*)malloc(sizeof(QueueType));
	cQ->front = 0;
	cQ->rear = 0;
	return cQ;

}

// 원형 큐가 공백 상태인지 검사하는 연산
int isCQueueEmpty(QueueType* cQ) {
	return cQ->front == cQ->rear? 1:0;
}

// 원형 큐가 포화 상태인지 검사하는 연산
int isCQueueFull(QueueType* cQ) {
	return (cQ->rear + 1) % cQ_SIZE == cQ->front ? 1 : 0;
}

// 원형 큐의 rear에 원소를 삽입하는 연산
void enCQueue(QueueType* cQ, element item) {
	if(isCQueueFull(cQ)==1) {
		printf("원형 큐가 포화상태입니다.\n");
		return;
	}
	cQ->rear = (cQ->rear + 1) % cQ_SIZE;
	cQ->queue[cQ->rear] = item;
}


// 원형 큐의 front에서 원소를 삭제하고 반환하는 연산
element deCQueue(QueueType* cQ) {
	if (isCQueueEmpty(cQ) == 1) {
		printf("원형 큐가 공백상태입니다.\n");
		return;
	}
	cQ->front = (cQ->front + 1)%cQ_SIZE;
	return cQ->queue[cQ->front];
	
}

// 원형 큐의 가장 앞에 있는 원소를 검색하는 연산
element peekCQ(QueueType* cQ) {
	if (isCQueueEmpty(cQ) == 1) {
		printf("원형 큐가 공백상태입니다.\n");
		return;
	}
	return cQ->queue[(cQ->front + 1) % cQ_SIZE];
}

// 원형 큐의 원소를 출력하는 연산
void printCQ(QueueType* cQ) {
	if (isCQueueEmpty(cQ) == 1) {
		printf("원형 큐가 공백상태입니다.\n");
		return;
	}
	printf("원형 큐의 원소: ");
	for (int i = (cQ->front +1) % cQ_SIZE; i != (cQ->rear+1) % cQ_SIZE; i = (i + 1) % cQ_SIZE) {
		printf("%d ", cQ->queue[i]);
	}
	printf("\n");
}
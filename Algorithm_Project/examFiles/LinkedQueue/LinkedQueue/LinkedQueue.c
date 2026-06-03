#include <stdio.h>
#include <stdlib.h>
#include "LinkedQueue.h"

//typedef struct QNode {        // 연결 큐의 노드를 구조체로 정의
//    element data;
//    struct QNode* link;
//} QNode;
//
//typedef struct {              // front와 rear 포인터를 구조체로 정의
//    QNode* front, * rear;
//} LQueueType;

// 공백 연결 큐를 생성하는 연산
LQueueType* createLinkedQueue() {
	LQueueType* LQ = (LQueueType*)malloc(sizeof(LQueueType));
	LQ->front = LQ->rear = NULL;
	return LQ;
}

// 연결 큐가 공백 상태인지 검사하는 연산
int isLQEmpty(LQueueType* LQ) {
	return (LQ->front == NULL)? 1:0;
}

// 연결 큐의 rear에 원소를 삽입하는 연산
void enLQueue(LQueueType* LQ, element item) {
	QNode* newNode = (QNode*)malloc(sizeof(QNode));
	newNode->data = item;
	newNode->link = NULL;
	if (isLQEmpty(LQ)) {
		LQ->front = newNode;
		LQ->rear = newNode;
	}
	else {
		LQ->rear->link = newNode;
		LQ->rear = newNode;
	}

}

// 연결 큐의 front에서 원소를 삭제하고 반환하는 연산
element deLQueue(LQueueType* LQ) {
	if (isLQEmpty(LQ)) {
		printf("Queue is empty\n");
		return '\0';
	}
	QNode* delNode = LQ->front;
	element item = delNode->data;
	LQ->front = LQ->front->link;
	free(delNode);
	return item;
}

// 연결 큐의 가장 앞에 있는 원소를 검색하는 연산
element peekLQ(LQueueType* LQ) {
	if (isLQEmpty(LQ)) {
		printf("Queue is empty\n");
		return '\0';
	}
	return LQ->front->data;
}

// 연결 큐의 원소를 출력하는 연산
void printLQ(LQueueType* LQ) {
	if (isLQEmpty(LQ)) {
		printf("Queue is empty\n");
		return;
	}
	QNode* current = LQ->front;
	while (current != NULL) {
		printf("%c ", current->data);
		current = current->link;
	}
	printf("\n");
}
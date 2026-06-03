#include <stdio.h>
#include <stdlib.h>
#include "deQue.h"

//typedef struct DQNode {   // 이중 연결 리스트 노드 구조체
//    element data;
//    struct DQNode* llink;  // 왼쪽(앞) 노드 포인터
//    struct DQNode* rlink;  // 오른쪽(뒤) 노드 포인터
//} DQNode;
//
//typedef struct {          // front와 rear 포인터 구조체
//    DQNode* front, * rear;
//} DQueType;

// 공백 데크를 생성하는 연산
DQueType* createDQue() {
    DQueType* DQ = (DQueType*)malloc(sizeof(DQueType));
    DQ->front = NULL;
    DQ->rear = NULL;
    return DQ;
}

// 데크가 공백 상태인지 검사하는 연산
int isDeQEmpty(DQueType* DQ) {
    if (DQ->front == NULL) return 1;
    else return 0;
}

// 데크의 front 앞으로 원소를 삽입하는 연산
void insertFront(DQueType* DQ, element item) {
    if (isDeQEmpty(DQ)==1) {
		DQ->front = (DQNode*)malloc(sizeof(DQNode));
		DQ->rear = DQ->front;
		DQ->front->data = item;
		DQ->front->llink = NULL;
		DQ->front->rlink = NULL;
        return;
    }
    DQNode* temp = DQ->front;
    DQ->front = (DQNode*)malloc(sizeof(DQNode));
	temp->llink = DQ->front;
    DQ->front->rlink = temp;
	DQ->front->data = item;
	DQ->front->llink = NULL;
    return;
}

// 데크의 rear 뒤로 원소를 삽입하는 연산
void insertRear(DQueType* DQ, element item) {
	if (isDeQEmpty(DQ) == 1) {
        DQ->rear = (DQNode*)malloc(sizeof(DQNode));
        DQ->front = DQ->rear;
		DQ->rear->data = item;
		DQ->rear->llink = NULL;
		DQ->rear->rlink = NULL;
		return;
	}
	DQNode* temp = DQ->rear;
	DQ->rear = (DQNode*)malloc(sizeof(DQNode));
	temp->rlink = DQ->rear;
	DQ->rear->llink = temp;
	DQ->rear->rlink = NULL;
	DQ->rear->data = item;
}

// 데크의 front 노드를 삭제하고 반환하는 연산
element deleteFront(DQueType* DQ) {
	if (isDeQEmpty(DQ) == 1) {
		printf("DeQue is empty\n");
		return;
	}
	
	DQNode* temp = DQ->front;
	element item = temp->data;
	DQ->front = DQ->front->rlink;
	if(DQ->front!=NULL) DQ->front->llink = NULL;
	else DQ->rear = NULL;
	free(temp);
	return item;
}

// 데크의 rear 노드를 삭제하고 반환하는 연산
element deleteRear(DQueType* DQ) {
	if (isDeQEmpty(DQ) == 1) {
		printf("DeQue is empty\n");
		return;
	}
	DQNode* temp = DQ->rear;
	element item = temp->data;
	DQ->rear = DQ->rear->llink;
	if(DQ->rear != NULL) DQ->rear->rlink = NULL;
	else DQ->front = NULL;
	free(temp);
	return item;
}

// 데크의 front 노드의 데이터 필드를 반환하는 연산
element peekFront(DQueType* DQ) {
	if (isDeQEmpty(DQ) == 1) {
		printf("DeQue is empty\n");
		return;
	}
	return DQ->front->data;
}

// 데크의 rear 노드의 데이터 필드를 반환하는 연산
element peekRear(DQueType* DQ) {
	if (isDeQEmpty(DQ) == 1) {
		printf("DeQue is empty\n");
		return;
	}
	return DQ->rear->data;
}

// 데크의 front 노드부터 rear 노드까지 출력하는 연산
void printDQ(DQueType* DQ) {
	if (isDeQEmpty(DQ) == 1) {
		printf("DeQue is empty\n");
		return;
	}
	DQNode* temp = DQ->front;
	while (temp != NULL) {
		printf("%c ", temp->data);
		temp = temp->rlink;
	}
	printf("\n");
}
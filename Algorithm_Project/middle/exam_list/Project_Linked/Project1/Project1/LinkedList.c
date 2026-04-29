#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include <string.h>
#include<stdlib.h>
//#include<malloc.h>
#include "LinkedList.h"


linkedList_h* createLinkedList_h(void) {
	linkedList_h* L = 0;
	// 동적 메모리를 할당하여 연결 리스트 헤더 노드 생성
	// L = (반환타입)malloc(할당할 메모리 크기);
	L = (linkedList_h*)malloc(sizeof(linkedList_h));
	// 연결 리스트의 head를 NULL로 초기화 
	// 빈 공간이니 다음 노드를 가리킬 포인터는 NULL로 설정 * 이게 헤더 노드
	L->head = NULL;
	return L;

};

void insertFirstNode(linkedList_h* L, const char* x) {
	listNode* newNode = 0;
	newNode = (listNode*)malloc(sizeof(listNode));
	strcpy(newNode->data, x);
	newNode -> link = L->head;
	L->head = newNode;
}

void insertLastNode (linkedList_h* L, const char* x) {
	listNode* newNode = 0;
	listNode* temp = 0;
	newNode = (listNode*)malloc(sizeof(listNode));
	strcpy(newNode->data, x);
	newNode->link = NULL;
	if (L->head == NULL) {
		L->head = newNode;
	}
	else {
		temp = L->head;
		while (temp->link != NULL) {
			temp = temp->link;
		}
		temp->link = newNode;

	}

}


void insertMiddleNode(linkedList_h* L, listNode* pre, const char* x) {
	listNode* newNode = 0;
	newNode = (listNode*)malloc(sizeof(listNode));
	strcpy(newNode->data, x);
	if (L->head == NULL) {
		newNode->link = NULL;
		L->head = newNode;
	}
	else if (pre == NULL) {
		newNode->link = L->head;
		L->head = newNode;
	}
	else {
		newNode->link = pre->link;
		pre->link = newNode;
	}
}

void printList(linkedList_h* L) {
	listNode* temp = L->head;

	printf("L = (");
	while (temp != NULL) {
		printf("%s", temp->data);    // 먼저 데이터 출력
		temp = temp->link;
		if (temp != NULL) printf(", ");  // 다음 노드 있을 때만 , 출력
	}
	printf(")\n");
}

void freeLinkedList_h(linkedList_h* L) {
	listNode* temp = L->head;
	listNode* next;
	while (temp != NULL) {
		next = temp->link;
		free(temp);
		temp = next;
	}
	free(L);
}	

void remove(linkedList_h* L) {
	listNode* temp = L->head;
	listNode* next;
	free(L);
	while (temp != NULL) {
		next = temp->link;
		free(temp);
		temp = next;
	}
	
}






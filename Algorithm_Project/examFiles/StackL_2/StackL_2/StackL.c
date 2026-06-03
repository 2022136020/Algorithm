#include <stdio.h>
#include <stdlib.h>
#include "stackL.h"

int isStackEmpty() {
	return top == NULL ? 1 : 0;

}

void push(element item) {
	stackNode* newNode = (stackNode*)malloc(sizeof(stackNode));	// 새로운 노드 생성
	newNode->data = item;	// 새로운 노드에 데이터 저장
	newNode->link = top;	// 새로운 노드의 다음 포인터를 기존 top으로 설정
	top = newNode;	// top을 새로운 노드로 업데이트
}

element pop() {
	
	if (isStackEmpty()==1) {
		printf("Stack is empty\n");
		return;
	}
	stackNode*  temp = top;
	element data = top->data;	// pop할 원소의 데이터 저장
	top = top->link;	// top을 다음 노드로 업데이트
	free(temp);
	
	return data;	// pop한 원소의 데이터 반환
}

element peek() {
		if (isStackEmpty() == 1) {
			printf("Stack is empty\n");
			return;
		}	
		return top->data;	// peek할 원소의 데이터 반환
}

void printStack() {
	stackNode* current = top;
	while (current != NULL) {
		printf("%d ", current->data);
		current = current->link;
	}
	printf("\n");
}
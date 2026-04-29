#include<stdio.h>
#include"list.h"
#define MAX  10
int main() {
	int L[MAX] = { 10, 20, 40, 50, 60, 70 };
	int size = 6;
	int move = 0;
	int element;
	printf("Start선형 리스트 원소 삽입과 삭제 연습\n");
	for (int i = 0; i < MAX; i++) {
		printf("list[%d]=%d\n", i, L[i]);
	}

	printf("삽입 전 선형 리스트 : ");
	showList(L, size);
	printf("\n원소의 개수 : %d\n", size);

	int num = 30;
	move = listInsert(L, size, num);
	size++;

	printf("\n삽입 후 선형 리스트 : ");
	showList(L, size);
	printf("\n원소의 개수 : %d\n", size);
	printf("자리 이동 횟수 : %d\n", move);
	printf("원소 %d을 삭제 전 size=%d\n",num, size);

	move = listDelete(L, size, num);
	size--;

	printf("\n삭제 후 선형 리스트 : ");
	showList(L, size);
	printf("\n원소의 개수 : %d\n", size);
	printf("자리 이동 횟수 : %d\n", move);

	printf("\n원하는 배열의 인덱스와 원소값을 입력하시오 : ");
	scanf_s("%d", &element);
	scanf_s("%d", &num);
	move = listInsert(L, size, num);
	size++;

	printf("\n삽입 후 선형 리스트 : ");
	showList(L, size);
	printf("\n원소의 개수 : %d\n", size);
	printf("자리 이동 횟수 : %d\n", move);

	return 0;
}
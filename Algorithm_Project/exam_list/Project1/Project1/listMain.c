#include<stdio.h>
#include"list.h"
#define MAX  10
int main() {
	int L[MAX] = {10, 20, 40, 50, 60, 70};
	int size = 6;
	int move = 0;
	printf("Start선형 리스트 원소 삽입과 삭제 연습\n");
	for (int i=0; i < MAX; i++) {
		printf("list[%d]=%d\n", i, L[i]);
	}

	printf("삽입 전 선형 리스트 : ");
	showList(L,size);
	printf("\n원소의 개수 : %d\n",size);

	move = insertList(L,size,30);
	size++;

	printf("삽입 후 선형 리스트 : ");
	showList(L, size);
	printf("\n원소의 개수 : %d\n", size);



	return 0;
}
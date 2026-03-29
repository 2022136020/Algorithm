#include<stdio.h>
#include"list.h"
void showList(int L[], int s) {
	for (int i=0; i <  s; i++) {
		printf("%d ", L[i]);
	}
}



int listInsert(int L[], int s, int n) {
	int move = 0;
	int k = 0;
	for (int i = 0; i < s; i++) {
		if (L[i] < n) {
			k++;
		}
	}
	for (int i = s; i >=k; i--) {
		L[i+1] = L[i];
		move++;
	}
	L[k] = n;

	return move-1;
}

int listDelete(int L[], int s, int n) {
	int move = 0;
	int k = 0;
	for (int i = 0; i < s; i++) {
		if (L[i] < n) {
			k++;
		}
	}
	for (int i = k; i < s; i++) {
		L[i] = L[i+1];
		move++;
	}

	return move - 1;
}

int selfInsert(int L[], int s, int n, int index) {
	int move = 0;
	int k = 0;

	for (int i = s; i >= index; i--) {
		L[i + 1] = L[i];
		move++;
	}
	L[index] = n;

	return move-1;
}
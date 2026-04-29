#include"list.h"
void showList(int L[], int s) {
	for (int i; i < size; i++) {
		printf("%d", L[i]);
	}
}



int listInsert(int L[],int s, int n) {
	int move = 0;
	int k = 0;
	for (int i = 0; i < s; i++) {
		if (L[i] < n) {
			k++;
		}
	}
	for(int i = s; i>=k; i--){
		L[i] = L[i+1];
		move++;
	}
	L[k] = n;

	return move;
}
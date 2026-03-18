#include<stdio.h>

int main() {
	int sale[4] = { 10, 20, 30, 40 };
	int other[4] = { 100, 200, 300, 400 };

	for (int i = 0; i < sizeof(sale)/sizeof(int); i++)	 {
		printf("sale[%d]=%p\n",i, &sale[i]);
	}

	char *ps = "apple";
	printf("ps=%s\n", ps);
	*ps = "A";
	printf("After ps=%s\n", ps);

	return 0;

}
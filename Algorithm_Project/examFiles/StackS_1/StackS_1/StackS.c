#include <stdio.h>
#include "stackS.h"

int top = -1;

int isStackEmpty() {
	return (top == -1)? 1 : 0;
}

int isStackFull() {
	return (top == STACK_SIZE - 1) ? 1 : 0;
} 
void push(element item) {
	
	if (isStackFull() == 1) {
		printf("Stack is full. Cannot push %d\n", item);
		return;
	}
		stack[++top] = item;
}

element pop() {
	if (isStackEmpty() == 1) {
		printf("Stack is empty. Cannot pop.\n");
		return;
	}
	return stack[top--];
}

element peek() {
	if (isStackEmpty() == 1) {
		printf("Stack is empty. Cannot peek.\n");
		return;
	}
	return stack[top];
}

void printStack() {
	if (isStackEmpty() == 1) {
		printf("Stack is empty. Nothing to print.\n");
		return;
	}
		printf("Stack contents (top to bottom): ");
	for (int i = top; i >= 0; i--) {
		printf("%d ", stack[i]);
	}
	printf("\n");
}
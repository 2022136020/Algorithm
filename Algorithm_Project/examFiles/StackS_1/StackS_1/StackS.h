#pragma once
#define STACK_SIZE 100

typedef int element;        // 스택 원소(element)의 자료형을 int로 정의
element stack[STACK_SIZE];  // 1차원 배열 스택 선언

int isStackEmpty();   // 스택이 공백 상태인지 확인 (top == -1이면 1 반환)
int isStackFull();    // 스택이 포화 상태인지 확인 (top == STACK_SIZE-1이면 1 반환)
void push(element item);  // top을 증가시키고 원소 삽입
element pop();        // 현재 top 원소를 반환하고 top 감소
element peek();       // top 원소를 삭제 없이 반환 (조회만)
void printStack();    // 스택의 모든 원소를 출력

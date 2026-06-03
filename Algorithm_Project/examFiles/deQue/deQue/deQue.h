#pragma once
typedef char element;

typedef struct DQNode {   // 이중 연결 리스트 노드 구조체
    element data;
    struct DQNode* llink;  // 왼쪽(앞) 노드 포인터
    struct DQNode* rlink;  // 오른쪽(뒤) 노드 포인터
} DQNode;

typedef struct {          // front와 rear 포인터 구조체
    DQNode* front, * rear;
} DQueType;

DQueType* createDQue();
int isDeQEmpty(DQueType* DQ);
void insertFront(DQueType* DQ, element item);  // front 앞에 삽입
void insertRear(DQueType* DQ, element item);   // rear 뒤에 삽입
element deleteFront(DQueType* DQ);             // front에서 삭제
element deleteRear(DQueType* DQ);              // rear에서 삭제
element peekFront(DQueType* DQ);               // front 조회
element peekRear(DQueType* DQ);                // rear 조회
void printDQ(DQueType* DQ);
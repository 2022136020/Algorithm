#include "QueueDeque.h"

void Test_Queue() {
    printf("=== Queue 테스트 ===\n");

    Queue q;
    Queue_Init(&q);

    Queue_Push(&q, 10);
    Queue_Push(&q, 20);
    Queue_Push(&q, 30);
    Queue_Push(&q, 40);

    printf("큐 크기: %d\n", Queue_Size(&q));
    printf("front 값: %d\n", Queue_Front(&q));

    printf("Pop 순서: ");
    while (!Queue_IsEmpty(&q))
        printf("%d ", Queue_Pop(&q));
    printf("\n\n");
}

void Test_Deque() {
    printf("=== Deque 테스트 ===\n");

    Deque dq;
    Deque_Init(&dq);

    Deque_PushRear(&dq, 10);
    Deque_PushRear(&dq, 20);
    Deque_PushFront(&dq, 5);
    Deque_PushFront(&dq, 1);

    printf("데크 크기: %d\n", Deque_Size(&dq));
    printf("front peek: %d\n", Deque_PeekFront(&dq));
    printf("rear  peek: %d\n", Deque_PeekRear(&dq));

    printf("앞에서 Pop: %d\n", Deque_PopFront(&dq));
    printf("뒤에서 Pop: %d\n", Deque_PopRear(&dq));

    printf("남은 데크 front->rear: ");
    while (!Deque_IsEmpty(&dq))
        printf("%d ", Deque_PopFront(&dq));
    printf("\n\n");

    Deque_Free(&dq);
}

void Test_CardGame() {
    printf("=== 카드게임 테스트 (백준 2164) ===\n");

    int testCases[] = { 4, 6, 1, 10 };
    int len = sizeof(testCases) / sizeof(testCases[0]);

    for (int i = 0; i < len; i++) {
        int n = testCases[i];
        printf("N = %d  ->  마지막 카드: %d\n", n, CardGame(n));
    }
    printf("\n");
}

int main() {
    Test_Queue();
    Test_Deque();
    Test_CardGame();

    return 0;
}
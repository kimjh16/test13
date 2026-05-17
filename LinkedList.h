#include <stdio.h>
#include <stdlib.h>

typedef struct pointType
{
	int data;
	struct pointType* next;
} PointType;

typedef struct linkedList 
{
	struct pointType* head;
	int size;
} LinkedList;

extern LinkedList* createLinkedList();
extern int destroyLinkedList(LinkedList* li);
extern int isEmptyLinkedList(LinkedList* li);
extern int sizeLinkedList(LinkedList* li); // 6. 리스트 크기 확인

extern LinkedList* insertFirstLinkedList(LinkedList* li, int item); // 1. 맨 앞 추가
extern LinkedList* insertLastLinkedList(LinkedList* li, int item); // 2. 맨 뒤 추가
extern LinkedList* insertItemLinkedList(LinkedList* li, PointType* pre, int item); 
extern LinkedList* insertAtLinkedList(LinkedList* li, int at, int item); // 3. 특정 위치 추가

extern int deleteFirstLinkedList(LinkedList* li);
extern int deleteLastLinkedList(LinkedList* li);
extern int deleteAtLinkedList(LinkedList* li, int at); // 4. 특정 위치 삭제 

extern int printLinkedList(LinkedList* li); // 5. 전체 목록 출력


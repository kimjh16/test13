#include "LinkedList.h"

LinkedList* createLinkedList() 
{
	struct linkedList* r;
	r = (struct linkedList*)malloc(sizeof(struct linkedList));

	r->head = (struct pointType*)NULL;
	r->size = 0;

	return r;
}

int destroyLinkedList(LinkedList* li)
{
	struct pointType* nptr, * mptr;

	for (nptr = li->head; nptr != NULL; nptr = mptr) 
	{
		mptr = nptr->next;
		free(nptr);
	}

	free(li);

	return 1;
}

int isEmptyLinkedList(LinkedList* li) 
{
	return (li->size == 0);
}

int sizeLinkedList(LinkedList* li) 
{
	return li->size;
}

LinkedList* insertFirstLinkedList(LinkedList* li, int item)
{
	PointType* ptr = (PointType*)malloc(sizeof(PointType));

	ptr->data = item;
	ptr->next = li->head;

	li->head = ptr;
	li->size++;

	return li;
}

LinkedList* insertLastLinkedList(LinkedList* li, int item) 
{
	PointType* nPtr = (PointType*)malloc(sizeof(PointType));

	nPtr->data = item;
	nPtr->next = NULL;

	if (li->head == NULL)
	{
		li->head = nPtr;
	}
	else 
	{
		PointType* ptr = li->head;

		while (ptr->next != NULL)
		{
			ptr = ptr->next;
		}

		ptr->next = nPtr;
	}

	li->size++;

	return li;
}

LinkedList* insertItemLinkedList(LinkedList* li, PointType* pre, int item) 
{
	PointType* nPtr = (PointType*)malloc(sizeof(PointType));

	nPtr->data = item;

	if (pre != NULL) 
	{
		nPtr->next = pre->next;
		pre->next = nPtr;
	}
	else 
	{
		nPtr->next = li->head;
		li->head = nPtr;
	}

	li->size++;

	return li;
}

LinkedList* insertAtLinkedList(LinkedList* li, int at, int item) 
{
	PointType* ptr;

	if (at < 0 || at > li->size) {
		printf("잘못된 위치입니다.\n");
		return li;
	}

	if (at == 0) 
	{
		return insertFirstLinkedList(li, item);
	}

	ptr = li->head;

	for (int i = 0; i < at - 1; i++) 
	{
		ptr = ptr->next;
	}

	insertItemLinkedList(li, ptr, item);

	return li;
}

int deleteFirstLinkedList(LinkedList* li) 
{
	if (li->size != 0) 
	{
		PointType* tPtr = li->head;
		int temp = tPtr->data;

		li->head = tPtr->next;

		free(tPtr);

		li->size--;

		return temp;
	}
	else 
	{
		return 0;
	}
}

int deleteLastLinkedList(LinkedList* li) 
{
	PointType* pre;
	PointType* iPtr;

	pre = li->head;

	if (pre == NULL)
	{
		return 0;
	}

	iPtr = pre->next;

	if (iPtr == NULL)
	{
		int temp = pre->data;

		li->head = NULL;

		free(pre);
		li->size--;

		return temp;
	}
	else 
	{
		while (iPtr->next != NULL) 
		{
			pre = iPtr;
			iPtr = iPtr->next;
		}

		int temp = iPtr->data;

		pre->next = NULL;

		free(iPtr);
		li->size--;

		return temp;
	}
}

int deleteAtLinkedList(LinkedList* li, int at)
{
	if (at >= 0 && at < li->size)
	{
		int data;

		if (at == 0) 
		{
			PointType* fPtr = li->head;

			data = fPtr->data;
			li->head = fPtr->next;

			free(fPtr);
		}
		else 
		{
			PointType* nPtr = li->head;

			for (int i = 0; i < at - 1; i++) 
			{
				nPtr = nPtr->next;
			}

			PointType* fPtr = nPtr->next;
			data = fPtr->data;
			nPtr->next = fPtr->next;

			free(fPtr);
		}

		li->size--;

		return data;
	}

	return 0;
}

int printLinkedList(LinkedList* li)
{
	PointType* current = li->head;

	printf("LinkedList:\n");
	printf("LinkedList size: %d\n", li->size);

	for (int i = 0; i < li->size; i++)
	{
		printf("[%d] data: %d\n", i, current->data);

		current = current->next;
	}

	return 1;
}
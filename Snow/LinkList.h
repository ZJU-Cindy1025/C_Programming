#ifndef LINKLIST_H
#define LINKLIST_H
#include "LinkedStruct.h"
struct LinkedList* NewLinkedList(void);
void FreeLinkedList(struct LinkedList* linkedlist);
void InsertNode(struct LinkedList* linkedlist, struct LinkedList* nodeptr, void *obj);
void TraverseLinkedList(struct LinkedList* linkedlist, void(*traversefunptr)(void *obj));
void *ithNodeobj(struct LinkedList* head, int index);
struct LinkedList* NextNode(struct LinkedList* head, struct LinkedList* nodeptr);
void *NodeObj(struct LinkedList* head, struct LinkedList* nodeptr);
#endif



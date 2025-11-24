#include "LinkList.h"
#include "LinkedStruct.h"
/*这个文件主要是一些链表操作函数*/
struct LinkedList* NewLinkedList(void)//创建一个空的新链表，返回链表头
{
	struct LinkedList* head;
	head = New(struct LinkedList*);
	head->dataptr = NULL;
	head->next = NULL;
	return (head);
}

void FreeLinkedList(struct LinkedList* head)//从后往前删除链表并释放内存
{
	struct LinkedList* nodeptr, *nextnodeptr;
	nodeptr = head;
	while (nodeptr != NULL) 
	{
		nextnodeptr = nodeptr->next;
		if (nodeptr != head) FreeBlock(nodeptr->dataptr);//这里要先释放数据内存再释放结点内存
		FreeBlock(nodeptr);
		nodeptr = nextnodeptr;
	}
}

void InsertNode(struct LinkedList* head, struct LinkedList* nodeptr, void *obj)//插入结点，obj表示数据指针
{
	struct LinkedList* ptr;
	if (obj == NULL) return;
	if (nodeptr == NULL) 
	{ 
		nodeptr = head;
		while (nodeptr->next != NULL) nodeptr = nodeptr->next;//创建一个新头结点并将现在的结点往后移
	}
	ptr = New(struct LinkedList*); 
	ptr->dataptr = obj; 
	ptr->next = nodeptr->next;
	nodeptr->next = ptr;
}

void TraverseLinkedList(struct LinkedList* head, void(*traversefunptr)(void *obj))//遍历链表。后面的那个函数指针实际上是执行实参里面对应的函数
{
	struct LinkedList* nodeptr;
	if (traversefunptr == NULL) return;
	nodeptr = head->next;
	while (nodeptr != NULL) 
	{
		(*traversefunptr)(nodeptr->dataptr);
		nodeptr = nodeptr->next;
	}
}

void *ithNodeobj(struct LinkedList* head, int index)//返回对应结点的结点指针
{
	struct LinkedList* nodeptr;
	int count = 0;
	nodeptr = head->next;
	while (nodeptr != NULL) 
	{
		if (++count == index) break;
		nodeptr = nodeptr->next;
	}
	if (nodeptr != NULL)
		return nodeptr->dataptr;
	else return NULL;
}

struct LinkedList* NextNode(struct LinkedList* head, struct LinkedList* nodeptr)//返回下一个节点的节点指针
{
	if (nodeptr != NULL) return nodeptr->next;
	else return NULL;
}

void *NodeObj(struct LinkedList* head, struct LinkedList* nodeptr)//指定节点返回数据指针
{
	if (nodeptr != NULL) return nodeptr->dataptr;
	else return NULL;
}

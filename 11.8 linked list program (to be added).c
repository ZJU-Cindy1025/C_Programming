#include<stdio.h>
#include<stdlib.h>
struct stud_node                    /*�����ڵ�����*/
{
	int num;
	char name[20];
	int score;
	struct stud_node *next;
};
struct stud_node * Create_Stu_Doc() /* �½����� */
{
	head = tail = NULL;
	scanf("%d%s%d", &num,name, &score);
	while(num != 0)
	{
		p = (struct stud_node *) malloc(size);

		p->num = num;
		strcpy(p->name, name);
		p->score = score;
		p->next = NULL;

		if(head == NULL)
			head = p;
		else
			tail->next = p;
		tail = p;
		scanf("%d%s%d", &num, name, &score);
	}
}

struct stud_node * InsertDoc(struct stud_node * head, struct stud_node *stud);     /*����*/              /* ?? */

struct stud_node * DeleteDoc(struct stud_node * head, int num);       /*ɾ��*/                                      /* ?? */

void Print_Stu_Doc(struct stud_node * head)   /* ���� */
{ 
    struct stud_node * ptr;
    if(head == NULL){
        printf("\nNo Records\n");
        return;
     }
     printf("\nThe Students' Records Are: \n");
     printf("    Num   Name   Score\n");
     for(ptr = head; ptr!=NULL; ptr = ptr->next)
        printf("%8d %20s  %6d \n", ptr->num, ptr->name, ptr->score);
}




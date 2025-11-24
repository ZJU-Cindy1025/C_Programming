#include "Algorithm.h"
#include <stdio.h>
#include <stdlib.h>
/*输出时删除系数为0的项*/
struct polynomial *delete(struct polynomial *head)
{
    struct polynomial *ptr1, *ptr2;
    while (head != NULL && head->coefficient == 0)
    {
        ptr2 = head;
        head = head->next;
        free(ptr2);
    }
    if (head == NULL)
        return NULL;
    ptr1 = head;
    ptr2 = head->next;
    while (ptr2 != NULL)
    {
        if (ptr2->coefficient == 0)
        {
            ptr1->next = ptr2->next;
            free(ptr2);
        }
        else
        {
            ptr1 = ptr2;
        }
        ptr2 = ptr1->next;
    }
    return head;
}
/*选择排序，为了输出的时候按照幂次从高到低排列*/
void SelectSort(struct polynomial *head)
{
    struct polynomial temp;
    struct polynomial *p = NULL, *q = NULL;
    for (p = head; p != NULL; p = p->next)
    {
        for (q = p->next; q != NULL; q = q->next)
        {
            if (p->power < q->power) // p的次数小于q的次数时交换
            {
                temp.power = p->power;
                temp.coefficient = p->coefficient;
                p->power = q->power;
                p->coefficient = q->coefficient;
                q->power = temp.power;
                q->coefficient = temp.coefficient;
            }
        }
    }
}

/*加法运算*/
struct polynomial *PolynomialPlus(struct polynomial *s1, struct polynomial *s2)
{
    struct polynomial *head, *tail, *p1, *p2, *pr;
    head = tail = NULL;
    pr = p1 = p2 = NULL;
    int flag = 0; // flag标志在其中一个链表中是否能找到与另一个链表对应项次数相同的项
    /*以s1为基准多项式，搜索s2中幂次相同的项，相加*/
    for (p1 = s1; p1 != NULL; p1 = p1->next)
    {
        for (p2 = s2; p2 != NULL; p2 = p2->next)
        {
            if (p1->power == p2->power)
            {
                /*将相加的结果创建一个pr链表。如果能在s2中找到幂次相同的项，则将系数相加*/
                pr = (struct polynomial *)malloc(sizeof(struct polynomial));
                if (!pr)
                {
                    printf("内存分配错误\n");
                    return NULL;
                }
                pr->coefficient = p1->coefficient + p2->coefficient;
                pr->power = p1->power;
                pr->next = NULL;
                if (head == NULL)
                {
                    head = pr;
                }
                else
                {
                    tail->next = pr;
                }
                tail = pr;
                flag = 1;
                break;
            }
        }
        if (flag == 1)
        {
            flag = 0;
            continue;
        }
        /*如果不能在s2中搜索到幂次相同的项，则在链表的最后添加s1的独立项*/
        else
        {
            pr = (struct polynomial *)malloc(sizeof(struct polynomial));
            if (!pr)
            {
                printf("内存分配错误\n");
                return NULL;
            }
            pr->coefficient = p1->coefficient;
            pr->power = p1->power;

            pr->next = NULL;
            if (head == NULL)
            {
                head = pr;
            }
            else
            {
                tail->next = pr;
            }
            tail = pr;
            flag = 0;
        }
    }
    flag = 0;
    p1 = p2 = NULL;
    free(p2);
    /*再以s2为基础遍历s1，因幂次相同的项已加过，只需要找s2有而s1没有的项，将其连接在链表最后*/
    for (p2 = s2; p2 != NULL; p2 = p2->next)
    {
        for (p1 = s1; p1 != NULL; p1 = p1->next)
        {
            if (p2->power == p1->power)
            {
                flag = 1;
                break;
            }
        }
        if (flag == 1)
        {
            flag = 0;
            continue;
        }
        /*将s2有而s1没有的项加在链表最后*/
        else
        {
            pr = (struct polynomial *)malloc(sizeof(struct polynomial));
            if (!pr)
            {
                printf("内存分配错误\n");
                return NULL;
            }
            pr->coefficient = p2->coefficient;
            pr->power = p2->power;
            pr->next = NULL;
            if (head == NULL)
            {
                head = pr;
            }
            else
            {
                tail->next = pr;
            }
            tail = pr;
            flag = 0;
        }
    }
    /*返回链表头，在主函数中输出*/
    return head;
}
/*减法运算*/
struct polynomial *PolynomialSubtraction(struct polynomial *s1, struct polynomial *s2)
{
    struct polynomial *head, *tail, *p1, *p2, *pr;
    head = tail = NULL;
    pr = p1 = p2 = NULL;
    int flag = 0;
    /*以s1为基准多项式，搜索s2中幂次相同的项，相减*/
    for (p1 = s1; p1 != NULL; p1 = p1->next)
    {
        for (p2 = s2; p2 != NULL; p2 = p2->next)
        {
            /*将相加的结果创建一个pr链表。如果能在s2中找到幂次相同的项，则将系数相减*/
            if (p1->power == p2->power)
            {
                pr = (struct polynomial *)malloc(sizeof(struct polynomial));
                if (!pr)
                {
                    printf("内存分配错误\n");
                    return NULL;
                }
                pr->coefficient = p1->coefficient - p2->coefficient;
                pr->power = p1->power;
                pr->next = NULL;
                if (head == NULL)
                {
                    head = pr;
                }
                else
                {
                    tail->next = pr;
                }
                tail = pr;
                flag = 1;
                break;
            }
        }
        if (flag == 1)
        {
            flag = 0;
            continue;
        }
        /*如果不能在s2中搜索到幂次相同的项，则在链表的最后添加s1的独立项*/
        else
        {
            pr = (struct polynomial *)malloc(sizeof(struct polynomial));
            if (!pr)
            {
                printf("内存分配错误\n");
                return NULL;
            }
            pr->coefficient = p1->coefficient;
            pr->power = p1->power;
            pr->next = NULL;
            if (head == NULL)
            {
                head = pr;
            }
            else
            {
                tail->next = pr;
            }
            tail = pr;
            flag = 0;
        }
    }
    flag = 0;
    p1 = p2 = NULL;
    free(p2);
    /*再以s2为基础遍历s1，因幂次相同的项已减过，只需要找s2有而s1没有的项，将其取系数负值连接在链表最后*/
    for (p2 = s2; p2 != NULL; p2 = p2->next)
    {
        for (p1 = s1; p1 != NULL; p1 = p1->next)
        {
            if (p2->power == p1->power)
            {
                flag = 1;
                break;
            }
        }
        if (flag == 1)
        {
            flag = 0;
            continue;
        }
        /*将s2有而s1没有的项加在链表最后*/
        else
        {
            pr = (struct polynomial *)malloc(sizeof(struct polynomial));
            if (!pr)
            {
                printf("内存分配错误\n");
                return NULL;
            }
            pr->coefficient = -(p2->coefficient);
            pr->power = p2->power;
            pr->next = NULL;
            if (head == NULL)
            {
                head = pr;
            }
            else
            {
                tail->next = pr;
            }
            tail = pr;
            flag = 0;
        }
    }
    /*返回链表头，在主程序中输出*/
    return head;
}

struct polynomial *PolynomialTime(struct polynomial *s1, struct polynomial *s2)
{
    /*思路：把s1的每一项与s2相乘，再把得到的每个结果相加*/
    struct polynomial *p = NULL;
    struct polynomial *q = NULL;
    struct polynomial *pr = NULL;
    struct polynomial *head[1000] = {NULL}; // 指针数组head记录每一项与s2各项相乘的结果
    struct polynomial *tail[1000] = {NULL};
    struct polynomial *result = NULL;
    int count = 0; // count记录是s1的第几项与s2在相乘
    int i;         // i的循环用于后面将每个乘积求和的过程
    for (p = s1; p != NULL; p = p->next)
    {
        for (q = s2; q != NULL; q = q->next)
        {
            /*构建head[count]链表用于记录s1本项与s2各项的乘积*/
            pr = (struct polynomial *)malloc(sizeof(struct polynomial));
            if (!pr)
            {
                printf("内存分配错误\n");
                return NULL;
            }
            pr->coefficient = p->coefficient * q->coefficient;
            pr->power = p->power + q->power;
            pr->next = NULL;
            if (head[count] == NULL)
            {
                head[count] = pr;
            }
            else
            {
                tail[count]->next = pr;
            }
            tail[count] = pr;
        }
        count++;
    }
    for (i = 0; i < count; i++)
    {
        result = PolynomialPlus(result, head[i]); // 将每一项head多项式加到result中
    }
    return result;
}
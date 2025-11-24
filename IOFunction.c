#include "IOFunction.h"
#include "StructDef.h"
#include "Algorithm.h"
#include <stdio.h>
#include <stdlib.h>
/*输出菜单*/
void PrintMenu()
{
    printf("【1】多项式输入【2】多项式加法【3】多项式减法【4】多项式乘法【5】多项式输出【0】退出\n");
}
/*输入多项式，通过边输入边创建链表实现*/
struct polynomial *PolynomialInput()
{
    struct polynomial *head, *tail, *p;
    head = tail = NULL;
    p = NULL;
    double InputCoefficient;
    int InputPower;
    scanf("%lf %d", &InputCoefficient, &InputPower);
    /*创建链表*/
    while (InputPower >= 0)
    {
        p = (struct polynomial *)malloc(sizeof(struct polynomial));
        if (!p)
        {
            printf("内存分配错误\n");
            return NULL;
        }
        p->coefficient = InputCoefficient;
        p->power = InputPower;
        p->next = NULL;
        if (head == NULL)
        {
            head = p;
        }
        else
        {
            tail->next = p;
        }
        tail = p;
        scanf("%lf %d", &InputCoefficient, &InputPower);
    }
    printf("\n");
    return head;
}
/*输出多项式，利用遍历链表实现，同时注意输入输出格式*/
void PolynomialPrint(struct polynomial *head)
{
    struct polynomial *p = NULL;
    if (head == NULL)
    {
        printf("多项式未输入\n");
        return;
    }
    /*删除系数为0的项*/
    head = delete(head);
    /*按照幂次从高到低排序*/
    SelectSort(head);
    /*检查是否全是0*/
    int flagzero = 1;
    for (p = head; p != NULL; p = p->next)
    {
        if (p->coefficient != 0)
            flagzero = 0;
    }
    if (flagzero)
    {
        printf("0\n");
        return;
    }
    /*去掉前面多出来的系数为0的高次项，以便后面检查：链表头的正数不输出正号*/
    while (head->coefficient == 0)
    {
        head = head->next;
    }
    /*遍历链表输出数据*/
    for (p = head; p != NULL; p = p->next)
    {
        if (p->coefficient > 0)
        {
            if (p == head)
            {
                if (p->power > 1)
                {
                    if (p->coefficient == 1)
                        printf("x^%d", p->power);
                    else if (p->coefficient == -1)
                        printf("-x^%d", p->power);
                    else
                        printf("%.2fx^%d", p->coefficient, p->power);
                }
                if (p->power == 1)
                {
                    if (p->coefficient == 1)
                        printf("x");
                    else if (p->coefficient == -1)
                        printf("-x");
                    else
                        printf("%.2fx", p->coefficient);
                }
                if (p->power == 0)
                {
                    if (p->coefficient != 0)
                        printf("%.2f", p->coefficient);
                }
            }
            else
            {
                if (p->power > 1)
                {
                    if (p->coefficient == 1)
                        printf("+x^%d", p->power);
                    else if (p->coefficient == -1)
                        printf("-x^%d", p->power);
                    else
                        printf("+%.2fx^%d", p->coefficient, p->power);
                }
                if (p->power == 1)
                {
                    if (p->coefficient == 1)
                        printf("+x");
                    else if (p->coefficient == -1)
                        printf("-x");
                    else
                        printf("+%.2fx", p->coefficient);
                }
                if (p->power == 0)
                {
                    if (p->coefficient != 0)
                        printf("+%.2f", p->coefficient);
                }
            }
        }
        else if (p->coefficient < 0)
        {
            if (p == head)
            {
                if (p->power > 1)
                {
                    if (p->coefficient == 1)
                        printf("x^%d", p->power);
                    else if (p->coefficient == -1)
                        printf("-x^%d", p->power);
                    else
                        printf("%.2fx^%d", p->coefficient, p->power);
                }
                if (p->power == 1)
                {
                    if (p->coefficient == 1)
                        printf("x");
                    else if (p->coefficient == -1)
                        printf("-x");
                    else
                        printf("%.2fx", p->coefficient);
                }
                if (p->power == 0)
                {
                    if (p->coefficient != 0)
                        printf("%.2f", p->coefficient);
                }
            }
            else
            {
                if (p->power > 1)
                {
                    if (p->coefficient == 1)
                        printf("x^%d", p->power);
                    else if (p->coefficient == -1)
                        printf("-x^%d", p->power);
                    else
                        printf("%.2fx^%d", p->coefficient, p->power);
                }
                if (p->power == 1)
                {
                    if (p->coefficient == 1)
                        printf("x");
                    else if (p->coefficient == -1)
                        printf("-x");
                    else
                        printf("%.2fx", p->coefficient);
                }
                if (p->power == 0)
                {
                    if (p->coefficient != 0)
                        printf("%.2f", p->coefficient);
                }
            }
        }
    }
    printf("\n\n");
}
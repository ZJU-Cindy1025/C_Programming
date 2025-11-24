#ifndef ALGORITHM_H
#define ALGORITHM_H
#include "StructDef.h"
void SelectSort(struct polynomial *s);
struct polynomial *PolynomialPlus(struct polynomial *s1, struct polynomial *s2);
struct polynomial *PolynomialSubtraction(struct polynomial *s1, struct polynomial *s2);
struct polynomial *PolynomialTime(struct polynomial *s1, struct polynomial *s2);
struct polynomial *delete (struct polynomial *head);
#endif

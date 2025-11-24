#ifndef STRUCT_DEF_H
#define STRUCT_DEF_H
struct polynomial
{
	double coefficient;
	int power;
	struct polynomial* next;
};
#endif
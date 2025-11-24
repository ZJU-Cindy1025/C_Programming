#ifndef LINKEDSTRUCT_H
#define LINKEDSTRUCT_H
#include <math.h>
#include <stdio.h>
#include "conio.h"
#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>
#include <windows.h>
#include <olectl.h>
#include <mmsystem.h>
#include <wingdi.h>
#include <ole2.h>
#include <ocidl.h>
#include <winuser.h>
#include "../graphics/genlib.h"
#include "../graphics/graphics.h"
#include "../graphics/extgraph.h"
#include "../graphics/gcalloc.h"
#include "../graphics/genlib.h"
#include "../graphics/random.h"
#include "../graphics/simpio.h"
#include "../graphics/strlib.h"
#define PI 3.141592654
struct LinkedList 
{
	void *dataptr;//void*指针类似于C++里面的用法，它可以指向任何数据
	struct LinkedList *next;
};
#endif

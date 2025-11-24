#ifndef DRAWER_H
#define DRAWER_H
#include "structDef.h"
#include "graphics.h"
#include "extgraph.h"
void Drawline(struct Line li);
void DrawRectangle(struct Rectangle rect);
void DrawEllipse(struct Ellipse ell);
void Drawtext(struct Text t);
void DrawSuggestions();
#endif

#ifndef EVENTS_H
#define EVENTS_H
void CharEventProcess(char ch);
void KeyboardEventProcess(int key, int event);
void MouseEventProcess(int x, int y, int button, int event);
void TimeEventProcess(int timerID);
#endif


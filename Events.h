#ifndef EVENTS_H
#define EVENTS_H
void KeyboardEventProcess(int key, int event);               /*键盘消息回调函数*/
void CharEventProcess(char c);                               /*字符消息回调函数*/
void MouseEventProcess(int x, int y, int button, int event); /*鼠标消息回调函数*/
void TimeEventProcess(int timerID);                          /*定时器消息回调函数*/
void CancelChangeSize();
void CancelMove();
void CancelSelected();
void FindMove();
void FindSelected(double mx, double my);
void FindSizeChange();
#endif

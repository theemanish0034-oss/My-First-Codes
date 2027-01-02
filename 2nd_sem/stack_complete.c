#include <stdio.h>

int stack[5];
int top = -1;

// 1. Push (डालना + Overflow जाँचना)
void push(int val)
{
  if (top == 4)
  {
    printf("Stack Overflow!\n");
  }
  else
  {
    top++;
    stack[top] = val;
    printf("Pushed: %d\n", val);
  }
}

// 2. Pop (निकालना + Underflow जाँचना)
void pop()
{
  if (top == -1)
  {
    printf("Stack Underflow!\n");
  }
  else
  {
    printf("Popped: %d\n", stack[top]);
    top--;
  }
}

// 3. Display (Stack के सारे नंबर दिखाना)
void display()
{
  int i;
  if (top == -1)
  {
    printf("Stack is Empty\n");
  }
  else
  {
    printf("Stack elements:\n");
    for (i = top; i >= 0; i--)
    {
      printf("%d\n", stack[i]);
    }
  }
}

int main()
{
  push(10);
  push(20);
  push(30);
  display();   // 30, 20, 10 दिखेगा
  pop();       // 30 बाहर निकलेगा
  display();   // अब 20, 10 बचेगा
  return 0;
}

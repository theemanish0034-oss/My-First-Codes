#include <stdio.h>

int g = 100;   // Global Variable

void show()
{
  printf("%d\n", g);
}

int main()
{
  int a = 50;  // Local Variable

  printf("%d\n", a);
  printf("%d\n", g);

  show();

  return 0;
}

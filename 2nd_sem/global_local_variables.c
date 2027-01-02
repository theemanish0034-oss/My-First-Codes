#include <stdio.h>

int g = 50;

void show()
{
  int x = 10;
  printf("%d\n", x + g);
}

int main()
{
  int a = 20;
  printf("%d\n", a + g);

  show();

  return 0;
}

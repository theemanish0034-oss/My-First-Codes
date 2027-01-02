#include <stdio.h>

void count()
{
  int a = 1;
  printf("%d\n", a);
  a++;
}

int main()
{
  count();
  count();
  count();

  return 0;
}

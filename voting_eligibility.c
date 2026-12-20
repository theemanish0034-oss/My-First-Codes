#include <stdio.h>

int main()
{
  int n;

  printf("Enter age: ");
  scanf("%d", &n);

  if (n >= 18)
  {
    printf("Eligible for Vote");
  }
  else
  {
    printf("Not Eligible for Vote");
  }

  return 0;
}

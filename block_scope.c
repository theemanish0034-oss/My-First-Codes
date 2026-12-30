#include <stdio.h>

int x = 10;      // File Scope (Global)

int main()
{
  int x = 20;    // Main block

  {              // Inner block शुरू
    int x = 30;
    printf("%d\n", x);   // आउटपुट: 30
  }              // Inner block खत्म

  printf("%d\n", x);     // आउटपुट: 20

  return 0;
}

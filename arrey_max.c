#include <stdio.h>
int main()
{
  int arr[5]={15,48,8,95,23};
  int i,max;

  max=arr[0];
  for(i=1;i<5;i++)
{
if(arr[i]>max)
{
  max=arr[i];
}
}
  printf("%d",max);
  return 0;
}

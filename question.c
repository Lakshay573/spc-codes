#include <stdio.h>
int main()
{
  int a;
  printf("enter a");
  scanf("%d",&a);
  if(!a)
  {

  printf("inside if\n");
  }
  printf("\n value of a=%d",a);
  printf("\n outside of if block");
return 0;
}
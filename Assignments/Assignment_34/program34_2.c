#include <stdio.h>
#include <stdlib.h>

int isum(int ino)
{
  int icount = 0, idigit = 0;
  int isum = 0;

  while (ino != 0)
  {
    idigit = ino % 10;
    isum = isum + idigit;
    icount++;
    ino = ino / 10;
  }
  return isum;
}

int rsum(int ino)
{
  static int idigit = 0, isum = 0;

  if (ino != 0)
  {
    idigit = ino % 10;
    isum = isum + idigit;
    ino = ino / 10;
    rsum(ino);
  }
  return isum;
}

int main()
{
  int ivalue = 0;
  int iret = 0;

  printf("enter the number:\n");
  scanf("%d", &ivalue);

  // iret = isum(ivalue);
  iret = rsum(ivalue);

  printf("summation is:%d\n", iret);

  return EXIT_SUCCESS;
}
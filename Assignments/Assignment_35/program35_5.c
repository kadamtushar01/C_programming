#include <stdio.h>
#include <stdlib.h>

int ireverse(int ino)
{
  int idigit = 0, irev = 0;

  while (ino != 0)
  {
    idigit = ino % 10;

    irev = irev * 10 + idigit;

    ino = ino / 10;
  }
  return irev;
}

int reverse(int ino)
{
  static int idigit = 0, irev = 0;

  if (ino != 0)
  {
    idigit = ino % 10;

    irev = irev * 10 + idigit;

    reverse(ino / 10);
  }
  return irev;
}

int main()
{
  int ivalue = 0;
  int iret = 0;

  printf("enter number:\n");
  scanf("%d", &ivalue);

  //  iret = ireverse(ivalue);
  iret = reverse(ivalue);

  printf("reverse digit is:%d\n", iret);

  return EXIT_SUCCESS;
}
#include <stdio.h>
#include <stdlib.h>

int istrlen(char *str)
{
  int icount = 0;

  while (*str != '\0')
  {
    *str++;
    icount++;
  }
  return icount;
}

int rstrlen(char *str)
{
  static int icount = 0;

  if (*str != '\0')
  {
    str++;
    icount++;
    rstrlen(str);
  }
  return icount;
}

int main()
{
  char arr[20];
  int iret = 0;

  printf("enter the string:\n");
  scanf("%s", arr);

  // iret = istrlen(arr);
  iret = rstrlen(arr);

  printf("number of character is:%d\n", iret);

  return EXIT_SUCCESS;
}
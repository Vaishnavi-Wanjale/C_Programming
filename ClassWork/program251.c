// count number of whitespaces in a string
#include <stdio.h>
#include <stdlib.h>

int CountSpaceX(char *str)

{
  int iCount = 0;

  while (*str != '\0')
  {
    if ((*str == ' '))
    {
      iCount++;
    }
    str++;
  }

  return iCount;
}

int main()
{
  int iRet = 0;
  char Arr[100] = {'\0'};

  printf("Enter String : \n");
  scanf("%[^'\n']s", Arr);

  iRet = CountSpaceX(Arr);

  printf("Frequency of WhiteSpace : %d\n", iRet); // cannot count tab , enter, only whitespaces

  return EXIT_SUCCESS;
}
#include <stdio.h>
#include <stdlib.h> //drawn a diagram demonstrating it 1/11/2026

int strlenX(char *str) // or str[]
{
  int iCount = 0;

  while (*str != '\0')
  {
    iCount++;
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

  iRet = strlenX(Arr);

  printf("Length of string is : %d\n", iRet);

  return EXIT_SUCCESS;
}
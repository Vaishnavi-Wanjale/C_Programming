#include <stdio.h>

int FirstChar(char *str, char ch)
{
  int iCount = 0, index = -1;

  while (*str != 0)
  {
    if (*str == ch)
    {
      index = iCount;
    }
    iCount++;
    str++;
  }
  return index;
}

int main()
{
  char arr[20];
  char cValue;
  int iRet = 0;

  printf("Enter string :");
  scanf("%[^'\n']s", arr);

  printf("Enter the character :");
  scanf(" %c", &cValue);

  iRet = FirstChar(arr, cValue);

  printf("Character location is :%d", iRet);

  return 0;
}
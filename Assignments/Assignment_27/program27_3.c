#include <stdio.h>

int Difference(char *str)
{
  int iCapital = 0, iSmall = 0;
  int idiff = 0;

  while (*str != '\0')
  {
    if (*str >= 'A' && *str <= 'Z')
    {
      iCapital++;
    }
    else if (*str >= 'a' && *str <= 'z')
    {
      iSmall++;
    }
    str++;
  }
  idiff = iCapital - iSmall;

  if (idiff < 0)
  {
    idiff = -idiff;
  }
  return idiff;
}

int main()
{
  char arr[20];
  int iRet = 0;

  printf("Enter string : \n");
  scanf("%[^'\n']s", arr);

  iRet = Difference(arr);

  printf("%d", iRet);
  return 0;
}
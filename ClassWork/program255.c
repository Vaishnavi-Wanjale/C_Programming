#include <stdio.h>
#include <stdlib.h>

int CountX(char *str)

{
  int iCount = 0;

  while (*str != '\0')
  {
    if ((*str >= 'a') && (*str <= 'd'))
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
  char Arr[100] = {'\0'}; // array swatcha karun thevlay

  printf("Enter String : \n");
  scanf("%[^'\n']s", Arr);

  iRet = CountX(Arr);

  printf("Frequency : %d\n", iRet);

  return EXIT_SUCCESS;
}
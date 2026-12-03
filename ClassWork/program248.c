// a e i o u
// count number of vowels
#include <stdio.h>
#include <stdlib.h>

int CoutnVowelX(char *str)

{
  int iCount = 0;

  while (*str != '\0')
  {
    if ((*str == 'a') || (*str == 'e') || (*str == 'i') || (*str == 'o') || (*str == 'u'))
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

  iRet = CoutnVowelX(Arr);

  printf("Frequency of vowels : %d\n", iRet);

  return EXIT_SUCCESS;
}
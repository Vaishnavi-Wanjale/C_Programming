// count all small large and digits characters
#include <stdio.h>
#include <stdlib.h>

void CountFrequencyX(char *str)
{
  int iCountSmall = 0, iCountCapital = 0, iCountDigit = 0, iCountSpecial = 0;

  while (*str != '\0')
  {
    if ((*str >= 'a') && (*str <= 'z'))
    {
      iCountSmall++;
    }
    else if ((*str >= 'A') && (*str <= 'Z'))
    {
      iCountCapital++;
    }
    else if ((*str >= '0') && (*str <= '9'))
    {
      iCountDigit++;
    }
    else
    {
      iCountSpecial++;
    }
    str++;
  }
  printf("Count of small letters is : %d\n", iCountSmall);
  printf("Count of capital letters is : %d\n", iCountCapital);
  printf("Count of digits is : %d\n", iCountDigit);
  printf("Count of special characters is : %d\n", iCountSpecial);
}

int main()
{

  char Arr[100] = {'\0'};

  printf("Enter String : \n");
  scanf("%[^'\n']s", Arr);

  CountFrequencyX(Arr);

  return EXIT_SUCCESS;
}
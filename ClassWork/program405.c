#include <stdio.h>
#include <stdlib.h>

//  reverse a string using user defined logic

void strrevx(char *str)
{
  int iLength = 0;
  int iCnt = 0;
  char *start = str; // ithe original address copy krun tevla
  char *end = NULL;
  char temp = '\0'; // for temporary value storing

  while (*str != '\0') // string length calculate hote ithe
  {
    iLength++;
    str++;
  }

  str--;

  end = str;

  while (start < end)
  {
    temp = *start;
    *start = *end;
    *end = temp;

    start++;
    end--;
  }
}

int main()
{
  char Arr[50] = {'\0'};

  printf("Enter string : \n");
  scanf("%[^'\n']s", Arr);

  strrevx(Arr);

  printf("Reverse string is : %s\n", Arr);

  return EXIT_SUCCESS;
}
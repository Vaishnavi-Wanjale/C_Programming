#include <stdio.h>

void StrRev(char *str)
{
  int iLength = 0;
  char *originalstr = str;
  char *start = NULL;
  start = str;
  char temp = '\0';
  char *end = NULL;

  // Calculate string length
  while (*str != '\0')
  {
    iLength++;
    str++;
  }
  str--;

  end = start + (iLength - 1);

  while (start < end)
  {
    temp = *start;
    *start = *end;
    *end = temp;

    start++;
    end--;
  }
  printf("Modified string is : %s", originalstr);
}

int main()
{
  char arr[20];
  char cValue;

  printf("Enter string :");
  scanf("%[^'\n']s", arr);

  StrRev(arr);
  // printf("Modified string is : %s", arr);

  return 0;
}
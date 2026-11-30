#include <stdio.h>

void Reverse(char *str)
{
  char *start = NULL;
  char *end = NULL;
  char temp = '\0';
  int iLength = 0;
  char *originalstr = str;

  start = str;

  while (*str != '\0')
  {
    iLength++;
    str++;
  }
  str--;

  end = str; // or start + iLength -1;

  while (start < end)
  {
    temp = *start;
    *start = *end;
    *end = temp;

    start++;
    end--;
  }

  printf("Modified String : %s", originalstr);
}

int main()
{
  char arr[20];

  printf("Enter string : \n");
  scanf("%[^'\n']s", arr);

  Reverse(arr);

  return 0;
}
#include <stdio.h>
#include <stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkAlpha(char ch)
{
  if ((ch >= 'a' && ch <= 'z'))
  {
    return TRUE;
  }
  return FALSE;
}

int main()
{
  char cValue = '\0';
  BOOL bRet = FALSE;

  printf("Enter the character : \n");
  scanf("%c", &cValue);

  bRet = ChkAlpha(cValue);

  if (bRet == TRUE)
  {
    printf("Its a small case character\n");
  }
  else
  {
    printf("Its not a small case character\n");
  }

  return EXIT_SUCCESS;
}
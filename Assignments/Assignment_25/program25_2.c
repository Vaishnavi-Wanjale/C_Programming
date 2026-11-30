#include <stdio.h>
#include <stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkAlpha(char ch)
{
  if ((ch >= 'A' && ch <= 'Z'))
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
    printf("Its a Capital character\n");
  }
  else
  {
    printf("Its not a Capital character\n");
  }

  return EXIT_SUCCESS;
}
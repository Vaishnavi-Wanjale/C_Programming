#include <stdio.h>
#include <stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkAlpha(char ch)
{
  if ((ch >= '0' && ch <= '9'))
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
    printf("Its a Digit\n");
  }
  else
  {
    printf("Its not a Digit\n");
  }

  return EXIT_SUCCESS;
}
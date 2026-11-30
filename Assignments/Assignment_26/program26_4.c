#include <stdio.h>
#include <stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkSpecial(char ch)
{
  if (ch == '!' || ch == '@' || ch == '#' || ch == '$' || ch == '%' || ch == '^' || ch == '&' || ch == '*')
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

  bRet = ChkSpecial(cValue);

  if (bRet == TRUE)
  {
    printf("Its a special character\n");
  }
  else
  {
    printf("Its not a special character\n");
  }

  return EXIT_SUCCESS;
}
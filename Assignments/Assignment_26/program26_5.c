#include <stdio.h>
#include <stdlib.h>

void Display(char ch)
{
  if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z'))
  {
    printf("Decimal\t\t%d\nOctal\t\t%o\nHexadecimal\t%x\n", ch, ch, ch);
  }
}

int main()
{
  char cValue = '\0';

  printf("Enter the character :\n");
  scanf("%c", &cValue);

  Display(cValue);

  return EXIT_SUCCESS;
}
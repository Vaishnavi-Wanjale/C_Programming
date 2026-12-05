#include <stdio.h>
#include <stdlib.h>

// a b c d e f

// void Display()
// {
//   char ch = '\0';

//   ch = 'a';
//   while (ch <= 'a')
//   {
//     printf("%c\t", ch);
//     ch++;
//   }
// }

void Display()
{
  static char ch = 'a';

  if (ch <= 'f')
  {
    printf("%c\t", ch);
    ch++;
    Display();
  }
}

int main()
{
  Display();

  return EXIT_SUCCESS;
}
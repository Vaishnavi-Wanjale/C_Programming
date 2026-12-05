#include <stdio.h>
#include <stdlib.h>

// A B C D E F

// void Display()
// {
//   char ch = '\0';

//   ch = 'A';
//   while (ch <= 'F')
//   {
//     printf("%c\t", ch);
//     ch++;
//   }
// }

void Display()
{
  static char ch = 'A';

  if (ch <= 'F')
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
#include <stdio.h>
#include <stdlib.h>

int main()
{
  unsigned No = 14;
  unsigned Ans = 0; // unsigned mule purna 32 bits use karaila bhetta

  Ans = ~No;

  printf("%u\n", Ans); //4294967281

  return EXIT_SUCCESS;
}
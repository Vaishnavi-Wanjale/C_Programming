#include <stdio.h>
#include <stdlib.h>

void Display()
{
  auto int iCnt = 0;

  printf("Jay Ganesh...%d\n", iCnt);
  iCnt++;

  Display();
}

int main()
{
  Display();

  return EXIT_SUCCESS;
}

// Storage class --> auto and static

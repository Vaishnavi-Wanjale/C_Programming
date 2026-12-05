#include <stdio.h>
#include <stdlib.h>

// Iteration using for loop
void Display()
{
  int iCnt = 0;
  for (iCnt = 1; iCnt <= 3; iCnt++)
  {
    printf("Jay Ganesh\n");
  }
}
int main()
{
  Display();
  return EXIT_SUCCESS;
}

// user stack, kernal stack, context stack, user defined stack
// recursion is used to replace the iteration.
// recursion mnje a function calling itself
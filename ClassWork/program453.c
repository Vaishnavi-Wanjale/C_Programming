#include <stdio.h>
#include <stdlib.h>

// Iteration using while loop
void Display()
{
  int iCnt = 0;

  iCnt = 1;
  while (iCnt <= 3)
  {
    printf("Jay Ganesh\n");
    iCnt++;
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
//caller and callie he don words astat ,for recursion caller and callie should be same
//recursion cha drawback aahe stack over flow
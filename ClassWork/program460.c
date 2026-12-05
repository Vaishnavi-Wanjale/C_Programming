#include <stdio.h>
#include <stdlib.h>

void Display()
{
  static int iCnt = 1;

  if (iCnt <= 3)
  {
    printf("Jay Ganesh\n");
    iCnt++;
    Display();
  }
}
  
int main()
{
  Display();

  printf("End of main\n");

  return EXIT_SUCCESS;
}

// user stack, kernal stack, context stack, user defined stack
// recursion is used to replace the iteration.
// recursion mnje a function calling itself
// caller and callie he don words astat ,for recursion caller and callie should be same
// recursion cha drawback aahe stack over flow
// from converting from iteration to recursion --> best is write while loop first then convert it.
// first write for loop then while then recursion
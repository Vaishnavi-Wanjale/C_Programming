#include <stdio.h>
#include <stdlib.h>

void Display(int *ptr)
{
  printf("%d\n", ptr[0]); //pointer treated as array
  printf("%d\n", ptr[1]);
  printf("%d\n", ptr[2]);
  printf("%d\n", ptr[3]);
  printf("%d\n", ptr[4]);
}

int main()
{
  int Arr[5] = {10, 20, 30, 40, 50};

  Display(Arr); // Display(100)

  return EXIT_SUCCESS;
}

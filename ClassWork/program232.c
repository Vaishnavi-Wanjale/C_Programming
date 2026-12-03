#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
  char Arr[20] = "Ganesh Pune"; // string initializer
  printf("%s\n", Arr);

  printf("size of array is : %d", sizeof(Arr));

  printf("Length of string is : %s\n", strlen(Arr)); // length madhe \0 dharla jat nhi;

  return EXIT_SUCCESS;
}
#include <stdio.h>
#include <stdlib.h>

// accept N numbers and reverse the array
// two ways --> inplace reverse and external memory vaprun reverse
// ithe external memory vaprla tr space complexity vadhte tya mule we prefer inplace replace

void Reverse(int Arr[], int iLength)
{
  int iStart = 0, iEnd = 0, iTemp = 0;
  
  iStart = 0;
  iEnd = iLength - 1;

  while (iStart < iEnd) // ithe <= lihalya mule farak nhi padat aahe odd/even array madhe
  {
    //Swapping
    iTemp = Arr[iStart];
    Arr[iStart] = Arr[iEnd];
    Arr[iEnd] = iTemp;

    iStart++;
    iEnd--;
  }
}

int main()
{
  int *ptr = NULL;
  int iSize = 0, iCnt = 0, iRet = 0;

  printf("Enter number of elements : \n");
  scanf("%d", &iSize);

  ptr = (int *)malloc(iSize * sizeof(int));

  if (NULL == ptr)
  {
    printf("Error! Unable to allocate the memory\n");
    return EXIT_FAILURE;
  }

  printf("Enter the elements : \n");
  for (iCnt = 0; iCnt < iSize; iCnt++)
  {
    scanf("%d", &ptr[iCnt]);
  }

  // Function Call
  Reverse(ptr, iSize);

  printf("Array after updation : \n");
  for (iCnt = 0; iCnt < iSize; iCnt++)
  {
    printf("%d\n", ptr[iCnt]);
  }

  free(ptr);

  return EXIT_SUCCESS;
}
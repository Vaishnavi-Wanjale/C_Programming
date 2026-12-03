#include <stdio.h>
#include <stdlib.h>

// return smallest and largest element from N numbers
int Minimum(int Arr[], int iLength)
{
  int iCnt = 0, iMin = 0;

  for (iCnt = 0, iMin = Arr[0]; iCnt < iLength; iCnt++)
  {
    if (Arr[iCnt] < iMin)
    {
      iMin = Arr[iCnt];
    }
  }
  return iMin;
}

int Maximum(int Arr[], int iLength)
{
  int iCnt = 0, iMax = 0;

  for (iCnt = 0, iMax = Arr[0]; iCnt < iLength; iCnt++)
  {
    if (Arr[iCnt] > iMax)
    {
      iMax = Arr[iCnt];
    }
  }
  return iMax;
}

void MaxMin(int Arr[], int iLength)
{
  int iMin = 0, iMax = 0;

  iMax = Maximum(Arr, iLength);
  iMin = Minimum(Arr, iLength);

  printf("Maximum element is : %d\n", iMax);
  printf("Minimum element is : %d\n", iMin);
}
//Time complexity : 2N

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
  MaxMin(ptr, iSize);

  free(ptr);

  return EXIT_SUCCESS;
}
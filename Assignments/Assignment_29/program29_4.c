#include <stdio.h>
#include <stdlib.h>

// Accept N numbers from user and return frequency of 11

int Frequency(int Arr[], int iLength)
{
  int iCnt = 0, iCount = 0;

  for (iCnt = 0; iCnt < iLength; iCnt++)
  {
    if (Arr[iCnt] == 11)
    {
      iCount++;
    }
  }
  return iCount;
}

int main()
{
  int iSize = 0, iCnt = 0, iRet = 0;

  int *ptr = NULL;

  printf("Enter number of elements you want : \n");
  scanf("%d", &iSize);

  ptr = (int *)malloc(iSize * sizeof(int));

  if (ptr == NULL)
  {
    printf("Unable to allocate memory\n");
    return -1;
  }

  printf("Enter %d elements in array :\n", iSize);

  for (iCnt = 0; iCnt < iSize; iCnt++)
  {
    printf("Enter element %d : ", iCnt + 1);
    scanf("%d", &ptr[iCnt]);
  }

  iRet = Frequency(ptr, iSize);

  printf("Frequency of 11 is : %d", iRet);

  free(ptr);

  return EXIT_SUCCESS;
}
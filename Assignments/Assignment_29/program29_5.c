#include <stdio.h>
#include <stdlib.h>

// Accept N numbers from user and accept another number as NO, return frequency of NO from it

int Frequency(int Arr[], int iLength, int iNo)
{
  int iCnt = 0, iCount = 0;

  for (iCnt = 0; iCnt < iLength; iCnt++)
  {
    if (Arr[iCnt] == iNo)
    {
      iCount++;
    }
  }
  return iCount;
}

int main()
{
  int iSize = 0, iCnt = 0, iRet = 0, iValue = 0;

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

  printf("Enter the number to find frequency : ");
  scanf("%d", &iValue);

  iRet = Frequency(ptr, iSize, iValue);

  printf("Frequency of %d is : %d", iValue, iRet);

  free(ptr);

  return EXIT_SUCCESS;
}
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// accept N numbers and check whether array is pallindrome or not

bool CheckPallindrome(int Arr[], int iLength)
{
  int iStart = 0, iEnd = 0;
  bool bFlag = false;

  iStart = 0;
  iEnd = iLength - 1;
  bFlag = true;

  while (iStart < iEnd)
  {

    if (Arr[iStart] != Arr[iEnd])
    {
      bFlag = false;
      break;
    }

    iStart++;
    iEnd--;
  }
  return bFlag;
}

int main()
{
  int *ptr = NULL;
  int iSize = 0, iCnt = 0;
  bool bRet = false;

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
  bRet = CheckPallindrome(ptr, iSize);

  if (bRet == true)
  {
    printf("Array is a pallindrome\n");
  }
  else
  {
    printf("Array is not a pallindrome\n");
  }

  free(ptr);

  return EXIT_SUCCESS;
}
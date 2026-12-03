#include <stdio.h>
#include <stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

// Accept N numbers from user and check whether that numbers contain 11 in it ot not

BOOL Check(int Arr[], int iLength)
{
  int iCnt = 0;

  for (iCnt = 0; iCnt < iLength; iCnt++)
  {
    if (Arr[iCnt] == 11)
    {
      return TRUE;
    }
  }
  return FALSE;
}

/*
BOOL Check(int Arr[], int iLength)
{
  int iCnt = 0;
  BOOL bFlag = FALSE;

  for (iCnt = 0; iCnt < iLength; iCnt++)
  {
    if (Arr[iCnt] == 11)
    {
      bFlag = TRUE;
      break;  stops scanning once 11 is found
    }
  }
  return bFlag;
}
*/

int main()
{
  int iSize = 0, iCnt = 0;
  BOOL bRet = FALSE;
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

  bRet = Check(ptr, iSize);

  if (bRet == TRUE)
  {
    printf("11 is present");
  }
  else
  {
    printf("11 is not present");
  }

  free(ptr);

  return EXIT_SUCCESS;
}
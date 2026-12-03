#include <stdio.h>
#include <stdlib.h> //hya madhe malloc function aahe

// accept N numbers from user and accept one another number as NO, check whether NO is present or not

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL Check(int *Arr, int iLength, int iNo)
{
  int iCnt = 0;
  BOOL bFlag = FALSE;

  for (iCnt = 0; iCnt < iLength; iCnt++)
  {
    if (Arr[iCnt] == iNo) // or (*(Arr + iCnt) == iNo)
    {
      bFlag = TRUE;
      break;
    }
  }
  return bFlag;
}

int main()
{
  int iSize = 0, iCnt = 0, iValue = 0;
  BOOL bRet = FALSE;
  int *p = NULL;

  printf("Enter number of elements :\n");
  scanf("%d", &iSize);

  p = (int *)malloc(iSize * sizeof(int));

  if (p == NULL)
  {
    printf("Unable to allocate the memory\n");
    return -1;
  }

  printf("Enter the elements\n");
  for (iCnt = 0; iCnt < iSize; iCnt++)
  {
    printf("Element %d : ", iCnt + 1);
    scanf("%d", &(p[iCnt]));
  }

  printf("Enter element to find : \n");
  scanf("%d", &iValue);

  bRet = Check(p, iSize, iValue);

  if (bRet == TRUE)
  {
    printf("TRUE");
  }
  else
  {
    printf("FALSE");
  }

  free(p);

  return 0;
}
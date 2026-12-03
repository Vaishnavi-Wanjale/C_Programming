#include <iostream>
using namespace std;

class Number
{
public:
    int *Arr;
    int iLength;

    Number(int iSize)
    {
        cout << "Inside Constructor" << endl;
        this->iLength = iSize;
        this->Arr = new int[iLength];
    }

    ~Number()
    {
        cout << "Inside Destructor" << endl;
        delete[] this->Arr;
    }

    void Accept()
    {
        int iCnt = 0;

        cout << "Enter the elements : \n";
        for (iCnt = 0; iCnt < iLength; iCnt++)
        {
            cin >> Arr[iCnt];
        }
    }

    void Display()
    {
        int iCnt = 0;

        cout << "Elements of array are : \n";
        for (iCnt = 0; iCnt < iLength; iCnt++)
        {
            cout << Arr[iCnt] << endl;
        }
    }
};

int main()
{
    int iSize = 0;

    cout << "Enter how many elements you want : \n";
    cin >> iSize;

    // Step 1 : Allocate memory
    Number *number1 = new Number(iSize); // dynamic object creation

    // Step 2 : Use the memory
    number1->Accept();
    number1->Display();

    // Step 3 : Deallocate the memory
    delete number1;

    return EXIT_SUCCESS;
}
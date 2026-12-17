/*
 * File Name   : DynamicArraySumAndAverage.cpp
 * Description : Computes the sum and average of a dynamically allocated integer array using helper functions.
 * Input       : Array size and integer elements
 * Output      : Elements, summation, and floating-point average
 * Algorithm   : Linear summation with float typecast
 * Time        : O(n)
 * Space       : O(n)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 * Note        : Added from recovery/cpp programming/program336.cpp
 */

#include <iostream>
#include <cstdlib>
#include <cstdlib>
using namespace std;

float Average(int Arr[], int iLength)
{
    int iCnt = 0;
    int iSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }

    return ((float)iSum / (float)iLength);
}

int Summation(int Arr[], int iLength)
{
    int iCnt = 0;
    int iSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }

    return iSum;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;
    int iRet = 0;
    float fRet = 0.0f;

    cout<<"Enter number of elements : \n";
    cin>>iSize;

    // Step 1 : Allocate the memory
    ptr = new int[iSize];   // ptr = (int *)malloc(sizeof(int) * iSize);

    // Step 2 : Use the memory
    cout<<"Enter the elements : \n";
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        cin>>ptr[iCnt];
    }

    cout<<"Elements of the array are : \n";
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        cout<<ptr[iCnt]<<endl;
    }

    iRet = Summation(ptr,iSize);
    cout<<"Addition is : "<<iRet<<endl;

    fRet = Average(ptr,iSize);
    cout<<"Average is : "<<fRet<<endl;

    // Step 3 : Free the memory
    delete [] ptr;             // free(ptr);

    return EXIT_SUCCESS;
}

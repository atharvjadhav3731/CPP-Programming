/*
 * File Name   : DynamicArrayAllocateAndFree.cpp
 * Description : Demonstrates dynamic array allocation using new[] and deallocation using delete[].
 * Input       : Number of elements
 * Output      : None (allocates and frees heap memory)
 * Algorithm   : Dynamic heap allocation
 * Time        : O(1)
 * Space       : O(n)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 * Note        : Added from recovery/cpp programming/program334.cpp
 */

#include <iostream>
#include <cstdlib>
#include <cstdlib>
using namespace std;

int main()
{
    int *ptr = NULL;
    int iSize = 0;

    cout<<"Enter number of elements : \n";
    cin>>iSize;

    // Step 1 : Allocate the memory
    ptr = new int[iSize];   // ptr = (int *)malloc(sizeof(int) * iSize);

    // Step 2 : Use the memory

    // Step 3 : Free the memory
    delete [] ptr;             // free(ptr);

    return EXIT_SUCCESS;
}

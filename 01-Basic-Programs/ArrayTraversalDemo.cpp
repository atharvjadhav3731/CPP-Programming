/*
 * File Name   : ArrayTraversalDemo.cpp
 * Description : Initializes a static integer array and prints its elements using a loop.
 * Input       : None
 * Output      : 10, 20, 30, 40, 50
 * Algorithm   : Linear array traversal
 * Time        : O(n)
 * Space       : O(n)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 * Note        : Added from recovery/cpp programming/program331.cpp
 */

#include <iostream>
#include <cstdlib>
#include <cstdlib>
using namespace std;

int main()
{
    int Arr[] = {10,20,30,40,50};
    int iCnt = 0;

    cout<<"Elements of the array are : \n";

    for(iCnt = 0; iCnt < 5; iCnt++)
    {
        cout<<Arr[iCnt]<<endl;
    }

    return EXIT_SUCCESS;
}

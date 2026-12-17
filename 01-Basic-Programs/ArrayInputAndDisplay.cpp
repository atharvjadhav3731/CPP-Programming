/*
 * File Name   : ArrayInputAndDisplay.cpp
 * Description : Accepts 5 integer elements into a fixed-size array and displays them.
 * Input       : 5 integer elements
 * Output      : Entered array elements
 * Algorithm   : Linear input and output traversal
 * Time        : O(n)
 * Space       : O(n)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 * Note        : Added from recovery/cpp programming/program332.cpp
 */

#include <iostream>
#include <cstdlib>
#include <cstdlib>
using namespace std;

int main()
{
    int Arr[5] = {0};
    int iCnt = 0;

    cout<<"Enter the elements : \n";
    for(iCnt = 0; iCnt < 5; iCnt++)
    {
        cin>>Arr[iCnt];
    }

    cout<<"Elements of the array are : \n";
    for(iCnt = 0; iCnt < 5; iCnt++)
    {
        cout<<Arr[iCnt]<<endl;
    }

    return EXIT_SUCCESS;
}

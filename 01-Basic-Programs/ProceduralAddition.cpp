/*
 * File Name   : ProceduralAddition.cpp
 * Description : Adds two integers directly inside main() following a procedural approach.
 * Input       : Two integer values
 * Output      : Addition of the two integers
 * Algorithm   : Direct arithmetic addition
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 */

#include<iostream>
using namespace std;

int main()
{
    int Value1 = 0,Value2 = 0, Result = 0;

    cout<<"Enter first number : \n";
    cin>>Value1;

    cout<<"Enter second number : \n";
    cin>>Value2;

    Result = Value1 + Value2;

    cout<<"Addition is : "<<Result<<"\n";
    
    return 0;
}

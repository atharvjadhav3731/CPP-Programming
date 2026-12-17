/*
 * File Name   : ProceduralAdditionFunction.cpp
 * Description : Adds two integers using a separate modular Addition() function.
 * Input       : Two integer values
 * Output      : Addition of the two integers
 * Algorithm   : Call-by-value function invocation
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 */

#include<iostream>
using namespace std;

int Addition(int No1, int No2)
{
    int Ans = 0;
    Ans = No1 + No2;
    return Ans;
}

int main()
{
    int Value1 = 0,Value2 = 0, Result = 0;

    cout<<"Enter first number : \n";
    cin>>Value1;

    cout<<"Enter second number : \n";
    cin>>Value2;

    Result = Addition(Value1, Value2);

    cout<<"Addition is : "<<Result<<"\n";
    
    return 0;
}

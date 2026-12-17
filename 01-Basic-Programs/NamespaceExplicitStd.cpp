/*
 * File Name   : NamespaceExplicitStd.cpp
 * Description : Demonstrates accessing std::cout explicitly without 'using namespace std;'.
 * Input       : None
 * Output      : Jay Ganesh
 * Algorithm   : Scope resolution operator (::) lookup
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 */

#include<iostream>


int main()
{
   std ::cout<<"Jay Ganesh\n";

    return 0;
}

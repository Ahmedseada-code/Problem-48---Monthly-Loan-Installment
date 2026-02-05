// Problem #48 - Monthly Loan Installment.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
{
    int loanamount, months;
    cout << "enter the loan amount: ";
    cin >> loanamount;
    cout << "enter how many months you want : ";
    cin >> months;
    cout << "your months installment is : " << loanamount / months << " in month " << endl;

    return 0;
}


#include <iostream>
using namespace std;

void deposit(double &balance, double amt)
{
    balance += amt;
}

bool withdraw(double &balance, double amt)
{
    if(amt>balance || amt<=0)
        return false;

    balance -= amt;
    return true;
}

int main()
{
    double balance = 1000, amt;
    int choice;

    cout << "1. Deposit\n2. Withdraw\n";
    cin >> choice;

    cout << "Enter amount: ";
    cin >> amt;

    if(choice==1)
    {
        deposit(balance,amt);
        cout << "Deposit successful";
    }
    else if(choice==2)
    {
        if(withdraw(balance,amt))
            cout << "Withdrawal successful";
        else
            cout << "Insufficient balance";
    }
    else
        cout << "Invalid choice";

    cout << "\nBalance = " << balance;

    return 0;
}

#include <iostream>
using namespace std;
class balance
{
public:
    int balance = 5000;

    void add();
    void sub();
    void display();
};

void balance::add()
{
    int add;
    cin >> add;
    balance = balance + add;
}

void balance::sub()
{
    int sub;
    cin >> sub;
    balance = balance - sub;
}

void balance::display()
{
    cout << "In your Account Balance is: " << balance;
}

int main()
{
    balance bal;
    int c;

    do
    {
        cout << "\nEnter your choice\n";
        cout << "1. Deposit\n";
        cout << "2. Withdraw\n";
        cout << "3. Balance\n";
        cout << "4. Exit\n";
        cin >> c;

        switch (c)
        {
        case 1:
            cout << "Enter the amount to be added: ";
            bal.add();
            bal.display();
            break;

        case 2:
            cout << "Enter the withdrawal amount: ";
            bal.sub();
            bal.display();
            break;

        case 3:
            bal.display();
            break;

        default:
            exit(0);
        }
    } while (c <= 3);
    return 0;
}
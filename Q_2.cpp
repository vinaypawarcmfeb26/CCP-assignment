#include <iostream>
#include <string>

using namespace std;

class bank{

private:

    int accountNum;
    string accountHoldName;
    double balance;

public:

     void setAccountNum(int num) {
        accountNum = num;
    }

    void setAccountHoldName(string name) {
        accountHoldName = name;
    }

    void setBalance(double bal) {
        balance = bal;
    }

    int getAccountNum()const {
        return accountNum;
    }

    string getAccountHoldName()const {
        return accountHoldName;
    }

    double getBalance()const {
        return balance;
    }

    void Depsite(double Addbalance){
        balance = balance + Addbalance;
        cout<<"Current Balance :- "<<balance<<endl;
    }

    void Withdraw(double Withdrawbalance){
        if(Withdrawbalance > balance){
            cout<<"Insufficient Balance"<<endl;
        } else {
            balance = balance - Withdrawbalance;
            cout<<"Current Balance :- "<<balance<<endl;
        }
    }

    void displayAccountDetail()const{
        cout<<"Account Number :- "<<getAccountNum()<<endl;
        cout<<"Account Holder Name :- "<<getAccountHoldName()<<endl;
        cout<<"Balance :- "<<getBalance()<<endl;
    }
};

int main(){

    double Addbalance, Withdrawbalance;
    int option;

    bank s;
    
    cout<<"----- Main menu -----"<<endl;
    cout<<"1. Deposit money into an existing account."<<endl;
    cout<<"2. Withdraw money from an existing account."<<endl;
    cout<<"3. Display the account details."<<endl;
    cout<<"4. Exit the program."<<endl;
    cin>>option;

    switch (option)
    {
    case 1:{
        double balance;
        cout<<"Enter Initial Balance :- "<<endl;
        cin>>balance;
        s.setBalance(balance);

        cout<<"Enter Amount to Deposit :- "<<endl;
        cin>>Addbalance;
        s.Depsite(Addbalance);
        break;
    }

    case 2:{
        double balance;
        cout<<"Enter Initial Balance :- "<<endl;
        cin>>balance;
        s.setBalance(balance);

        cout<<"Enter Amount to Withdraw :- "<<endl;
        cin>>Withdrawbalance;
        s.Withdraw(Withdrawbalance);
        break;
    }

    case 3:{
        int accountNum;
        string accountHoldName;
        double balance;

        cout<<"Enter Account Number :- "<<endl;
        cin>>accountNum;
        s.setAccountNum(accountNum);

        cout<<"Enter Account Holder Name :- "<<endl;
        cin>>accountHoldName;
        s.setAccountHoldName(accountHoldName);

        cout<<"Enter Balance :- "<<endl;
        cin>>balance;
        s.setBalance(balance);

        s.displayAccountDetail();
        break;
    }

    case 4:{
        cout<<"Exiting Program"<<endl;
        break;
    }

    default:
        cout<<"Invalid Option"<<endl;
        break;
    }

    return 0;
}












/*
Q2.Create a C++ program for a simple
1. BankAccount with the
2. AccountNumber(int): The
3. accountHolderName(string):
4. balance (double):The
The BankAccount class should have
1. Getter and Setter Methods:
2. Deposit method: A method
It should take an amount as a parameter and update the balance accordingly.
C-DAC MUMBAI
ject Oriented Programming using C++Assigment-1
Create a class called Student with the following private data members:
store the name of the student.
rollNumber(int):to store the rollnumber of the student.
the marks obtained by the student.
the grade calculated based on the marks.
Implement getter and setter member functions for each data member
Create a member function calculateGrade() that calculates the grade based on the followingprogram in the main() function with the following options:
simple banking system.You need to implement a
the following data members:
Number(int): The account number of the bank account.
accountHolderName(string): The name of the account holder.
current balance in the account.
BankAccount class should have the following member functions:
Methods:
method that allows the user to deposit money into the
It should take an amount as a parameter and update the balance accordingly.
Create a member function calculateGrade() that calculates the grade based on the followingoptions:
a class calledthe account.
It should take an amount as a parameter and update the balance accordingly.
3. withdraw method: A method that allows the user to withd
account. It should take an amount as a parameter and update the balance. Make surecheck if there is sufficient balance before allowing the withdrawal.
4. displayAccountDetails method: A method that displays the account details (
account number, account holder name, and balance).
 Now, create a menu-driven program
the following operations:
1. Deposit money into an
2. Withdraw money from an existin
3. Display the account details.
4. Exit the program.
*/
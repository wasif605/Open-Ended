#include <iostream>
#include <string>
using namespace std;

class bank {
protected:
    string n;
    int ref;
    int money;
public:
    bank(string name, int id, int balance) {
        n = name;
        ref = id;
        money = balance;
    }
    bank() {
        n = "xyz";
        ref = 0;
        money = 0;
    }
    virtual string display() = 0;
    string getName();
    int getRef();
    int getBalance();
    virtual ~bank() {}
};
string bank::getName() {
    return n;
}
int bank::getRef() {
    return ref;
}
int bank::getBalance() {
    return money;
}

class bankaccount : public bank {
protected:
    int account_number;
public:
    bankaccount(string name, int bal, int accountid) : bank(name, accountid, bal) {
        account_number = accountid;
    }
    string display() override;
    int getAccountNumber();
    ~bankaccount() {}
};
string bankaccount::display() {
    return "BankAccount";
}
int bankaccount::getAccountNumber() {
    return account_number;
}

class savingsaccount : public bankaccount {
protected:
    double interestRate;
public:
    savingsaccount(string name, int bal, int accountid, int rate) : bankaccount(name, bal, accountid) {
        interestRate = rate;
    }
    string display() override;
    int getInterestRate();
    ~savingsaccount() {}
};
string savingsaccount::display() {
    return "SavingsAccount";
}
int savingsaccount::getInterestRate() {
    return interestRate;
}

int main() {
    cout << "Bank Account System\n";
    string name;
    int balance, id;
    int rate;
    cout << "Enter Savings Account details Name : ";
    cin >> name;
    cout << "Enter Balance : ";
    cin >> balance;
    cout << "Enter ID : ";
    cin >> id;
    cout << "Enter InterestRate : ";
    cin >> rate;
    savingsaccount s1(name, balance, id, rate);
    cout << "Account Type: " << s1.display() << endl;
    cout << "Name: " << s1.getName() << endl;
    cout << "Balance: " << s1.getBalance() << endl;
    cout << "Ref: " << s1.getRef() << endl;
    cout << "AccNo: " << s1.getAccountNumber() << endl;
    cout << "Interest: " << s1.getInterestRate() << endl;
    bank& ref = s1;
    bank* b = new savingsaccount(name, balance, id, rate);
    cout << "Polymorphic Display " << b->display() << endl;
    delete b;
    return 0;
}

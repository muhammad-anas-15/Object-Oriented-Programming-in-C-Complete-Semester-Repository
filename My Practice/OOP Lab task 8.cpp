#include <iostream>
using namespace std;

class bankAccount 
{
protected:
    int accountNumber;
    double *balance;

public:
    bankAccount() : accountNumber(0), balance(NULL) {}

    bankAccount(int aNo, double bal) : accountNumber(aNo){
	          balance= new double;
			  *balance = bal; 
			  
	}
	~bankAccount(){
		delete balance;
	}

    void setAccountNumber(int aNo) {
        accountNumber = aNo;
    }

    int getAccountNumber() const {
        return accountNumber;
    }

    double& getBalance() const {
        return *balance;
    }

    void deposit(double amount) {
        *balance += amount;
    }

    void withdraw(double amount) {
        if (*balance >= amount) {
            *balance -= amount;
            cout << "Withdrawn $" << amount << " from the account." << endl;
        }
        else {
            cout << "Insufficient balance" << endl;
        }
    }

    void printAccountInfo() const {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Balance: $" << *balance << endl;
    }
    
};

class savingsAccount : public bankAccount {
private:
    float interestRate;
public:
    savingsAccount() : interestRate(0.0) {}

    savingsAccount(int aNo, double bal, float rate) : bankAccount(aNo, bal), interestRate(rate) {}

    void setInterestRate(float rate) {
        interestRate = rate;
    }

    float getInterestRate() const {
        return interestRate;
    }

    void postInterest() {
        double interest = *balance * (interestRate / 100);
               *balance += interest;
        cout << "Posted interest: " << *balance << endl;
    }

    void withdraw(double amount) {
         bankAccount::withdraw(amount);
    
}
    void printAccountInfo() const {
        bankAccount::printAccountInfo();
        cout << "Interest Rate: " << interestRate << "%" << endl;
    }
    
};

int main() {
    int a_no;
    double balanc;
    float interest_r;
    double deposit_amount;
    double withdraw_amount;

    cout << "Enter Account number: ";
    cin >> a_no;
    cout << "Enter Balance: ";
    cin >> balanc;
    cout << "Enter Interest Rate in %: ";
    cin >> interest_r;

    savingsAccount savings1(a_no, balanc, interest_r);

    cout << "Enter deposit amount: ";
    cin >> deposit_amount;
    savings1.deposit(deposit_amount);

    cout << "Enter withdraw amount: ";
    cin >> withdraw_amount;
    savings1.withdraw(withdraw_amount);

    cout << "\nAfter transactions:" << endl;
    cout << "Savings Account Information:" << endl;
    savings1.printAccountInfo();
    savings1.postInterest();

    return 0;
}

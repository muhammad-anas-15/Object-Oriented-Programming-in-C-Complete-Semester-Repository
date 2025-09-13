#include <iostream>
using namespace std;

class bankAccount 
{
protected:
    int accountnumber;
    double *balance;
    float deposit_amount;
    float withdraw_amount;

public:
    bankAccount(int a_no, double b, float d_amount, float w_amount) : accountnumber(a_no), deposit_amount(d_amount), withdraw_amount(w_amount) {
	           balance = new double;
	           *balance  = b;
	}

    void setter_accountnumber(int a_no) 
	{
        accountnumber = a_no;
    }
    int getter_accountnumber() const {
        return accountnumber;
    }

    void setter_balance(double b) {
        *balance  = b;
    }
    double& getter_balance() const {
        return *balance;
    }

    void deposit_money() {
        *balance += deposit_amount;
    }

    bool withdraw_money() {
        if (withdraw_amount <= *balance) {
            *balance -= withdraw_amount;
            return true; // Withdrawal successful
        }
        else {
            cout << "Insufficient balance." << endl;
            return false; // Withdrawal unsuccessful
        }
    }

    double& remaining_balance() {
        return *balance;
    }
};

class savingsAccount : public bankAccount {
private:
    float interest_rate;

public:
    savingsAccount(int a_no, double b, float i_rate) : bankAccount(a_no, b, 0, 0), interest_rate(i_rate) {}

    void set_interest_rate(float i_rate) {
        interest_rate = i_rate;
    }

    float get_interest_rate() {
        return interest_rate;
    }

    void add_interest() {
        *balance += *balance * (interest_rate / 100);
    }
};

int main() {
    int account_number;
    double initial_balance;
    float interest_rate;

    cout << "Enter account number: ";
    cin >> account_number;

    cout << "Enter initial balance: $";
    cin >> initial_balance;

    cout << "Enter interest rate (%): ";
    cin >> interest_rate;

    // Create savings account object using user-provided values
    savingsAccount S1(account_number, initial_balance, interest_rate);

    // Add interest
    S1.add_interest();

    // Output the remaining balance
    cout << "Remaining balance after adding interest: $" << S1.remaining_balance() << endl;

    return 0;
}

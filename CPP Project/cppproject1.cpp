#include <iostream>
#include <cstring>
using namespace std;
class account
{
    public: 
          char accountNumber[20];
          char pin[10];
};
class ATM :public account
{
private:
    char accountNumber[20];
    char pin[10];
    int balance;
    int loggedIn;
    int depcount;
    int withcount;
public:
     int transCount;
    ATM()
    {
        balance = 0;
        loggedIn = 0;
        transCount=0;
        depcount=0;
        withcount=0;
    }
    void  createAccount()
    {
        cout <<"==========================\n";
        cout <<"=== Create ATM Account ===\n";
        cout <<"==========================\n";
        cout << "Enter Account Number: ";
        cin >> accountNumber;
        cout << "Set PIN: ";
        cin >> pin;
        balance = 5000;
        cout << "Account created successfully with Rs " << balance << " initial balance!\n";
    }
    void login()
    {
        char acc[20], pn[10];
        cout << "Enter Account Number: ";
        cin >> acc;
        cout << "Enter PIN: ";
        cin >> pn;

        if (strcmp(accountNumber, acc) == 0 && strcmp(pin, pn) == 0)
        {
            loggedIn = 1;
            cout << "Logged In successfully...!\n";
        }
        else
        {
            cout << "Invalid account number or PIN!\n";
        }
    }
    void logout()
    {
        if (loggedIn == 1)
        {
            loggedIn = 0;
            cout << "Logged out successfully...!\n";
        }
        else
        {
            cout << "You are not logged In!\n";
        }
    }
    void Enquirebalance()
    {
        if (loggedIn == 1)
        {
            cout << "Current Balance: " << balance <<" Rs "<< endl;
        }
        else
        {
            cout << "Please login first...!\n";
        }
    }
    void deposit()
    {
        if (loggedIn == 1)
        {
            int amount;
            cout << "Enter amount to Deposit: "<<" Rs ";
            cin >> amount;
            if (amount > 0)
            {
                balance = balance+amount;
                cout << amount <<" Rs "<< " deposited successfully!\n";
                depcount++;
                transCount++;
            }
            else
            {
                cout << "Invalid amount!\n";
            }
        }
        else
        {
            cout << "Please login first!\n";
        }
    }
    void withdraw()
    {
        if (loggedIn == 1)
        {
            int amount;
            cout << "Enter amount to Withdraw: "<<" Rs";
            cin >> amount;
            if (amount > 0 && amount <= balance)
            {
                balance =balance-amount;
                cout << amount <<" Rs "<< " withdrawn successfully!\n";
                withcount++;
                transCount++;
            }
            else
            {
                cout << "Insufficient balance or Invalid amount!\n";
            }
        }
        else
        {
            cout << "Please login first!\n";
        }
    }
        void transactionHistory()
    {
        if (loggedIn == 1)
        {
            cout << "\n--- Transaction History ---\n";
            if (transCount == 0)
            {
                cout << "No transactions yet \n";
            }
            else
            {      
                    for(int j=0; j<depcount; j++)
                    {
                    if(depcount>0)
                    cout<<"Amount Deposited...!\n";
                    }

                    for(int k=0; k<withcount; k++)
                    {
                    if(withcount>0)
                    cout<<"Amount Withdrawn...!\n";
                     }
            }
        }
        else
        {
            cout << "Please login first!\n";
        }
    }
};
int main()
{
    ATM atm;
    int ch;
    atm.createAccount();
    do
    { 
        cout << "|------------------|\n";
        cout << "|---- ATM MENU ----|\n";
        cout << "|------------------|\n";
        cout << "                      ";
        cout << "1. Login\n";
        cout << "2. Check Balance\n";
        cout << "3. Deposit Amount\n";
        cout << "4. Withdraw Amount\n";
        cout << "5. Transaction History\n";
        cout << "6. logout\n";
        cout << "7.Exit\n";
        cout << "Enter choice: ";
        cin >> ch;
        switch (ch)
        {
        case 1:
                atm.login();
                break;
        case 2:
                atm.Enquirebalance();
                break;
        case 3:
                atm.deposit();
                break;
        case 4:
                atm.withdraw();
                break;
        case 5:
               atm.transactionHistory();
               break;
        case 6:
               atm.logout();
               break;
        case 7: 
                cout<<"Thank you for Using.";
                break;
        default:
            cout << "ENTER VALID CHOICE...!\n";
        }
    } while (ch != 9);
    return 0;
}
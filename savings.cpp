#include <iostream>
#include <string>

using namespace std;

double getamount(string message) {
    double amount;
    cout<<message;
    cin>>amount;

    while (amount<0) {
        cout<< " PLEASE ENTER A POSITIVE NUMBER " << endl;
        cin>>amount;
    }

    return amount;
}

int main() {
    int months;
    double annualtaxrate;
    double balance;

    cout<< "ENTER STARTING ACCOUNT BALANCE: ";
    cin>>balance;

    cout<< "ENTER TAX DEDUCTION RATE (%): ";
    cin>>annualtaxrate;

    cout<< "ENTER NUMBERS OF MONTHS: ";
    cin>>months;

    double Deposits[100];
    double Withdrawls[100];
    double Taxes[100];

    double totalDeposits= 0;
    double totalWithdrawls= 0;
    double totalTax= 0;

    double monthlyTaxRate=annualtaxrate / 12 / 100;

    for (int i=0; i < months; i++) {
        cout<< "--- MONTH " << i + 1 << " ---\n";

        Deposits[i]=getamount("ENTER DEPOSIT AMOUNT: ");
        balance+=Deposits[i];
        totalDeposits += Deposits[i];

        Withdrawls[i]=getamount("ENTER WITHDRAWL AMOUNT: ");
        balance-=Withdrawls[i];
        totalWithdrawls+=Withdrawls[i];

        Taxes[i]=balance*monthlyTaxRate;
        balance-=Taxes[i];
        totalTax+=Taxes[i];
    }

    cout<< "====================================="<<endl;
    cout<< "====== ACCOUNT SUMMARY ======" <<endl;
    cout<< "FINAL BALANCE IS : RS " << balance <<endl;
    cout<< "TOTAL DEPOSITED  : RS " << totalDeposits <<endl;
    cout<< "TOTAL WITHDRWAN  : RS " << totalWithdrawls <<endl;
    cout<< "TOTAL TAX DEDUCTED : RS " << totalTax <<endl;

    return 0;
}
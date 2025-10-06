#include <iostream>
#include <vector>
#include "bank.h"
#include "bankaccount.h"
#include "banksavingsub.h"
#include "bankchecking.h"
using namespace std;



int main() {
  // for the bank system//
  bank BankSystem;
  string name;
  string address;
  string workHours;
  int money;
  
  // for the bank account//
  bankAccount Account;
  string lastName;
  string SNN;
  
  // for the subs saving account//
  bankSubAccount subAccount;
  
  // for the sub checking account//
  bankCheckAccount checkAccount;
  int max;
  char lock;
  // entering the name//
  cout << "Enter the name of the bank:";
  getline(cin, name);
  BankSystem.setName(name);

  // entering the address//
  cout <<"Enter the address of the bank:";
  getline(cin, address);
  BankSystem.setAddress(address);
  // entering the work hours//
  cout << "Enter the working hours:";
  getline(cin, workHours);
  BankSystem.setWorkingHours(workHours);
  
  cout << endl << endl;
  char choice;
  // menu//
do{
  cout << "Eligiable services for " << BankSystem.getName() << endl;
  cout << "        A -- Number of Bank-Accounts" << endl;
  cout << "        S -- Number of Saving-Accounts"<< endl;
  cout << "        H -- Number of Checking-Accounts"<< endl;
  cout << "        O -- Open Bank-Account"<< endl;
  cout << "        C -- Close Bank-Account"<< endl;
  cout << "        M -- Modify Bank-Account"<< endl;
  cout << "        D -- Detailed Bank-Accounts"<< endl;
  cout << "        B -- Brief Bank-Accounts Info Sorted Based on Agregated Balance" << endl;
  cout << "        X -- Exit"<< endl;
  cout << "Please enter your selection:";
  cin >> choice;
  cout << endl;
  
  switch(choice){
    case 'A':
    case 'S':
    case 'H':
    case 'O':
    cout << endl << endl;
      cout << "Enter the first name of the account holder:";
      cin >> name;
      Account.setName(name);
      cout << "Enter the last name of the account holder:";
      cin >> lastName;
      Account.setLastName(lastName);
      cout << "Enter the SNN of the account holder:";
      cin >> SNN;
      Account.setSNN(SNN);
      Account.updateNum();
      cout << endl;
      cout << "| A new Bank Account BNK"<< Account.getAccountNum() <<" was sucessfully created." << endl << endl << endl;
      
      // menu for sub accounts//
      char subChoice;
      do{
        cout << "Eligiable services for Bank-Account BNK" << Account.getAccountNum() << endl;
        cout << "        S -- Open Saving Sub-Accounts"<< endl;
        cout << "        C -- Open Checking Sub-Accounts"<< endl;
        cout << "        M -- Modify a Sub-Account"<< endl;
        cout << "        E -- Close a Sub-Account" <<endl;
        cout << "        D -- Detailed Sub-Accounts"<< endl;
        cout << "        B -- Brief Bank-Accounts Info" << endl;
        cout << "        X -- Exit"<< endl;
        cout << "Please enter your selection:";
        cin >> subChoice;
        
        switch(subChoice){
          
          case'S':
          cout << "Enter the intial balance:";
          cin >> money;
          subAccount.updateSaveNum();
          cout << endl;
          
          cout << "| A new Sub-Account SAV"<< subAccount.getSavingAccountNum() << " was successfuly created." << endl << endl;
          break;
          
          case'C':
          cout << endl << endl;
          cout << "Enter the intial balance:";
          cin >> money;
          checkAccount.updateCheckNum();
          cout << "Enter the desired maxium capacity:";
          cin >> max;
          checkAccount.setMax(max);
          cout <<"Define initial state: (L - Locked, Otherwise - Unlocked):";
          cin >> lock;
          cout << endl << endl;

          cout << "| A new Checking Sub-Account CHK" << checkAccount.getCheckingAccountNum() << " was sucessfuly created." << endl << endl;
          break;
          
          case'M':
          cout << "Enter the sub-account number to modify:"<< endl;
          case'E':
          case'D':
          case'B':
          cout << endl << endl;
          cout << "Aggregated Balance of the bank account : BNK" << Account.getAccountNum()<< " is with " << Account.getNumAccount() << " Sub-Account is " << Account.getTotalBalance() << endl << endl;
          break;
        }
      }
    while(subChoice != 'X');
    cout << endl;
    case 'C':
    case 'M':
    case 'D':
    case 'B':;
  }
}
  while(choice != 'X');
  
}
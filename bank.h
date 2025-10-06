#ifndef BANK_H
#define BANK_H

#include <iostream>
#include <vector>
#include <string>

using namespace std;


class bank{
  public:

    void deposit(double money);
    void withdraw(double money);

    // setting up the bank //
    void setName(string name){
      bankName = name;
    }
    string getName(){
      return bankName;
    }
    void setAddress(string address){
      bankAddress = address;
    }
    void setWorkingHours(string workHours){
      workingHours = workHours;
    }

  protected:
  void accountInfo(int acountNum);


  private:
    // info for the bank//
    string bankName;
    string bankAddress;
    string workingHours;

    //setting up for the bank and closing//
    void setBankAccount();
    void closeBankAccount();

    //showing num of bank account //
    void showNumBankAccount();
    void showNumCheckAccount();
    void showNumSaveAccount();
    void showBankAccounts();

    //showing info and balance//
    void showAllAccountBalance();
    void showAllAccountInfo();
    
    
};
#endif
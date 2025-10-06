#ifndef BANKACCOUNT_H
#define BANKACCOUNT_H

#include <iostream>
#include <vector>
#include <map>
#include <string>
#include "bank.h"
using namespace std;

class bankAccount: public bank{

public:
int balance;
int accountNum = 9999;

void setMap(string account, double balance){
  account = "SAV" + to_string(getAccountNum());
  accountBalanceMap.emplace(account, balance);
}

void setBalance(double money){
  balance = money;
}
double getBalance(){
  return balance;
}

void setLastName(string last){
  lastName = last;
}
string getLastName(){
  return lastName;
}
void setSNN(string SSNum){
  SSN = SSNum;
}

int getAccountNum(){
  return accountNum;
}

void updateNum(){
  accountNum += 1;
}

int getNumAccount(){
    return accountBalanceMap.size();
}

double getTotalBalance(){
  int totalValue = 0;
    for (auto const& pair : accountBalanceMap) {
        totalValue += pair.second;
    }
  return totalValue;
}
map<string, double> accountBalanceMap;


private:
string firstName;
string lastName;
string SSN;




};
#endif
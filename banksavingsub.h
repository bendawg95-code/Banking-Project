#ifndef BANKSAVINGSUB_H
#define BANKSAVINGSUB_H
#include <iostream>
#include "bankaccount.h"
#include <string>
using namespace std;

class bankSubAccount : public bankAccount{
  public:
  void updateSaveNum(){
    accountNum += 1;
  }
  int getSavingAccountNum(){
    return accountNum;
  }
  
  private:
  int accountNum = 999;
};
#endif
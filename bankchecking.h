#ifndef BANKCHECKSUB_H
#define BANKCHECKSUB_H
#include <iostream>
#include "bankaccount.h"
#include <string>
using namespace std;

class bankCheckAccount : public bankAccount{
  public:
  void setMax(int max){
    maxLimit = max;
  }
  void lockAccount(){
    
  }
  void unlockAccount(){
    
  }

  void updateCheckNum(){
  accountNum += 1;
}

  int getCheckingAccountNum(){
    return accountNum;
  }

  private:
  int maxLimit;
  int accountNum = 599;
};
#endif
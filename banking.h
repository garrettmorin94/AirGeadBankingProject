//
// Created by Garrett Morin on 31/07/2025.
//

#ifndef BANKING_H
#define BANKING_H



class Banking {
    public:
    void setInitialInvestment(double initInvest);
    void setMonthlyDeposit(double monthlyDeposit);
    void setInterestRate (double interestRate);
    void setNumYears (int numYears);
    double displayBalances();


};



#endif //BANKING_H

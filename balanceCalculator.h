#ifndef BALANCECALCULATOR_H
#define BALANCECALCULATOR_H

// Function to calculate balance without monthly deposit and return result
double calculateBalanceWithoutMonthlyDeposit(double InitialInvestment, double InterestRate, int numberOfYears);

// Function to calculate balance with monthly deposit and return result
double balanceWithMonthlyDeposit(double InitialInvestment, double monthlyDeposit, double InterestRate, int numberOfYears);

#endif
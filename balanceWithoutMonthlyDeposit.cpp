/**
 * Calculates and returns an end of year balance for given number of years
 *
 * @param initialInvestment dollar amount of initial investment
 * @param interestRate percentage of investment earned each year (annually), so a passed value of 3.5 is a rate of .035
 * @param numberOfYears number of years to calculate balance for
 *
 * @return the final calculated end of year balance
 */

#include <iostream>
#include <iomanip>
#include "BankingApp.h"
#include "balanceCalculator.h"

using namespace std;
// This function calculates the balance without monthly deposits and interest compounded monthly.
double calculateBalanceWithoutMonthlyDeposit(double initialInvestment, double interestRate, int numberOfYears) {// Initialize the balance with the initial investment 
     double currentBalance = initialInvestment;// Initialize the balance with the initial investment
     double monthlyRate = (interestRate / 100.0) / 12.0;// Convert annual interest rate to monthly rate

        for (int year = 1; year <= numberOfYears; ++year) {// For each year, calculate the balance and interest earned
        double interestEarnedThisYear = 0.0;// Initialize interest earned for the year
        for (int month = 1; month <= 12; ++month) {// For each month, calculate the interest and update the balance
            double monthlyInterest = currentBalance * monthlyRate;
            currentBalance += monthlyInterest;
            interestEarnedThisYear += monthlyInterest;
        }

  //       IMPORTANT TIPS:
  // You should assume a working printDetails(int yearIndex, double balance, double interestEarnedThisYear) exists

  // printDetails should be called after each year
  // Compounding should be done monthly
  // Make sure to keep values to at least 2 decimal places
  // Make sure to divide the interest rate by 100 and by 12
  // Year begins with 1, not 0
        printDetails(year, currentBalance, interestEarnedThisYear);
    }

    return currentBalance;


  /*
  Example:for 100 initial, 10% interest, and 4 years
  Year            Year End Balance        Interest Earned
   1               	$110.47                 	$10.47
   2                $122.04                	    $11.57
   3               	$134.82                 	$12.78
   4              	$148.94                 	$14.12
  */
  // TODO: your code here to implement the method

  // return the final balance
}
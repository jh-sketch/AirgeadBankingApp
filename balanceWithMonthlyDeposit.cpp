#include <iostream>
#include "BankingApp.h"
using namespace std;
#include "balanceCalculator.h"

/**
 * Calculates and returns an end of year balance for a given number of years
 *
 * @param initialInvestment dollar amount of initial investment
 * @param monthlyDeposit dollar amount added into the investment each month
 * @param interestRate percentage of investment earned each year (annually), so a passed value of 3.5 is a rate of .035
 * @param numberOfYears number of years to calculate balance for
 *
 * @return the final calculated end of year balance
 */

 // This function calculates the balance with monthly deposits and interest compounded monthly.
double balanceWithMonthlyDeposit(double initialInvestment, double monthlyDeposit, double interestRate, int numberOfYears){
    double balance = initialInvestment;
    double monthlyRate = (interestRate / 100.0) / 12.0;// Convert annual interest rate to monthly rate
    

    for (int year = 1; year <= numberOfYears; ++year) {// For each year, calculate the balance and interest earned
        double interestEarnedThisYear = 0.0;// Initialize interest earned for the year
        double interest = 0.0;// Initialize interest for the month

        for (int month = 1; month <= 12; ++month) {// For each month, calculate the interest and update the balance

            interest = balance * monthlyRate;// Calculate monthly interest based on the current balance
            
            balance += interest;// Update the balance with the interest earned
            
            interestEarnedThisYear += interest;// Add the interest earned this month to the total for the year

            balance += monthlyDeposit;// Add the monthly deposit to the balance
        }

        printDetails(year, balance, interestEarnedThisYear);// Print the details for the year
    

    }

  


//       IMPORTANT TIPS:
// You may assume a working printDetails(int yearIndex, double balance, double interestEarnedThisYear) exists
// printDetails should be called after each year
// Compounding should be done monthly
// Make sure to divide the interest rate by 100 and by 12
// This month's deposit does not earn interest(until next month)
// Year begins with 1, not 0

/*
Example for 100 initial investment and 10% interest and $10 monthly payment:
Year            Year End Balance        Interest Earned
 1               	$236.13                 	$16.13
 2                  $386.51                	    $30.38
 3               	$552.64                 	$46.13
 4              	$736.16                 	$63.52
*/


      
    return balance;

// return the ending balance
}
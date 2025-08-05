#include <iomanip>
#include <iostream> 
using namespace std;
 
#include "BankingApp.h"
#include "balanceCalculator.h"

/**
* Prints the calculated results of each years investment details in 3 separate fields
* @param year year number
* @param yearEndBalance the current dollar value of the investment
* @param interestEarned dollar amount of how much earned in that year
*/
void printDetails(int year, double yearEndBalance, double interestEarned){// Print the details of each year's investment
    cout << left// Set left alignment for output
         << setw(8)  << year// Set width for year column
         << "$" << setw(20) << fixed << setprecision(2) << yearEndBalance// Print year end balance with 2 decimal places
         << "$" << setw(18) << fixed << setprecision(2) << interestEarned// Print interest earned with 2 decimal places
         << endl;




// returns nothing, just prints output to cout
}
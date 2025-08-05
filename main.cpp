/*
 * 5-3 Project Two
 * Name: Joe De Lima
 * Date: 2025-08-02
 * Intructor: Prof. Ranalkar 
 * Course: CS-210 Intro Programming Languages 2025
 * Description: This program simulates a banking application that calculates investment balances with and without monthly deposits, displaying the results in a formatted manner.
*/



#include <iostream>
#include "BankingApp.h"
#include "balanceCalculator.h"
#include "printDetails.h"

using namespace std;
#include <iomanip>
#include <limits> 
#include <string>

// Main function to run the banking application
int main() {
    double InitialInvestment;     // Initial investment amount
    double monthlyDeposit;        // Monthly deposit amount
    double InterestRate;          // Annual interest rate
    int numberOfYears;            // Number of years for the investment
    char confirm;                 // User confirmation

    cout << "==========================================" << endl;
    cout << "         Welcome to Airgead Banking       " << endl;
    cout << "==========================================" << endl << endl;

    do {
        // Input: Initial Investment
        cout << "Enter Initial Investment Amount: ";
        cin >> InitialInvestment;
        while (cin.fail() || InitialInvestment < 0) {
            cout << "Invalid input! Enter Initial Investment Amount: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cin >> InitialInvestment;
        }

        // Input: Monthly Deposit
        cout << "Enter Monthly Deposit: ";
        cin >> monthlyDeposit;
        while (cin.fail() || monthlyDeposit < 0) {
            cout << "Invalid input! Enter Monthly Deposit: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cin >> monthlyDeposit;
        }

        // Input: Annual Interest
        cout << "Enter Annual Interest (in %): ";
        cin >> InterestRate;
        while (cin.fail() || InterestRate < 0) {
            cout << "Invalid input! Enter Annual Interest: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cin >> InterestRate;
        }

        // Input: Number of Years
        cout << "Enter Number of Years: ";
        cin >> numberOfYears;
        while (cin.fail() || numberOfYears < 1) {
            cout << "Invalid input! Enter Number of Years: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cin >> numberOfYears;
        }

        // Confirm Input
        cout << "------------------------------------------" << endl;
        cout << "Press 'Enter' key to continue..." << endl;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cin.get();

        cout << "==========================================" << endl;
        cout << "               Data Input                  " << endl;
        cout << "==========================================" << endl;
        cout << fixed << setprecision(2);
        cout << "Initial Investment Amount: $" << InitialInvestment << endl;
        cout << "Monthly Deposit:           $" << monthlyDeposit << endl;
        cout << "Annual Interest:           " << InterestRate << "%" << endl;
        cout << "Number of Years:           " << numberOfYears << endl;
        cout << "------------------------------------------" << endl;

        cout << "Is this information correct? (Y/N): ";
        cin >> confirm;
        confirm = toupper(confirm);
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

    } while (confirm != 'Y');

    // Proceed with calculations
    cout << "Calculating Data. Press 'Enter' key to continue..." << endl;
    cin.get();

    // Display Balance Without Monthly Deposit
    cout << "\n=============================================" << endl;
    cout << "Balance and Interest Without Monthly Deposits" << endl;
    cout << "=============================================" << endl;
    cout << left
         << setw(8)  << "Year"
         << setw(19) << "Year End Balance"
         << setw(16) << "Interest Earned" << endl;
    cout << "---------------------------------------------" << endl;

    calculateBalanceWithoutMonthlyDeposit(InitialInvestment, InterestRate, numberOfYears);
    cout << "---------------------------------------------" << endl;

    // Display Balance With Monthly Deposit
    cout << "\n==========================================" << endl;
    cout << "Balance and Interest With Monthly Deposits" << endl;
    cout << "==========================================" << endl;
    cout << left
         << setw(8)  << "Year"
         << setw(19) << "Year End Balance"
         << setw(16) << "Interest Earned" << endl;
    cout << "------------------------------------------" << endl;

    balanceWithMonthlyDeposit(InitialInvestment, monthlyDeposit, InterestRate, numberOfYears);
    cout << "------------------------------------------" << endl;

    cout << "\nProgram complete." << endl;
    return 0;
}
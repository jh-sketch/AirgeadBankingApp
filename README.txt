Airgead Banking App
====================

Author: Joe De Lima
Date: 8-3-2025
Course: Programming Languages CS 210
instructor:  Prof. Ranalkar 
Project: 5-3 Project Two

Description:
------------
The Airgead Banking App is a  C++ program that calculates the future value of an investment over a number of years. It allows users to input:
- An initial investment amount
- Monthly deposit amount
- Annual interest rate
- Number of years

The app then displays two tables:
1. Yearly balance and interest earned without additional monthly deposits
2. Yearly balance and interest earned with monthly deposits and compounding interest

Features:
---------
✔ Input validation for all user entries  
✔ Confirmation prompt before calculations  
✔ Clear and formatted output tables  
✔ Accurate monthly and annual compounding logic  
✔ Modular code separated into multiple files for clarity

Files Included:
---------------
- main.cpp
- BankingApp.h
- balanceCalculator.h
- balanceWithMonthlyDeposit.cpp
- balanceWithoutMonthlyDeposit.cpp
- printDetails.cpp
- printDetails.h
- README.txt

How to Compile:
---------------
Using a terminal or command prompt:
g++ -o AirgeadBankingApp main.cpp balanceWithMonthlyDeposit.cpp balanceWithoutMonthlyDeposit.cpp printDetails.cpp

Run the Program:
----------------
./AirgeadBankingApp      (on Mac/Linux)  
AirgeadBankingApp.exe    (on Windows)

Notes:
------
- This project uses only standard C++ libraries.
- Make sure to compile all files together.
- Requires a C++11-compatible compiler or later.
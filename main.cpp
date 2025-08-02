/*
* Richard Foster - Put your name here
* Project Two Banking
* This program will get the following
* Month: The number of months based on user input in the ìNumber of Yearsî field
* Opening Amount: The initial investment amount as well as the opening balance each
* month, which includes interest
* Deposited Amount: The dollar amount the user plans to deposit each month. This value
* will be the same every month for the duration of the investment.
* Total: The sum of the opening and deposited amounts
* Interest: Money earned based on the ìannual interestî rate input by the user.
Program will then display the results in an organized manner
*/
#include <iostream>
#include "banking.h"

//using std::cin;
//using std::cout;
//using std::endl;

using namespace std;

int getInteger(int);
int getInteger(int, string);
double getDouble(int, string);


int main() {

	Banking airgead;	//create an instance of the banking class

	int numYears = 0; // the number of years until maturity
	double
		initialInvestment = 0.0, //how much is deposited to start
		monthlyDeposit = 0.0,	//how much money is contributed each month
		interestRate = 0.0,		//interest rate in whole numbers to be converted to percentages
		beginningBalance = 0.0,	//beginning of the year balance
		interest = 0.0,			//interest earned for the year
		closingBalance = 0.0;	//end of year balance which becomes the next year's beginning balance

	/*
	* The follwing function call get the initial investment, monthly deposit,
	* interest rate and number of years passing the minimum valid value and a prompt for the user
	*/
	initialInvestment = getDouble(0, "What is the initial investment? ");
	airgead.setInitialInvestment(initialInvestment);

	monthlyDeposit = getDouble(0, "What is the monthly deposit? ");
	airgead.setMonthlyDeposit(monthlyDeposit);

	interestRate = getDouble(1, "What is interest rate? ");
	airgead.setInterestRate(interestRate);

	numYears = getInteger(1, "How many years should the investment grow? ");
	airgead.setNumYears(numYears);

	airgead.displayBalances(); //display and calculate the balances

	return 0;
}//main

int getInteger(int lowest)
{
	/*
	* The purpose getInteger is get an integer that is greater than or equal to the lowest passed
	*/
	int number = 0; //number to return
	bool needData = true; //for validation

	do {
		cout << "Enter a number greater than or equal to " << lowest << " ";
		cin >> number;
		needData = (number < lowest); //invalid is number is less than lowest passed
		if (needData) {
			cout << "Invalid number - must be greater than or equal to " << (lowest) << endl;
		}//if needData

	} while (needData);

	return number;
}

int getInteger(int lowest, string prompt)
{
	/*
	* The purpose getInteger is get an integer that is greater than or equal to the lowest passed
	* The prompt parameter allows to use this function for different inputs
	* Note this function does not check if data entered is a number. Use getline and regex for ths
	*/
	int number = 0;
	bool needData = true;

	do {
		cout << prompt << lowest << " ";
		cin >> number;
		needData = (number < lowest);
		if (needData) {
			cout << "Invalid number - must be greater than or equal to " << (lowest) << endl;
		}//if needData

	} while (needData);

	return number;
}

double getDouble(int lowest, string prompt)
{
	/*
	* The purpose getInteger is get an integer that is greater than or equal to the lowest passed
	* The prompt parameter allows to use this function for different inputs
	* Note this function does not check if data entered is a number. Use getline and regex for ths
	*/
	double number = 0; //number to get
	bool needData = true; //set initial flag

	do {
		cout << prompt << " Must be greater than " << lowest << " ";
		cin >> number;
		needData = (number < lowest);
		if (needData) {
			cout << "Invalid number - must be greater than or equal to " << (lowest) << endl;
		}//if needData

	} while (needData);

	return number;

}

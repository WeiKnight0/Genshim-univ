//XXX-XXX
#pragma once
//Head files
#include<iostream>
using std::cout;
using std::endl;

#ifndef ACCOUNT_H
#define ACCOUNT_H

//Accounts
class Account {
	double Balance;
public:
	//default constructor
	Account():Balance(0){}

	//constructor
	Account(double num)
	{
		if (num < 0) {
			cout << "Invalid balance input.\n";
			Balance = 0;
		}
		else {
			Balance = num;
		}
	}

	//credit
	virtual void credit(double add) {
		Balance += add;
	}
	
	//debit
	virtual bool debit(double withdraw) {
		if (Balance >= withdraw)
		{
			Balance -= withdraw;
			return 1;
		}
		else
		{
			cout << "Debit amount exceeded account balance.\n";
			return 0;
		}
	}

	//get balance
	double getBalance() {
		return Balance;
	}

	virtual bool type() = 0;

};

//Savings Account
class SavingsAccount :public Account {
	double rating;
public:
	SavingsAccount(double rate,double balance_in)
		:rating(rate),Account(balance_in) {}

	//calculate interest
	double calculateInterest() {
		return getBalance()*rating;
	}

	//type
	virtual bool type() {
		return 1;
	}
};

//Checking Account
class CheckingAccount :public Account {
	double fee;
public:
	CheckingAccount(double fee_input,double balance_input)
		:fee(fee_input),Account(balance_input){}

	//redefined credit
	virtual void credit(double fare) {
		Account::credit(fare);
		Account::debit(fee);
	}

	virtual bool debit(double fare) {
		if (Account::debit(fare)) {
			Account::debit(fee);
			return 1;
		}
		return 0;
	}

	//type
	virtual bool type() {
		return 0;
	}
};

#endif 
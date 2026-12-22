#include<iostream>
#include<iomanip> //For using setw(), setprecision(), ...
using namespace std;

double findInterest(double loan, double rate){
	return (loan * rate) / 100;
}

double findTotal(double balance, double interest){
	return balance + interest;
}

double findNewbalance(double total, double pay){
	return total - pay;
}

int main(){	
	double loan, rate, pay;
	cout << "Enter initial loan: ";
	cin >> loan;
	cout << "Enter interest rate per year (%): ";
	cin >> rate;
	cout << "Enter amount you can pay per year: ";
	cin >> pay;

	//use 'setw' to set width of table and 'left' to set left-alignment
	//you can change input argument of 'setw()' to see the effect
	//Try to change from 'left' to 'right' and see the effect
	cout << setw(13) << left << "EndOfYear#"; 
	cout << setw(13) << left << "PrevBalance"; 
	cout << setw(13) << left << "Interest"; 
	cout << setw(13) << left << "Total";
	cout << setw(13) << left << "Payment";
	cout << setw(13) << left << "NewBalance";
	cout << "\n";
	
	int i = 1;
	double balance = loan, interest, total, newbalance;
	while(newbalance > 0){
		interest = findInterest(balance, rate);
		total = findTotal(balance, interest);
		newbalance = findNewbalance(total, pay);

		if(total <= pay){
			pay = total;
			newbalance = 0;
		}

		cout << fixed << setprecision(2); 
		cout << setw(13) << left << i; 
		cout << setw(13) << left << balance;
		cout << setw(13) << left << interest;
		cout << setw(13) << left << total;
		cout << setw(13) << left << pay;
		cout << setw(13) << left << newbalance;
		cout << "\n";
		i++;
		balance = newbalance;
	}
	return 0;
}

#include <iostream>
using namespace std;

main()
{
	string moviename;
	cout<< "Enter the name of movie: " ;
	cin>> moviename;
	int adultticketprice;
	cout<< "Enter the price of an adult ticket: " ;
	cin>> adultticketprice;
	int childticketprice;
	cout<< "Enter the price of child ticket: ";
	cin>> childticketprice;
	int adultticketsold;
	cout<< "Enter the number of adult tickets Sold: ";
	cin>> adultticketsold;
	int childticketsold;
	cout<<"Enter the number of child tickets sold: ";
	cin>> childticketsold;

	int earnedmoney;
	earnedmoney = (adultticketprice*adultticketsold)+(childticketprice*childticketsold);
	cout<<"Total money earned: "<< earnedmoney;	
	int percentage;
	cout<< "Enter the percentage of money donate to charity: ";
	cin>> percentage;
	int moneygiventocharity;
	moneygiventocharity = (percentage/100)*earnedmoney;
	cout<<"Money given to charity: " << moneygiventocharity;
	int remainingmoney;
	remainingmoney = earnedmoney - moneygiventocharity;
	cout<< "Remaining money left: " << remainingmoney;
}


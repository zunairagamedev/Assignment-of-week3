#include <iostream>
using namespace std;

main()
{

	int wins;
	cout << "Enter number of wins: ";
	cin >> wins;

	int draws;
	cout << "Enter number of draws: ";
	cin >> draws;
	
	int losses;
	cout << "Enter number of losses: ";
	cin>> losses;

	int points;	
	points = (wins * 2) + (draws *1) ;
	cout << "Total Points: " << points;
}
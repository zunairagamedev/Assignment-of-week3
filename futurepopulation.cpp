#include <iostream>
using namespace std;

main()

{
	int population;
	cout<< "Enter current world population: ";
	cin >> population;
	int n;
	cout<< "Enter the number of people born per month: ";
	cin >> n;

	int futurepopulation;
	futurepopulation = population + (n*12*10*3);
	cout<< "Number of people when Spaceship is created: " << futurepopulation ;
}
	

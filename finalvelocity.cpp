#include <iostream>
using namespace std;

main()
{
	int initialvelocity;
	cout<< "Enter the Initial velocity: ";
	cin>> initialvelocity;
	int acceleration;
	cout<< "Enter the Accerleration: ";
	cin>> acceleration;
	int time;
	cout<< "Enter time";
	cin>> time;
	int finalvelocity;
	finalvelocity = (acceleration*time) + initialvelocity;
	cout <<" Final velocity: " << finalvelocity ;
}

#include<iostream>
using namespace std;

main()
{
	int voltage;
	cout<< " Enter the voltage :  ";
	cin>> voltage;
	int current ;
	cout<< "enter the current : ";
	cin >> current ;
	int power;
	power = voltage * current;
	cout<< "power " << power << " Watt" ;
}
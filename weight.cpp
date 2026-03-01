#include <iostream>
using namespace std;

main()
{
	string name;
	cout<< "Enter your name: " ;
	cin>> name;
	int weight;
	cout<< "Enter amount of weight you want to loose: " ;
	cin>> weight;
	int days;
	days = weight * 15;
	cout<< "Days required: " << days ;
}
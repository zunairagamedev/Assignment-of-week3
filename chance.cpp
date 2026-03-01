#include <iostream>
using namespace std;

main()
{
	int i;
	cout<< "Enter Imposters: " ;
	cin>>i;
	int p;
	cout<< "Enter Players: ";
	cin>>p;
	int chance;
	chance = (i/p) * 100;
	cout<< "Chance of being imposter: " << chance <<"% ";
}
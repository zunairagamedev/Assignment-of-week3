#include <iostream>
using namespace std;

main()
{
	int pointer2;
	cout << "Enter 2 pointers: ";
	cin >>pointer2;
	int pointer3;
	cout << "Enter 3 pointer: ";
	cin>> pointer3;
	pointer2 = pointer2 * 2;
	pointer3 = pointer3 * 3;
	int Total;
	Total = pointer2 + pointer3;
	cout<< "Total points: " << Total ;
}
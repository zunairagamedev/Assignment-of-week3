#include <iostream>
using namespace std;

main()
{
	string name;
	cout<< " Enter the student name : ";
	cin>> name;
	float matriculation;
	cout<< " Enter matriculation marks : " ;
	cin >>matriculation;
	float intermediate;
	cout<< " Enter the intermediate marks : " ;
	cin>>intermediate;
	float Ecat;
	cout<< "Enter Ecat marks : " ;
 	cin>>Ecat;
	float aggregate;
	aggregate = (matriculation / 1100 * 10 + intermediate / 550 * 40  + Ecat / 400 *50 ) ;
	cout<< " aggregate score is "<<aggregate;
}
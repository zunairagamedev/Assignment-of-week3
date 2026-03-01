#include <iostream>
using namespace std;

main()
{

	string name;
	cout<<"Enter name : ";
	cin>>name;

	int Rollnumber;
	cout<<"Enter Rollnumber : ";
	cin>>Rollnumber;

	float Aggregate;
	cout<<"Enter your Aggregate : ";
	cin>>Aggregate;

	string Section;
	cout<<"Enter your Section :";
	cin>>Section;

	 cout<< "----- Student Info ---" << endl;


	cout << "Name: " << name << endl;
	cout << "Roll Number: "<< Rollnumber << endl;
	cout << "Aggregate: " << Aggregate << endl;
	cout << "Section: " << Section << endl;
}
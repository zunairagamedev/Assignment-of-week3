#include<iostream>
using namespace std;

main()
{
  	double megabytes;
	cout << " Enter size in megabytes : " ;
	cin>> megabytes;
	double bits;
	bits = megabytes *1024 *1024 *8;
	cout << megabytes << " Megabytes " << bits << "bits" << endl;
	
} 	
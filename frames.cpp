#include <iostream>
using namespace std;

main()
{
	int n;
	cout<< "Enter the length of video in minutes: " ;
	cin>>n;
	int frame;
	cout<< "Enter the frames per second (FPS): ";
	cin>>frame;
	int total;
	total = n*60*frame;
	cout<< "Total number of Frames (FPS) per second: " << total ;
}
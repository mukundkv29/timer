#include <iomanip>
#include <iostream>
#include <stdlib.h>
#include <unistd.h>
#define SETW setfill(' ')<<setw(29)
using namespace std;
int seconds=0;
int originalSeconds = 0;
void display() {
	system("clear");

	std::cout<<setfill(' ') << setw(55) << "    TIMER    \n";
	std::cout<<setfill(' ') << setw(55) << "-----------------\n";
	std::cout<< setfill(' ') <<setw(29);
	std::cout<<"| "<< setfill('0')<<setw(2) <<seconds << " secs |"<<std::endl;
	std::cout<<setfill(' ') << setw(55) << "-----------------\n";
	float ratio = seconds/(float)originalSeconds;
	std::cout<<"___________"<<std::endl;
	cout<<"\\";
	ratio > 0.6944 ? cout<<"........." : std::cout<<"         ";
	cout<<"/"<<std::endl;

	cout<<"\\";
	ratio > 0.4444 ? cout<<"......." : std::cout<<"       ";
	cout<<"/"<<std::endl;

	
	cout<<" \\";
	ratio > 0.25 ? cout<<"....." : std::cout<<"     ";
	cout<<"/"<<std::endl;
	cout<<"  \\";
	ratio > 0.1111 ? cout<<"..." : std::cout<<"   ";
	cout<<"/"<<std::endl;
	cout<<"   \\";
	ratio > 0.0278 ? cout<<"." : std::cout<<" ";
	cout<<"/"<<std::endl;


	cout<<"   /";
	ratio <= 0.0278 ? cout<<"." : std::cout<<" ";
	cout<<"\\"<<std::endl;	


	cout<<"  /";
	ratio <= 0.1111 ? cout<<"..." : std::cout<<"   ";
	cout<<"\\"<<std::endl;	

	cout<<" /";
	ratio <= 0.25 ? cout<<"....." : std::cout<<"     ";
	cout<<"\\"<<std::endl;


	cout<<"/";
	ratio <= 0.4444 ? cout<<"......." : std::cout<<"       ";
	cout<<"\\"<<std::endl;

	cout<<"/";
	ratio <= 0.6944 ? cout<<"........." : std::cout<<"         ";
	cout<<"\\"<<std::endl;
	cout<<"-----------"<<std::endl;
/*
	\........./
	 \......./
	  \...../
	   \.../
	    \./
	    / \
	   /   \
	  /     \
	 /       \
	/         \
       -------------
*/
}

void timer() {
	while(seconds--) {
		display();
		sleep(1);
	}
}

int main() {
	int minutes;
	std::cout<<"Enter time (in minutes): ";
	std::cin>>minutes;
	if(minutes == 0) {
		std::cerr<<"Enter valid minutes (greater than zero)\n";
		return 0;
	}
	seconds = 60*minutes;
	originalSeconds = seconds;
	if(originalSeconds) 
		timer();
	return 0;
}

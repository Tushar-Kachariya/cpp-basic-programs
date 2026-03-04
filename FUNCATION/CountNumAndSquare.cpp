#include<iostream>
using namespace std;

void area(int r){
	cout<<"Number :"<<r<<endl;
	
	cout<<"Number square of :"<<r*r<<endl;
	int digit=0;
	int temp=r;
	while(temp>0){
		
		digit++;
		temp=temp/10;
		
	}
	cout<<"Number count of :"<<digit<<endl;
}
int main(){
	int r;
	cout<<"Enter Number :";
	cin>>r;
	
	area(r);
	
	return 0;
}

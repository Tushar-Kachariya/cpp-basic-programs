#include<iostream>
using namespace std;

int main(){
	char ch;
	cout<<"enter (+,-,*,/) select any like :"<<endl;
	cin>>ch;
	
	float x,y,r;
	
	cout<<"enter first number :"<<endl;
	cin>>x;
	
	cout<<"enter second number :"<<endl;
	cin>>y;
	
	switch(ch){
		case '+' :
			 r=x+y;
			cout<<"addtion is "<<r<<endl;
			break;
		case '-' :
			 r=x-y;
			cout<<"substrection is "<<r<<endl;
			break;
		case '*' :
			 r=x*y;
			cout<<"maltiplication is "<<r<<endl;
			break;
		case '/' :
			 r=x/y;
			cout<<"divtion is "<<r<<endl;
			break;
		default :
			cout<<"invalid charcter";	
			break;			
	}
	return 0;
	
}

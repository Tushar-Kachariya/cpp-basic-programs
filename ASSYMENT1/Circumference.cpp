#include<iostream>
using namespace std;

int main(){
	
	float pi=3.1415,r;
	
	cout<<"enter radius :"<<endl;
	cin>>r;
	
	float c,a;
	
	a=pi*r*r;
	c=2*pi*r;
	
	if(a>c){
		cout<<"area :"<<a<<endl;
		cout<<"circumference :"<<c<<endl;
		cout<<"whether numerically area of this circle is larger than the circumference"<<endl;
	}else if(c>a){
		cout<<"area :"<<a<<endl;
		cout<<"circumference :"<<c<<endl;
		cout<<"whether numerically area of this circle is larger than the circumference not.."<<endl;
	}else{
		cout<<"area :"<<a<<endl;
		cout<<"circumference :"<<c<<endl;
		cout<<"both are eqals.."<<endl;
	}
	return 0;
}

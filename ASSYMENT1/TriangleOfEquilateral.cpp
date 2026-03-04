#include<iostream>
using namespace std;

int main(){
	
	float a,b,c;
	
	cout<<"enter sied 1 :"<<endl;
	cin>>a;
	
	cout<<"enter side 2 :"<<endl;
	cin>>b;
	
	cout<<"enter side 3 :"<<endl;
	cin>>c;
	
	
	if(a == b && b == c && c==a){
		cout<<"the triangle is an equilateral triangle "<<endl;
	}else if(a == b || b == c || a == c){
		cout<<"it is an isosceles triangle."<<endl;
	}else{
		cout<<"it is a scalene triangle."<<endl;
	}
	return 0;
}

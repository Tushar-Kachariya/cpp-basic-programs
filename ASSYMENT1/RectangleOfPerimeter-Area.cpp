#include<iostream>
using namespace std;

int main(){
	
	float l,w;
	
	cout<<"enter Length :"<<endl;
	cin>>l;
	
	cout<<"enter Width :"<<endl;
	cin>>w;
	
	float p=2*(l+w);
	float a=l*w;
	
	if(a>p){
		cout<<"area :"<<a<<endl;
		cout<<"Perimeter :"<<p<<endl;
		cout<<"whether numerically the area of the rectangle is greater than its perimeter"<<endl;
	}else if(p>a){
		cout<<"area :"<<a<<endl;
		cout<<"Perimeter :"<<p<<endl;
		cout<<"whether numerically the area of the rectangle is greater than its perimeter not.."<<endl;
	}else{
		cout<<"area :"<<a<<endl;
		cout<<"Perimeter :"<<p<<endl;
		cout<<"both are eqals.."<<endl;
	}
	return 0;
}

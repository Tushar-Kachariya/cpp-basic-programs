#include<iostream>
using namespace std;

int main(){
	
	float x,y;
	
	cout<<"enter x-axis :"<<endl;
	cin>>x;
	
	cout<<"enter y-axis :"<<endl;
	cin>>y;
	
	
	if(x == 0 && y == 0){
		cout<<"The point lies at the origin. "<<endl;
	}else if( y == 0 && x != 0){
		cout<<"The point lies on the x-axis."<<endl;
	}else if(x == 0 && y != 0){
		cout<<"The point lies on the y-axis."<<endl;
	}else{
		cout<<"The point lies neither on axes nor at origin"<<endl;
	}
	return 0;
}

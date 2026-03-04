#include <iostream>
using namespace std;

int main() {
	
	int x,y,z;
	cout<<"enter number 1:"<<endl;
	cin>>x;
	
	cout<<"enter number 2:"<<endl;
	cin>>y;
	
	cout<<"enter number 3:"<<endl;
	cin>>z;
	
	
	
	if(x>y && x>z){
		cout<<"large "<<x<<endl;
	}else if(y>z && y>x){
		cout<<"large "<<y<<endl;
	}else{
		cout<<"large "<<z<<endl;
	}
	return 0;
}

#include<iostream>
using namespace std;

void squares(int n){
	
	for(int i=0; i<=n; i++){
		cout<<"Num:"<<i<<" it'squares of :"<<i*i<<endl;
	}
}
int main(){
	int n;
	cout<<"Enter number to find squares of number :";
	cin>>n;
	
	squares(n);
	
	return 0;
}

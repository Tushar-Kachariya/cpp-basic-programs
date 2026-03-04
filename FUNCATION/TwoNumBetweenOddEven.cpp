#include<iostream>
using namespace std;

void evenodd(int a, int b){
	
	for(int i=a; i<=b; i++){
		
		if(i%2==0){
			cout<<i<<" it's Even"<<endl;
		}else{
			cout<<i<<" it's odd"<<endl;
		}
		
	}
}
int main(){
	int a,b;
	cout<<"Enter first Num :";
	cin>>a;
	
	cout<<"Enter second Num :";
	cin>>b;
	
	evenodd(a,b);
	
	return 0;
}

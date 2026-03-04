// count prime numbers

#include<iostream>
using namespace std;

int main(){
	
	int sum = 0,n;
	
	cout<<"Enter Number : ";
	cin>>n;
	
	for(int i=0; i<=n; i++){
		if(n%i==0){
			cout<<"NO :"<<i<<endl;
		sum++;
		}
	}
	cout<<"count prime Number :"<<sum<<endl;
	return 0;
}

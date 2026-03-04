#include<iostream>
using namespace std;

int main(){
	int n;
	bool r=true; // means is a prime
	
	cout<<"Enter Number :";
	cin>>n;
	
	for(int i=2; i<(n-1); i++){
		if(n%i==0){
			r=false;
			break;
		}
	}
	if(n==1){
		cout<<"1 is NOT a prime number";
	}else if(r==true){
		cout<<n<<" is prime";
	}else{
		cout<<n<<" is Not prime";
	}
	return 0;
}

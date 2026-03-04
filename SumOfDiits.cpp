#include<iostream>
using namespace std;

int main(){
	int n,sum=0;
	cout<<"Enter Number :";
	cin>>n;
	
	while(0<n){
		
		int lastdigit = n%10;
		sum=sum+lastdigit;
		n=n/10;
	}
	cout<<"sum of Number:"<<sum<<endl;
	return 0;
	
}

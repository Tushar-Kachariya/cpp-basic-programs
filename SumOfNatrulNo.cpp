// sum of natrul number 10

#include<iostream>
using namespace std;

int main(){
	
	int sum = 0,n;
	
	cout<<"Enter Number to count nutrule number of sum : ";
	cin>>n;
	
	for(int i=1; i<=n; i++){
		cout<<"NO :"<<i<<endl;
		sum += i;
	}
	cout<<"TOTAL :"<<sum<<endl;
	return 0;
}

#include<iostream>
using namespace std;

int main(){
	
	int n;
	int sum=0;
	cout<<"Enter Number :";
	cin>>n;
	
	for(int i=1; i<=n; i++){
		if(n%i==0){
			sum=sum-i;
		}else{
			sum=sum+i;
		}
	}
	cout<<"sum of Number:"<<sum<<endl;
	return 0;
}

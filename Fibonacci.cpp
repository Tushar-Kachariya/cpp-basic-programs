#include<iostream>
using namespace std;

int main(){
	int n,a=0,b=1;
	cout<<"Enter Number :";
	cin>>n;
	for(int i=1; i<=n; i++){
		cout<<a<<endl;
		int c = a+b;
		a=b;
		b=c;
	}

	return 0;
}

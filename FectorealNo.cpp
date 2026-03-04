#include<iostream>
using namespace std;

int main(){
	int n,fect=1;
	cout<<"Enter Number :";
	cin>>n;
	
	for(int i=1; i<=n; i++){
		fect=fect*i;
	}
	cout<<"sum of Number:"<<fect<<endl;
	return 0;
}

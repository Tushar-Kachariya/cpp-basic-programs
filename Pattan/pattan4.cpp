#include<iostream>
using namespace std;

int main(){
	
	int n;
	
	cout<<"ENTER NUMBER :";
	cin>>n;
	
	for(int i=5; i>=n; i--){
		
		for(int j=1; j<=(i-1); j++){
			cout<<" ";
		}
		for(int k=1; k<=n; k++){
			cout<<"*";
		}
		
		cout<<endl;
		
	}
	return 0;
}

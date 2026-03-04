/* Print the following pattern
   Input: n = 4
   Output:
      *
     **
    ***
   ****
    ***
     **
      *          */
#include<iostream>
using namespace std;

int main(){
	int n;
	cout<<"ENTER NUMBER :";
	cin>>n;
	
	for(int i=1; i<=n; i++){
		for(int s=n-1; s>=i; s--){
			cout<<" ";
		}
		for(int j=1; j<=i; j++){
			cout<<"*";
		}
	
		cout<<endl;
	}
	
	for(int i=n-1; i>=1; i--){
		for(int s=n-1; s>=i; s--){
			cout<<" ";
		}
		for(int j=1; j<=i; j++){
			cout<<"*";
		}
	
		cout<<endl;
	}
	
	
	return 0;
}

/*Print the following pattern
   Input n = 4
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
		for(int j=1; j<=i; j++){                 
			cout<<"*";
		}
		cout<<endl;
	}
	for(int j=n-1; j>=1; j--){
		for(int i=1; i<=j; i++){
			cout<<"*";
		}
		cout<<endl;
	}
	
	return 0;
}

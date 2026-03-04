/* **Input:** n = 5
**Output:**
      1
    1 2 3
  1 2 3 4 5
1 2 3 4 5 6 7        */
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
		for(int j=1; j<=i*2-1; j++){
			cout<<j;
		}
	
		cout<<endl;
	}
	
	
	
	return 0;
}

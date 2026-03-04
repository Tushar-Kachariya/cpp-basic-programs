/*    **Input:** n = 4
**Output:**
      A
    A B C
  A B C D E
A B C D E F G       */
#include<iostream>
using namespace std;

int main(){
	int n;
	cout<<"ENTER NUMBER :";
	cin>>n;
	
	for(int i=1; i<=n; i++){
		int a=65;
		for(int s=n-1; s>=i; s--){
			cout<<" ";
		}
		for(int j=1; j<=i*2-1; j++){
			cout<<char(a);
			a++;
		}
	
		cout<<endl;
	}
	
	
	
	return 0;
}

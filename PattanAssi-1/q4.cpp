/* Print the following pattern
   Input: n = 4
   Output:
   1
   A B
   1 2 3
   A B C D
   1 2 3 4 5          */
#include<iostream>
using namespace std;

int main(){
	int n;
	cout<<"ENTER NUMBER :";
	cin>>n;
	
	for(int i=1; i<=n; i++){
		if(i%2==0){
			int a=65;
		for(int j=1; j<=i; j++){
			cout<<char(a);
			a++;
		}
		}
		if(i%2!=0){
			for(int j=1; j<=i; j++){
			cout<<j;
		}
		}
		cout<<endl;
	}
	
	return 0;
}

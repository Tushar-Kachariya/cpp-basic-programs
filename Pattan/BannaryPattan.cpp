#include<iostream>
using namespace std;

int main(){
	int n;
	cout<<"ENTER NUMBER :";
	cin>>n;
	int num=1;
	for(int i=1; i<=n; i++){
		for(int j=1; j<=i; j++){
			if(num%2==0){
				cout<<"0 ";
			}else{
				cout<<"1 ";
			}
			num++;
		}
		cout<<endl;
	}
	return 0;
}

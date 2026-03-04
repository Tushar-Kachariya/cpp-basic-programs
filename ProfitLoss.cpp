#include <iostream>
using namespace std;

int main() {
	
	float cp,sp;
	
	cout<<"enter cost price of Item :";
	cin>>cp;
	
	cout<<"enter sell price of Item :";
	cin>>sp;
	
	if(cp==sp){
		cout<<"no profit no loss : 0";
		return 0;
	}
	
	if(cp>sp){
		float result=cp-sp;
		cout<<"loass"<<result<<endl;
	}else{
		float result=cp-sp;
		cout<<"profit"<<result<<endl;
	}
    return 0;
}


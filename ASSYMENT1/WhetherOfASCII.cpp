#include<iostream>
using namespace std;

int main(){
	
	char ch;
	
	cout<<"enter char :"<<endl;
	cin>>ch;
	int asc =int(ch);
	
	if((65<=asc && 90>=asc ) || (97<=asc &&  122>=asc)){
		cout<<"this is Alphabet"<<endl;
	}else if(48<=asc && 57>=asc ){
		cout<<"this is Digits"<<endl;
	}else{
		cout<<"this is Special Characters"<<endl;
	}
	return 0;
}

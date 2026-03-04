#include<iostream>
using namespace std;

int main(){
	int x;
	cout<<"enter week of number :";
	cin>>x;
	
	switch(x){
		case 1:
			cout<<"monday";
			break;
		case 2:
			cout<<"tusesday";
			break;
		case 3:
			cout<<"wensaday";
			break;
		case 4:
			cout<<"tharsday";
			break;
		case 5:
			cout<<"friday";
			break;	
		case 6:
			cout<<"setarday";
			break;
		case 7:
			cout<<"sunday";
			break;
		default :
			cout<<"invalid number";	
			break;			
	}
	return 0;
	
}

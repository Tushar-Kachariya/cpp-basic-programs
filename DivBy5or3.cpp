#include <iostream>
using namespace std;

int main() {
    int x;

    cout<<"enter number :"<<endl;
    cin>>x;
    
    if(x%3==0){
    	cout<<"div by 3 :"<<x<<endl;	
	}
	
	if(x%5==0){
    	cout<<"div by 5 :"<<x<<endl;
	}
	
	if(x%3!=0 && x%5!=0){
    	cout<<"not div by 3 or 5  :"<<x<<endl;	
	}
	return 0;
}


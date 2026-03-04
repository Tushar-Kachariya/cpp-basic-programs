#include <iostream>
using namespace std;
int main() {
	
	float x;
	cout<<"enter student PR:"<<endl;
	cin>>x;
	
	if(91<=x){
		cout<<"excellent"<<x<<endl;
	}else if(81<=x && x<=90){
		cout<<"very good  "<<x<<endl;
	}else if(71<=x && x<=80){
		cout<<"good "<<x<<endl;
	}else if(61<=x && x<=70){
		cout<<"can do batter "<<x<<endl;
	}else if(51<=x && x<=60){
		cout<<"average "<<x<<endl;
	}else if(41<=x && x<        =50){
		cout<<"below average "<<x<<endl;
	}else{
		cout<<"fail.. "<<x<<endl;
	}
	return 0;
}

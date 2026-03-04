#include <iostream>
using namespace std;

int main() {
    int n;
	int nsp=n-1;
	int nst=1;
    cout << "ENTER NUMBER : ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
    	
    	//space
    	for(int j=1; j<=nsp; j++){
    		cout<<" ";
		}
		nsp--;
		for(int j=1; j<=nst; j++){
			
			cout<<"*";
		}
		nst+=2;
		cout<<endl;
        
    }
	
    return 0;
}


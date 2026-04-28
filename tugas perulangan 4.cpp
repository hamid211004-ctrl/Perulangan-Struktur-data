#include <iostream>
using namespace std;
int main(){
	for (int i=1; i<=5; i++){
		int total = 1;
		
		for (int j=1; j<=i; j++){
			int bilanganganjil =(j*2)-1;
			total = total * bilanganganjil;
			
			cout<<bilanganganjil;
			
			if (j<i){
				cout<<" * ";
			}else {
				cout<<" = ";
			}
		}
		cout<<total<<endl;
	}
	return 0;
}

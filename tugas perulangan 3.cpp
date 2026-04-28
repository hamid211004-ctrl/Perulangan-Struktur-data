#include <iostream>
using namespace std;
int main(){
	for (int i=1; i<=5; i++){
		int total = 0;
			
		for (int j=1; j<=i; j++){
			int bilangangenap = j * 2;
			total = total + bilangangenap;
			
			cout<<bilangangenap;
			
			if (j<i){
				cout<<" + ";
			}else {
				cout<<" = ";
			}
		}
		cout<<total<<endl;
	}
	return 0;
}

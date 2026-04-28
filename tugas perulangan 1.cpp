#include <iostream>
using namespace std;
int main(){
	int total = 0;
	
	for (int i=1; i<=10; i++){
		int bilangangenap = i * 2;
		cout<<bilangangenap;
		
		if (i<10){
			cout<<" + ";
		}else {
			cout<<" = ";
		}
		total = total + bilangangenap;
	}
	cout<<total<<endl;
	return 0;
}

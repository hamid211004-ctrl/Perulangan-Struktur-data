#include <iostream>
using namespace std;
int main(){
	int total = 0;
	for (int i=5; i>=1; i--){
		int jumlah = 0;
		
		for (int j=5; j>=6-i; j--){
			int bilangangenap = j*2;
			jumlah = jumlah + bilangangenap;
			cout<<bilangangenap;
			
			if (j>(6-1)){
				cout<<" + ";
			}else {
				cout<<" = ";
			}
		}
		cout<<jumlah<<endl;
		total = total + jumlah;
	}
	cout<<"---------- +"<<endl;
	cout<<total<<endl;
	return 0;
}

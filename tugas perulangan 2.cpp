#include <iostream>
using namespace std;
int main(){
	int total = 0;
	
	for (int i=1; i<=10; i++){
		int bilanganganjil = (i * 2)-1;
		cout<<bilanganganjil;
		
		if (i<10){
			cout<<" + ";
		}else {
			cout<<" = ";
		}
		total = total + bilanganganjil;
	}
	cout<<total<<endl;
	return 0;
}

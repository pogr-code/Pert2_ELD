#include <iostream>
using namespace std;

int main(){
	int arr1[3][3];
	for (int i=0;i<3;i++){
		cout<<"Masukkan data matriks baris "<<i+1<<" : ";
		cin>>arr1[i][0]>>arr1[i][1]>>arr1[i][2];
	}
	for (int i=0;i<3;i++){
		for (int j=0;j<3;j++){
			cout<<arr1[i][j]<<" ";
		}
		cout<<endl;
	}
}

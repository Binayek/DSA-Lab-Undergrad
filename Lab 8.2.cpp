#include<iostream>
using namespace std;
int main(){
	int a[8]={10, 40, 50,20,99, 1, 18,4},i,l,j,b;
	for(i=1;i<8;i++){
		b=a[i];
		j=i-1;
		while(j>=0&&b<a[j]){
			a[j+1]=a[j];
			j--;
		}
		a[j+1]=b;
	}
	cout<<"sorted array"<<endl;
	for(i=0;i<8;i++){
		cout<<a[i]<<"  ";
	}
	return 0;
}

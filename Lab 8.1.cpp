#include<iostream>
using namespace std;
int main(){
	int a[8]={10, 40, 50,20,99, 1, 18,4},i,l,j,b;
	for(i=0;i<7;i++){
		l=i;
		for(j=i;j<8;j++){
			if(a[j]<a[l]){
				l=j;
			}
		}
		b=a[i];
		a[i]=a[l];
		a[l]=b;
	}
	cout<<"sorted array"<<endl;
	for(i=0;i<8;i++){
		cout<<a[i]<<"  ";
	}
	return 0;
}

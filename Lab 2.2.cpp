#include <iostream>
using namespace std;
int main(){
	cout<<"Enter the number of element of series"<<endl;
	int n,a,b,c;
	cin>>n;
	a=1;
	b=0;
	for(int i=1;i<=n;i++){
		c=a+b;
		cout<<c<<" ";
		a=b;
		b=c;			
	}
	return 0;
}



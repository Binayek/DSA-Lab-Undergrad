#include <iostream>
#include <cstdlib>
using namespace std;
int main(){
	cout<<"enter size of an array"<<endl;
	int n,p,val,temp;
	cin>>n;
	int *arr =(int*)calloc(n,sizeof(int));
	cout<<"enter elements of array"<<endl;
	for(int i=0;i<n;i++){
		cin>>arr[i];
	}
	//resizing 
	cout<<"enter the position you want to insert the element"<<endl;
	abab:
	cin>>p;
	if (p<=n){
		arr= (int*)realloc(arr, sizeof(int)*(n+1));
	}
	else{
		cout<<"enter a valid position"<<endl;
		goto abab;
	}
	cout<<"enter the data to be inserted"<<endl;
	cin>>val;
	while(p<=n+1){
		temp=arr[p-1];
		arr[p-1]=val;
		val=temp;
		p++;	
	}
	
	cout<<"The required array is"<<endl;
	for(int i=0;i<n+1;i++){
		cout<<arr[i]<<" ";
	}
	free(arr);
	return 0;
}



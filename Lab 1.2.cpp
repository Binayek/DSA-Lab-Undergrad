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
	cout<<"enter the position you want to delete the element"<<endl;
	abab:
	cin>>p;
	if (p>=n){
		goto abab;
	}
	
	for (int i = p - 1; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
	arr= (int*)realloc(arr, sizeof(int)*(n-1));
	cout<<"The required array is"<<endl;
	for(int i=0;i<n-1;i++){
		cout<<arr[i]<<" ";
	}
	free(arr);
	return 0;
}



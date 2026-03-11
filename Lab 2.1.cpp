#include <iostream>
using namespace std;
int array[20], p=-1;
void push(int val){
	if (p==19){
		cout<<"Overflow"<<endl;
	}
	else{
		p++;
		array[p]=val;
	}
}
void pop(){
	if(p==-1){
		cout<<"Underflow"<<endl;
	}
	else{
		p--;
	}
}
void display(){
	if(p==-1){
		cout<<"stack is empty"<<endl;
	}
	else{
		for(int i=0; i<=p;i++){
			cout<<array[i]<<" ";
		}
	}
}
int main(){
	top:
	cout<<"Enter if you want to push pop or end \n 1 for push \n 2 for pop \n press any key to exit"<<endl;
	int n,val;
	cin>>n;
	if(n==1){
		cout<<"enter value to push"<<endl;
		cin>>val;
		push(val);
	}
	else if(n==2){
		pop();
	}
	else{
		goto bottom;
	}
	goto top;
	bottom:
	display();
	return 0;
}



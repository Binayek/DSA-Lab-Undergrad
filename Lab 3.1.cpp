#include <iostream>
using namespace std;
int array[20], F=-1, R=-1;
void enqueue(int val){
	if(F==-1){
		F++;
	}
	if (R==19){
		cout<<"Overflow"<<endl;
	}
	else{
		R++;
		array[R]=val;
	}
}
void dequeue(){
	if(F==-1||F>R){
		cout<<"Underflow"<<endl;
	}
	else{
		cout<<"dequeued value is"<<array[F]<<endl;
		F++;
	}
}
void display(){
	if(F==-1||F>R){
		cout<<"stack is empty"<<endl;
	}
	else{
		for(F; F<=R;F++){
			cout<<array[F]<<" ";
		}
	}
}
int main(){
	top:
	cout<<"Enter if you want to enqueue dequeue or end \n 1 for enqueue \n 2 for dequeue \n press any key to exit"<<endl;
	int n,val;
	cin>>n;
	if(n==1){
		cout<<"enter value to enqueue"<<endl;
		cin>>val;
		enqueue(val);
	}
	else if(n==2){
		dequeue();
	}
	else{
		goto bottom;
	}
	goto top;
	bottom:
	display();
	return 0;
}



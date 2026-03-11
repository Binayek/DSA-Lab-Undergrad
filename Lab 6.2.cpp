#include<iostream>
using namespace std;
struct node{
	int data;
	node* next;
	node(int a){
		data=a;
		next=NULL;
	}
};
class linkedlistasqueue{
	private:
		node* head;
		node* rear;
	public:
		linkedlistasqueue(){
			this->head= NULL;
			this->rear=head;
		}
		void enqueue(int a){
			node *newnode = new node(a);
			if (head == NULL) {
            head = newnode;
            rear= newnode;
            return;
        }
			rear->next=newnode;
			rear=rear->next;
		}
		void dequeue(){
			if (head==NULL){
				cout<<"stack is empty"<<endl;
				return;
			}
			cout<<"poped data is"<<head->data<<endl;
			head=head->next;
			if (head==NULL){
				this->rear=NULL;
			}
		}		
		void print() {
    		node* temp = head;  
  			  while (temp != NULL) {
        		cout<<temp->data<< " ";
        		temp = temp->next;
    		}
		}
		~linkedlistasqueue(){
		}
};
int main(){
	linkedlistasqueue queue1;
	int a;
	top:
	cout<<"what do you want? \n enter 1 to enqueue \n enter 2 to dequeue \n press other key to exit"<<endl;
	cin>>a;
	if(a==1){
		cout<<">>";
		cin>>a;
		queue1.enqueue(a);
	}
	else if(a==2){
		queue1.dequeue();
	}
	else{
		queue1.print();
		return 0;
	}
	goto top;	
}


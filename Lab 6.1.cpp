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
class linkedlistasstack{
	private:
		node* head;
	public:
		linkedlistasstack(){
			this->head= NULL;
		}
		void push(int a){
			node *newnode = new node(a);
			if (head == NULL) {
            head = newnode;
            return;
        }
			newnode->next=this->head;
			this->head=newnode;
		}
		void pop(){
			if (head==NULL){
				cout<<"stack is empty"<<endl;
				return;
			}
			cout<<"poped data is"<<head->data<<endl;
			this->head=head->next;
		}		
		void print() {
    		node* temp = head;  
  			  while (temp != NULL) {
        		cout<<temp->data<< " ";
        		temp = temp->next;
    		}
		}
		~linkedlistasstack(){
		}
};
int main(){
	linkedlistasstack stack1;
	int a;
	top:
	cout<<"what do you want? \n enter 1 to push data \n enter 2 to pop \n press other key to exit"<<endl;
	cin>>a;
	if(a==1){
		cout<<">>";
		cin>>a;
		stack1.push(a);
	}
	else if(a==2){
		stack1.pop();
	}
	else{
		stack1.print();
		return 0;
	}
	goto top;	
}


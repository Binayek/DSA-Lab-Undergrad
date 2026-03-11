#include <iostream>
using namespace std;

class Node {
  public:
    int data;
    Node *next;

    Node() {
        data = 0;
        next = NULL;
    }

    Node(int a) {
        data = a;
        next = NULL;
    }
};
class linkedlist{
	private:
		Node *head;
	public:
		linkedlist(){
			cout<<"enter no. of elements you want to insert";	
			int a, i=1,data;
			cin>>a;
			for(i;i<=a;i++) {
				cout<<">>"<<endl;
				cin>>data;
           		insert(i,data);
        	}
        }
	void insert(int pos, int data) {
    	if (pos < 1){
    		cout<<"invalid position"<<endl;
    		return;
		}
		
    	if (pos == 1) {
        	Node *newNode = new Node(data);
        	newNode->next = this->head;
        	this->head= newNode; 
        	return;
    	}
    	Node *curr = head;

    	for (int i = 1; i < pos - 1 && curr != NULL; i++) {
        	curr = curr->next;
    	}
    
    	if (curr == NULL) {
    		cout<<"invalid position"<<endl;
    		return;
		}
    	Node *newNode = new Node(data);

     	newNode->next = curr->next;
    	curr->next = newNode;
	}
	void print() {
        Node *temp = head;

        if (head == NULL) {
            cout << "List empty" << endl;
            return;
        }

        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }
    }
};
int main() {
    cout<<"creating a linked list"<<endl;
    linkedlist list1;
    
    int pos, data;
    cout<<"enter the position and data you want to insert"<<endl;
	cin>>pos>>data;
	list1.insert(pos,data);
	list1.print();
    return 0;
}

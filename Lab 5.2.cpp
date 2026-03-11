#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *next, *prev;

    Node(int new_data) {
        data = new_data;
        next = prev = NULL;
    }
};
class dblist{
	private:
		Node* head;
	public:
		dblist(){
			head=NULL;
		}
		void insertF(int data) {
    		Node *new_node = new Node(data);
    		new_node->next = head;
    		if (head != NULL)
        		head->prev = new_node;
			head=new_node;
	}
	void print() {
		Node *curr = head;
		if (head == NULL) {
            		cout << "List empty" << endl;
            		return;
        }
    	while (curr != NULL) {
        	cout << " " << curr->data;
        	curr = curr->next;
    	}
    	cout << endl;
	}
	~dblist(){
	}
};




int main() {
    dblist list1;
    cout<<"enter no. of data you want to insert in the list"<<endl;
	int a,data;
	cin>>a;
	for(int i=0;i<a;i++){
		cout<<">>";
		cin>>data;
        list1.insertF(data);
	}
	list1.print();
    return 0;
}

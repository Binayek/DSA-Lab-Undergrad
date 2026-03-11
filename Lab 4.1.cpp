#include <iostream>
using namespace std;

class Queue {
private:
    int *arr;        
    int front, size; 
    int capacity;    

public:
  
    Queue(int c) {
        arr = new int[c];
        capacity = c;
        size = 0;
        front = 0;
    }
    void enqueue(int x) {
      
        if (size == capacity) {
        	cout<<"overflow"<<endl;
            return;
		}
        int rear = (front + size) % capacity;
        arr[rear] = x;
        size++;
    }

    void dequeue() {
        if (size == 0) {
           cout<<"underflow";
           return;
		}
        int res = arr[front];
        front = (front + 1) % capacity;
        size--;
        cout<<"dequeue element is"<<res<<endl;
    }
    void display() {
        if (size == 0) {
            cout << "Queue is empty" << endl;
            return;
        }
        cout << "Queue elements: ";
        for (int i = 0; i < size; i++) {
            int index = (front + i) % capacity;
            cout << arr[index] << " ";
        }
        cout << endl;
    }

    ~Queue() {
        delete[] arr;
    }
};

int main() {
    Queue q(3);
	top:
	cout<<"Enter if you want to enqueue dequeue or end \n 1 for enqueue \n 2 for dequeue \n press any key to exit"<<endl;
	int n,val;
	cin>>n;
	if(n==1){
		cout<<"enter value to enqueue"<<endl;
		cin>>val;
		q.enqueue(val);
	}
	else if(n==2){
		q.dequeue();
	}
	else{
		goto bottom;
	}
	goto top;
	bottom:
	q.display();
	return 0;
}



#include<iostream>
using namespace std;
 const int size=5;
 class Stack{
 	private:
 		int arr[size];
 		int top;
    public:
    	Stack(){
    		top=-1;
		}
		
	void Push(int val){
		if(top==size-1){
			cout<<"Stack overflow"<<endl;
		    return;		
		}
		top++;
		arr[top]=val;
		cout << "Element pushed successfully!" << endl;		
	}
 	
 
    void pop(){
    	if(top==-1){
    		cout<<"Stack underflow"<<endl;
    		return;
		}
		cout << "Deleted element: " << arr[top] << endl;
		top--;
	}
	
	void Peek ()const{
		if(top==-1){
			cout<<"Stack is empty";
			return;
		}
		cout<<"Top element: "<<arr[top]<<" ";
		
	}
	
	void Display ()const{
		if(top==-1){
			cout<<"List is empty";
			return;
		}
		cout << "Stack (top to bottom):" << endl;
		for(int i=top; i>=0; i--){
			cout<<"Staks elements "<<arr[i]<<" ";
				
		}
	
	}
};
int main(){
	Stack s;
	s.Push(10);
	s.Push(20);
	s.Push(30);
	s.Push(40);
	s.pop();
	s.Peek();
	s.Display();
	return 0;
}
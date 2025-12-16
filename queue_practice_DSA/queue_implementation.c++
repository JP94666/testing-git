#include<iostream>
#include<vector>
using namespace std;

//IMPORTANT// 
// here rear is always at new position and pointing there where there is no element or points next to last location of queue!!
// And here front is set to 0 initially and points to the element which is first or which is going to be popped off next!!
//
class Queue
{

    private:
  /*int front;
    int rear;
    int size;
    */
   

    public:
    int front ; int rear ; int size ;
    int* arr ; // here written seperate from private variables to make it accessible in main

    //constructor
    Queue(){
        front = 0; rear = 0; size = 1000; 
        arr = new int[size]; // arr is pointer pointing to first element of blocks of memory  
        //continous blocks of memory will be allocated in heap and a void pointer is returned 
    }
    ~Queue(){
        delete[] arr; // destructor 
    }

    bool isempty(){
        if(front == rear ){
        return true ; }
        else{
            return false; }
    }



    //push or enqueue
    void enqueue(int value){
        if (rear == size){
            cout<< "Queue is full" << endl; }
        else{
            arr[rear] = value ;
            rear ++;
            cout<< "insertion of "<< value << " is done !!" <<endl;
            // here arr is a pointer still u can use this 'arr[x]' stuff to access the element of continous memory blocks , arr[0] is the element where pointer is pointing and we can access further elements bt this , u can check gpt if further deep dive is reqiured!! 
        }
    }
    
    // pop or dequeue
    int dequeue(){
        if( isempty() ){
            cout<< "queue is empty !! :( " << endl;
            return -1;
        }
        else{
            int a = arr[front];
            arr[front] = -1;
            front++;
            cout<< "The element "<< a << " is popped off from the queue :)" << endl ;
            return a;
        }
    }
      
};

int main(){

    Queue qun;  //  in stack
    qun.enqueue(5);
    qun.dequeue();
    qun.enqueue(8);
    qun.enqueue(9);
    qun.enqueue(2);
    qun.dequeue();

    cout<< qun.front << endl;
    return 0;
}
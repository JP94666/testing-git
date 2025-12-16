#include<iostream>
#include<vector>
using namespace std;

//IMPORTANT// 
// here rear is always at last filled position and pointing there where there is the last element or points to last location of queue!!
// And here front is set to -1 initially and then after first insertion it points to the element which is first or which is going to be popped off next!!
//rear is also set -1 first with front but after first insertion story changes!!
class Circular_Queue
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
    Circular_Queue(){ /* this constructor is not having any defualt value to consider so in main fuction where i passed Circular_Queue qun
     , there it compared it in class and search if there exist a constructor without any defualt value and here it is existing ,
     , so overall if you would have given Circular_Queue qun(1001) it will show an error as no such default or value constructor exist in classes
     here you can overload the class with as many constructor as you want but at the end compiler compares main written object with  desired constructor */
     
     front =-1; rear = -1; size = 1000; 
        arr = new int[size]; // arr is pointer pointing to first element of blocks of memory  
        //continous blocks of memory will be allocated in heap and a void pointer is returned 
    }
    ~Circular_Queue(){
        delete[] arr; // destructor 
    }


    /*void insrt_first_element(int value){
        rear = 0 ; front = 0;
        arr[rear] = value;
    }*/

   /*bool isempty(){
        if( front == -1 && rear == -1  ){
        return true ; }
        else{
            return false; }
    }*/



    //push or enqueue
    void enqueue(int value){


        if(front == -1 && rear == -1){
            front = 0 ; rear = 0;
            arr[rear] = value;
            cout<< "insertion of "<< value << " is done !!" <<endl;
        }

        else if ( front == 0 && rear == size-1 ){ //isfull
            cout<< "Queue is full" << endl; }

        else if( front != 0 && rear == size-1 ){ // here "front = -1" case will not impct our condition as for whole condition to be true , rear has to be -1 , but here it is size-1 
            rear = 0;
            arr[rear] = value ;
            cout<< "insertion of "<< value << " is done !!" <<endl;
        }
        else {
            rear++;
            arr[rear] = value ;
            cout<< "insertion of "<< value << " is done !!" <<endl;
            // here arr is a pointer still u can use this 'arr[x]' stuff to access the element of continous memory blocks , arr[0] is the element where pointer is pointing and we can access further elements bt this , u can check gpt if further deep dive is reqiured!! 
        }
    }
    
    // pop or dequeue
    int dequeue(){
        if(front == -1 && rear == -1){ //check isempty function if have any doubts
            cout<< "queue is empty !! :( " << endl;
            return -1;
        }
        else if(front == size -1){
            int a = arr[front];
            arr[front] = -1;
            cout<< "The element "<< a << " is popped off from the queue :)" << endl ;
            front = 0; // Main step
            return a ; 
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

    Circular_Queue qun;  //  in stack
    qun.enqueue(5);
    qun.dequeue();
    qun.enqueue(8);
    qun.enqueue(9);
    qun.enqueue(2);
    qun.dequeue();

    cout<< qun.front << endl;
    return 0;
}
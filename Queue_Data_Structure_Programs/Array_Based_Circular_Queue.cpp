#include<iostream>
#include<cstdlib>
using namespace std;

class ArrCircularQueu{
public:
    int front;
    int rear;
    int size;
    int* arr;

    ArrCircularQueu(int value){
        front = rear = -1;
        arr = new int[value];
        size = value;
    }

    ~ArrCircularQueu() { delete[] arr; }

    bool isEmpty(){

        return front == -1 && rear == -1;
    }

    bool isFull(){
        // (rear + 1) % size == front
        // for example: when rear=2, front=0 (size=3) => (2+1)%3=0==front => FULL
        return (rear + 1) % size == front;
    }

    void Enqeue(int value) {
        if (!isFull()){
            if (isEmpty()){
            	
                front = rear = 0;
                /*
                
                Enqueue(10)
                Before: front=-1, rear=-1
                After:  front=0, rear=0
                arr = [10]
                
                */
            } else {
                rear = (rear + 1) % size;
                /*
                
                Enqueue(20)
                Before: rear=0 => (0+1)%3=1
                After: rear=1
                arr = [10,20]

                Enqueue(30)
                Before: rear=1 => (1+1)%3=2
                After: rear=2
                arr = [10,20,30]
                Now: (rear+1)%size==front => FULL
                
                */
            }
            arr[rear] = value;
            cout << value << " Value is enqueued at " << rear << " Position " << endl;
        } else {
            cout << "Queue is already full" << endl;
        }

        /*
        
        After Dequeue and Enqueue(40):
        Before: rear=2, front=1
        rear=(2+1)%3=0 => wraps by this formula to index 0
        arr = [40,20,30]
        
        */
    }

    void Deqeue(){
        if (!isEmpty()){
            cout << arr[front] << " is Dequeued Successfully" << endl;
            arr[front] = 0;

            /*
            
            Now Dequeue()
            Before: front=0, rear=2
            arr = [10,20,30]
            Dequeued 10 => arr = [0,20,30]
            After: front=(0+1)%3=1, rear=2
            
            */
            
            if (front == rear) {
                front = rear = -1;
            } else {
                front = (front + 1) % size;
            }
        } else {
            cout << "Queue is Empty" << endl;
        }
    }

    void display(){
        if (!isEmpty()){
            int i = front;
            cout << "Queue elements: ";
            while (true){
                cout << arr[i] << " ";
                if (i == rear) break;
                i = (i + 1) % size;
            }
            cout << endl;

            /*

            After Enqueue(10,20,30)
            front=0, rear=2, arr=[10,20,30]
            Display: 10 20 30

            After Dequeue()
            front=1, rear=2, arr=[0,20,30]
            Display: 20 30

            After Enqueue(40)
            front=1, rear=0, arr=[40,20,30]
            Display: 20 30 40
            
            */
        } else {
            cout << "Queue is empty " << endl;
        }
    }

    void peek(){
        if (!isEmpty()) {
            cout << "Front element is: " << arr[front] << endl;

            /*
            
            After all operations:
            front=1, arr[front]=>20
            So peek() => shows 20
            
            */
        } else {
            cout << "Queue is empty, nothing to peek." << endl;
        }
    }

    int RemainingQueue(){
        if (isEmpty()) return size;
        if (isFull()) return 0;
        if (rear >= front)
            return size - (rear - front + 1);
        return front - rear - 1;

        /*
        
        After Enqueue 3 elements: full => returns 0
        After Dequeue 1: front=1,rear=2 => returns 1
        After Enqueue 40: full again => returns 0
        
        */
    }
};

int main(){
	
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;	
	
    int cap=3;
    ArrCircularQueu obj(cap);

    obj.Enqeue(10);
    obj.Enqeue(20);
    obj.Enqeue(30);
    obj.Deqeue();
    obj.Enqeue(40);
    obj.display();
    obj.peek();

    return 0;
}

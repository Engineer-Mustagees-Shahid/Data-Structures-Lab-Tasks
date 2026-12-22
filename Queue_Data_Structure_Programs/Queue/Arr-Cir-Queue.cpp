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
            return (rear + 1) % size == front;
            
           
        }

        void Enqeue(int value){
            if(!isFull()){
                if(isEmpty()){
                    front = rear = 0;
                } else {
                    rear = (rear + 1) % size;
                }
                arr[rear] = value;
                cout << value << " Value is enqeued at " << rear << " Position " << endl;
            } else {
                cout << "Queue is already full" << endl;
            }
        }

        void Deqeue(){
            if(!isEmpty()){
                cout << arr[front] << " is Dequeud Succesfully" << endl;
                arr[front] = 0;
                if(front == rear){
                    front = rear = -1;
                } else {
                    front = (front + 1) % size;
                }
            } else {
                cout << "Queue is Empty" << endl;
            }
        }

        void display(){
            if(!isEmpty()){
                int i = front;
                while(true){
                    cout << arr[i] << " , ";
                    if(i == rear) break;
                    i = (i + 1) % size;
                }
                cout << endl;
            } else {
                cout << "Queue is empty " << endl;
            }
        }

        void peek(){
            if(!isEmpty()){
                cout << "Front element is: " << arr[front] << endl;
            } else {
                cout << "Queue is empty, nothing to peek." << endl;
            }
        }

        int RemainingQueue(){
            if(isEmpty()) return size;
            if(isFull()) return 0;
            if(rear >= front) return size - (rear - front + 1);
            return front - rear - 1;
        }
};

int main(){
    int cap;
    cout << "Enter queue size: ";
    cin >> cap;

    ArrCircularQueu obj(cap);
    int choice;

    do {
        cout << "\n------ Circular Queue Menu ------\n";
        cout << "1. Enqueue\n";
        cout << "2. Dequeue\n";
        cout << "3. Display\n";
        cout << "4. Remaining Queue (free slots)\n";
        cout << "5. Peek (front element)\n";
        cout << "6. Clear Screen\n";
        cout << "7. Exit\n";
        cout << "------------------------\n";
        cout << "Enter choice: ";
        cin >> choice;
        cout << endl;

        switch(choice){
            case 1: {
                int val;
                cout << "Enter value to enqueue: ";
                cin >> val;
                obj.Enqeue(val);
                break;
            }
            case 2: {
                obj.Deqeue();
                break;
            }
            case 3: {
                obj.display();
                break;
            }
            case 4: {
                cout << "Remaining free slots: " << obj.RemainingQueue() << endl;
                break;
            }
            case 5: {
                obj.peek();
                break;
            }
            case 6: {
                system("cls");
                cout << "Screen cleared.\n";
                break;
            }
            case 7: {
                cout << "Exiting program...\n";
                break;
            }
            default: {
                cout << "Invalid choice. Try again.\n";
            }
        }

    } while (choice != 7);

    return 0;
}


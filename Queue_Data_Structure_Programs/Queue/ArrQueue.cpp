#include<iostream>
#include<cstdlib>
using namespace std;

class ArrQueue{
    public:
        int front;
        int rear;
        int size;
        int* arr;

        ArrQueue(int value){ //(5)
            front = rear = -1;
            arr = new int[value];
            size = value;
        }

        ~ArrQueue() { delete[] arr; }

        bool isEmpty(){
            return front == -1 && rear == -1;
        }

        bool isFull(){
            return rear == size - 1;
        }

        void Enqeue(int value){
            if(!isFull()){
                if(isEmpty()){
                    front = rear = 0;
                } else {
                    rear++;
                }
                arr[rear] = value;
                cout << value << " Value is enqeued at " << rear << " Position " << endl;
            } else {
                cout << "Queue is already full" << endl;
            }
        }

//[0,5,6,7,8]
        void Deqeue(){
            if(!isEmpty()){
                cout << arr[front] << " is Dequeud Succesfully" << endl;
                arr[front] = 0;
                if(front == rear){
                    front = rear = -1;
                } else {
                    front++;//1
                }
            } else {
                cout << "Queue is Empty" << endl;
            }
        }

        void display(){
            if(!isEmpty()){
                for(int i = 0; i <= rear; i++){
                    cout << arr[i] << " , ";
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
            return size - (rear + 1);
        }
};

int main(){
    int cap;
    cout << "Enter queue size: ";
    cin >> cap;

    ArrQueue obj(cap);
    int choice;

    do {
        cout << "\n------ Queue Menu ------\n";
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


#include <iostream>
using namespace std;

class HashMap {
private:
    static const int TABLE_SIZE = 7;
    int htable[TABLE_SIZE];   

public:

    HashMap() {
        for (int i = 0; i < TABLE_SIZE; i++)
            htable[i] = -1;   // initially all empty
    }

    void insert(int value) {
        int hash = value % TABLE_SIZE;

        for (int i = 0; i < TABLE_SIZE; i++) {
            int index = (hash + i * i) % TABLE_SIZE;  // quadratic probing

            if (htable[index] == -1 || htable[index] == -2) {
                htable[index] = value;
                return;
            }
        }

        cout << "Table full, cannot insert " << value << endl;
    }

    void remove(int value) {
        int hash = value % TABLE_SIZE;

        for (int i = 0; i < TABLE_SIZE; i++) {
            int index = (hash + i * i) % TABLE_SIZE;

            if (htable[index] == -1) {      
                // empty slot reached means value not present
                cout << "Value " << value << " not found!" << endl;
                return;
            }

            if (htable[index] == value) {
                htable[index] = -2;  // mark as deleted
                cout << "Value " << value << " deleted successfully!" << endl;
                return;
            }
        }

        cout << "Value " << value << " not found!" << endl;
    }

    void display() {
        for (int i = 0; i < TABLE_SIZE; i++) {
            cout << "Bucket " << i << ": ";

            if (htable[i] == -1)
                cout << "EMPTY";
            else if (htable[i] == -2)
                cout << "DELETED";
            else
                cout << htable[i];

            cout << endl;
        }
    }
};

int main() {
    HashMap map;

    map.insert(70);
    map.insert(50);
    map.insert(85);
    map.insert(92);
    map.insert(73);
    map.insert(101);
    map.insert(76);

    cout << "\nHash Table Contents:\n";
    map.display();

    cout << "\nDeleting value 85...\n";
    map.remove(85);

    cout << "Deleting value 73...\n";
    map.remove(73);

    cout << "Deleting value 100 (non-existent)...\n";
    map.remove(100);

    cout << "\nUpdated Hash Table Contents:\n";
    map.display();

    return 0;
}


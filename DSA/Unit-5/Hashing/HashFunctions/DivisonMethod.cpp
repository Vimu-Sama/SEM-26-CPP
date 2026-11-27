
#include <iostream>
using namespace std;

int divisionHash(int key, int tableSize) {

    return key % tableSize;
}

int main() {

    int key, tableSize;

    cout << "Enter key: ";
    cin >> key;

    cout << "Enter hash table size: ";
    cin >> tableSize;

    if (tableSize <= 0) {
        cout << "Invalid table size!";
        return 0;
    }

    int index = divisionHash(key, tableSize);

    cout << "Hash Index: " << index;

    return 0;
}

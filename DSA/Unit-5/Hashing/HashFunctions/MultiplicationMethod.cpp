
#include <iostream>
#include <cmath>
using namespace std;

int multiplicationHash(int key, int tableSize) {

    // Golden ratio based constant
    const double A = 0.6180339887;

    // Step 1: Multiply key by A
    double product = key * A;

    // Step 2: Extract fractional part
    double fractionalPart = product - floor(product);

    // Step 3: Multiply by table size
    double result = tableSize * fractionalPart;

    // Step 4: Take floor
    return (int)floor(result);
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

    int index = multiplicationHash(key, tableSize);

    cout << "Hash Index: " << index;

    return 0;
}

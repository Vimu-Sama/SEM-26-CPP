
#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int midSquareHash(long long key, int tableSize) {

    // Step 1: Square the key
    long long square = key * key;

    // Step 2: Convert square into string
    string str = to_string(square);

    // Step 3: Calculate required number of digits
    int requiredDigits = ceil(log10(tableSize));

    // Step 4: Pad with zeros if necessary
    while (str.length() < requiredDigits) {
        str = "0" + str;
    }

    // Step 5: Find starting position of middle digits
    int start = (str.length() - requiredDigits) / 2;

    // Step 6: Extract middle digits
    string middle = str.substr(start, requiredDigits);

    // Step 7: Convert extracted digits into integer
    int extractedValue = stoi(middle);

    // Step 8: Ensure valid hash index
    return extractedValue % tableSize;
}

int main() {

    int tableSize;
    long long key;

    cout << "Enter hash table size: ";
    cin >> tableSize;

    cout << "Enter key: ";
    cin >> key;

    cout << "Hash Index: "
         << midSquareHash(key, tableSize);

    return 0;
}

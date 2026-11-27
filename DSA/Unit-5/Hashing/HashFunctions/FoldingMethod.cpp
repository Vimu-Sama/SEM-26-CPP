
#include <iostream>
#include <string>
using namespace std;

int foldingHash(long long key, int tableSize, int groupSize) {

    string str = to_string(key);
    int sum = 0;

    // Process key in groups
    for (int i = 0; i < str.length(); i += groupSize) {

        // Extract current group
        string group = str.substr(i, groupSize);

        // Convert group into integer
        int part = stoi(group);

        // Add group to sum
        sum += part;
    }

    return sum % tableSize;
}

int main() {

    long long key;
    int tableSize, groupSize;

    cout << "Enter key: ";
    cin >> key;

    cout << "Enter hash table size: ";
    cin >> tableSize;

    cout << "Enter group size: ";
    cin >> groupSize;

    cout << "Hash Index: "
         << foldingHash(key, tableSize, groupSize);

    return 0;
}

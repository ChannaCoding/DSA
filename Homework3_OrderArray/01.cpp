#include <iostream>
using namespace std;

// Ordered array (20 elements)
int v[20] = {
    2, 5, 8, 10, 12,
    15, 18, 20, 22, 25,
    28, 30, 32, 35, 38,
    40, 42, 45, 48, 50
};

int nElement = 20;

// Binary Search function (teacher style)
int find(int searchKey) {
    int lowerBound = 0;
    int upperBound = nElement - 1;
    int curIn; 

    while (true) {
        curIn = (lowerBound + upperBound) / 2;
        
        if (v[curIn] == searchKey) {
            return curIn; // found it
        }
        else if (lowerBound > upperBound) {
            return nElement; // can't find it
        }
        else {
            if (v[curIn] < searchKey)
                lowerBound = curIn + 1; // search upper half
            else
                upperBound = curIn - 1; // search lower half
        }
    }
}

int main() {
    int key;
    cout << "Enter number to search: ";
    cin >> key;

    int result = find(key);

    if (result != nElement)
        cout << "Found at index: " << result << endl;
    else
        cout << "Not found!" << endl;

    return 0;
}

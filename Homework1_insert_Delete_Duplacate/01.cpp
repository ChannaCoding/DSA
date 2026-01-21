#include <iostream>
using namespace std;

// Function 1: Show array elements
void showArray(int arr[], int n) {
    cout << "Array elements: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// Function 2: Insert element at position
void insertElement(int arr[], int &n, int value, int pos) {
    if (pos < 0 || pos > n) {
        cout << "Invalid position!" << endl;
        return;
    }

    for (int i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }

    arr[pos] = value;
    n++;

    cout << "Element inserted successfully!" << endl;
}

// Function 3: Delete element at position
void deleteElement(int arr[], int &n, int pos) {
    if (pos < 0 || pos >= n) {
        cout << "Invalid position!" << endl;
        return;
    }

    for (int i = pos; i < n ; i++) {
        arr[i-1] = arr[i];
    }

    n--;

    cout << "Element deleted successfully!" << endl;
}

int main() {
    int n, choice, value, pos;

    // 🔹 USER INPUT ARRAY SIZE
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];   //array size from user

    // 🔹 USER INPUT ARRAY ELEMENTS
    for (int i = 0; i < n; i++) {
        cout << "Enter element " << i + 1 << ": ";
        cin >> arr[i];
    }

    while (true) {
        cout << "||======== MENU ==========||" << endl;
        cout << "||     1. Show Array      ||" << endl;
        cout << "||     2. Insert Element  ||" << endl;
        cout << "||     3. Delete Element  ||" << endl;
        cout << "||     4. Exit            ||" << endl;
        cout << "||========================||" << endl;
        cout << "Choose: ";
        cin >> choice;

        if (choice == 1) {
            showArray(arr, n);
        }
        else if (choice == 2) {
            cout << "Enter value to insert: ";
            cin >> value;
            cout << "Enter position: ";
            cin >> pos;
            insertElement(arr, n, value, pos);
        }
        else if (choice == 3) {
            cout << "Enter position to delete: ";
            cin >> pos;
            deleteElement(arr, n, pos);
        }
        else if (choice == 4) {
            cout << "Program terminated.\n";
            break;
        }
        else {
            cout << "Invalid choice!" << endl;
        }
    }

    return 0;
}

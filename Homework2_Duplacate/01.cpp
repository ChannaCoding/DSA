#include <iostream>
using namespace std;

// Function to display array elements
void showArray(int arr[], int n) {
    cout << "\nArray elements: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// Function to search Non-Duplicate (stop at first match)
void searchNonDuplicate(int arr[], int n, int value) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == value) {
            cout << "Found at index: " << i << endl;
            cout << "Search stopped at first occurrence (Non-Duplicate logic)\n";
            return; // Stop immediately after    first match
        }
    }
    cout << "Value " << value << " Not found in the array.\n";
}

// Function to search Duplicate (search all occurrences)
void searchDuplicate(int arr[], int n, int value) {
    bool found = false;
    for (int i = 0; i < n; i++) {
        if (arr[i] == value) {
            cout << "Found at index: " << i << endl;
            found = true;
        }
    }
    if (found) 
        cout << "Duplicate search completed.\n";
    else 
        cout << "Value NOT found\n";
}

int main() {
    int n, choice, value;

    // Input array size
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];

    // Input array elements
    for (int i = 0; i < n; i++) {
        cout << "Enter element " << i + 1 << ": ";
        cin >> arr[i];
    }

    // Menu loop (do again & again)
    do {
        cout << "||========== MENU ==========||"<<endl;
        cout << "||  1. Show Array           ||"<<endl;
        cout << "||  2. Search NON-DUPLICATE ||"<<endl;
        cout << "||  3. Search DUPLICATE     ||"<<endl;
        cout << "||  4. Exit                 ||"<<endl;
        cout << "||==========================||"<<endl;
        cout << "Choose option: ";
        cin >> choice;

        switch (choice) {
            case 1:
                showArray(arr, n);
                break;
            case 2:
                cout << "Enter value to search: ";
                cin >> value;
                searchNonDuplicate(arr, n, value);
                break;
            case 3:
                cout << "Enter value to search: ";
                cin >> value;
                searchDuplicate(arr, n, value);
                break;
            case 4:
                cout << "Program terminated.\n";
                break;
            default:
                cout << "Invalid choice! Please try again.\n";
        }
    } while (choice != 4);

    return 0;
}




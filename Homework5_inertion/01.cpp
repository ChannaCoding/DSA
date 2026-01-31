#include <iostream>
using namespace std;

// Function to perform Insertion Sort
// arr[] : array to be sorted
// n     : size of array
// order : 'A' for Ascending, 'D' for Descending
void insertionSort(int arr[], int n, char order) {

    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;

        // Ascending order
        if (order == 'A') {
            while (j >= 0 && arr[j] > key) {
                arr[j + 1] = arr[j];
                j--;
            }
        }
        // Descending order
        else if (order == 'D') {
            while (j >= 0 && arr[j] < key) {
                arr[j + 1] = arr[j];
                j--;
            }
        }

        arr[j + 1] = key;
    }
}

int main() {
    int n;
    char choice;

    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    } 

    cout << "Enter A for Ascending or D for Descending: ";
    cin >> choice;

    // Call insertion sort function
    insertionSort(arr, n, choice);

    cout << "Sorted array:\n";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}

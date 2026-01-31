#include <iostream>
using namespace std;

// Function to perform Bubble Sort
// arr[] : array to be sorted
// n     : size of array
// order : 'A' for Ascending, 'D' for Descending
void bubbleSort(int arr[], int n, char order) {

    // Outer loop controls number of passes
    for (int i = 0; i < n - 1; i++) {

        // Inner loop for comparing adjacent elements
        for (int j = 0; j < n - i - 1; j++) {

            /*
            if (order == 'A' && arr[j] > arr[j + 1]) {
            // ចាប់ផ្តើមការផ្ទេរតម្លៃ (Swap Logic)
            int temp = arr[j];       // ១. ផ្ញើតម្លៃ arr[j] ទុកក្នុង temp
            arr[j] = arr[j + 1];     // ២. យកតម្លៃ arr[j+1] មកដាក់ក្នុង arr[j]
            arr[j + 1] = temp;       // ៣. យកតម្លៃពី temp មកដាក់ក្នុង arr[j+1]
}
            */
            // Ascending order
            if (order == 'A' && arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
            }

            // Descending order
            if (order == 'D' && arr[j] < arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

int main() {
    int n;
    char choice;

    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];

    cout << "Enter array elements:";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    } 

    cout << "Enter A for Ascending or D for Descending: ";
    cin >> choice;

    // Call bubble sort function
    bubbleSort(arr, n, choice);

    cout << "Sorted array:\n";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
} 
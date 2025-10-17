#include <iostream>
using namespace std;

int main() {
    const int N = 5;
    int A[N], B[N], C[N];

    cout << "Enter the 5 elements of the first array A:\n";
    for (int i = 0; i < N; i++) 
    {
        cin >> A[i];
    }

    cout << "Enter 5 elements of the second array B:\n";
    for (int i = 0; i < N; i++) 
    {
        cin >> B[i];
    }

    for (int i = 0; i < N; i++) 
    {
        C[i] = A[i] + B[i];
    }

    cout << "\nArray C sum: ";
    for (int i = 0; i < N; i++) 
    {
        cout << C[i] << " ";
    }

    return 0;
}

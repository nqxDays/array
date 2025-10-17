#include <iostream>
using namespace std;

int main() {
    const int N = 10;
    const int M = 5;

    int A[N];
    int B[M], C[M];

    cout << "Enter 10 elements of array A:\n";
    for (int i = 0; i < N; i++) 
    {
        cin >> A[i];
    }

    for (int i = 0; i < M; i++) 
    {
        B[i] = A[i];
    }

    for (int i = 0; i < M; i++) 
    {
        C[i] = A[i + M];
    }

    cout << "\nArray B: ";
    for (int i = 0; i < M; i++) 
    {
        cout << B[i] << " ";
    }

    cout << "\nArray C: ";
    for (int i = 0; i < M; i++) 
    {
        cout << C[i] << " ";
    }

    return 0;
}

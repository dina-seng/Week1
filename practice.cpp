#include <chrono>
#include <iostream>
#include "function.hpp"

using clk = std::chrono::high_resolution_clock;
volatile int sink_int = 0; // prevent over-optimization

int main()
{
    const int MAX_CAP = 100000; // fixed buffer capacity
    // int *A = new int[MAX_CAP];
    int A[MAX_CAP];
    int n = 1; // logical size you control

    for (int i = 0; i < n; ++i)
        A[i] = i; // as needed..

    auto to = clk::now();
    // === WORK HERE (only the operation under test) ===
    deleteData(A, 0, n, MAX_CAP); // delete at the beginning but array have only 2 element
    auto t1 = clk::now();
    cout << chrono::duration_cast<chrono::nanoseconds>(t1 - to).count() << "\n";

    return 0;
}
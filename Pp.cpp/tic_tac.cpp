#include <iostream>
using namespace std;
void printGrid(int size) {
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            cout << (i + j) % 2 == 0 ? "X" : "O";
        }
        cout <<endl;
    }
}

int main() {
    int size;
    cout << "Enter the size of the grid: ";
    cin >> size;
    printGrid(size);
    return 0;
}
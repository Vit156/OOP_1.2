#include "Header.h"

int main() {
    int size;
    cout << "Enter matrix size: ";
    cin >> size;

    SquareMatrix m = makeMatrix(size);

    m.Read();
    cout << "\nYour matrix:" << endl;
    m.Display();

    cout << "\nResults:" << endl;
    cout << "Trace: " << m.Trace() << endl;
    cout << "Sum above diagonal: " << m.SumAbove() << endl;
    cout << "Sum below diagonal: " << m.SumBelow() << endl;

    return 0;
}
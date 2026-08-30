//HARIS JAWAID 25K-3005 BCS-3C

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int** a = new int*[n];
    int* Size = new int[n];

    for (int i = 0; i < n; i++) {
        cin >> Size[i];
        a[i] = new int[Size[i]];

        for (int j = 0; j < Size[i]; j++)
            cin >> a[i][j];
    }

    int most = 0, least = 0;

    for (int i = 0; i < n; i++) {
        int sum = 0;

        cout << "Row " << i + 1 << ": ";

        for (int j = 0; j < Size[i]; j++) {
            cout << a[i][j] << " ";
            sum += a[i][j];
        }

        cout << "Sum = " << sum;
        cout << " Average = " << (double)sum / Size[i] << endl;

        if (Size[i] > Size[most]) most = i;
        if (Size[i] < Size[least]) least = i;
    }

    cout << "Most elements: Row " << most + 1 << endl;
    cout << "Fewest elements: Row " << least + 1 << endl;

    for (int i = 0; i < n; i++)
        delete[] a[i];

    delete[] a;
    delete[] Size;

    return 0;
}

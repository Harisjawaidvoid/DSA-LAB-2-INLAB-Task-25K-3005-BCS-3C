//HARIS JAWAID 25K-3005 BCS-3C

#include <iostream>
using namespace std;

class SafeArray {
    int* a;
    int size;

public:
    SafeArray(int s) {
        size = s;
        a = new int[size];
    }

    ~SafeArray() {
        delete[] a;
    }

    void set(int pos, int val) {
        if (pos < 0 || pos >= size)
            cout << "Boundary Error\n";
        else
            a[pos] = val;
    }

    int get(int pos) {
        if (pos < 0 || pos >= size) {
            cout << "Boundary Error\n";
            return -1;
        }
        return a[pos];
    }

    void display() {
        for (int i = 0; i < size; i++)
            cout << a[i] << " ";
        cout << endl;
    }
};

int main() {
    SafeArray a(5);

    for (int i = 0; i < 5; i++)
        a.set(i, (i + 1) * 10);

    a.display();

    cout << "Value: " << a.get(2) << endl;

    a.set(10, 50);  
    a.set(-1, 20);   

    cout << a.get(10) << endl;  

    return 0;
}

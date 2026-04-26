#include <iostream>
#include <exception>
#include <string>
using namespace std;

class OutOfBoundsException : public exception {
public:
    const char* what() const noexcept override {
        return "Invalid index access attempted!";
    }
};

template <typename T>
class SmartArray {
private:
    T* data;
    int size;

public:
    SmartArray(int s) {
        size = s;
        data = new T[size];
    }

    ~SmartArray() {
        delete[] data;
    }

    T& operator[](int index) {
        if (index < 0 || index >= size) {
            throw OutOfBoundsException();
        }
        return data[index];
    }

    int getSize() const {
        return size;
    }
};

int main() {
    int n;

    cout << "Array size: ";
    cin >> n;

    SmartArray<int> arr(n);

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    try {
        cout << "Accessing index 2: " << arr[2] << endl;

        cout << "Accessing index 5:" << endl;
        cout << arr[5] << endl;  
    }
    catch (const OutOfBoundsException &e) {
        cout << "OutOfBoundsException caught: " << e.what() << endl;
    }

    return 0;
}
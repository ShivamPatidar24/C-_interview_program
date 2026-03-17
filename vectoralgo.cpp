#include <iostream>
using namespace std;

template <typename T>
class SimpleVector {
private:
    T* data;
    int capacity;
    int length;


    // 🔒 resize() private hai kyuki ye internal kaam karta hai
    // user ko directly is function ko call karne ki permission nahi deni chahiye
    // ye sirf tab call hoga jab vector full ho jayega (push_back ke andar se)
    void resize() {
        // Agar capacity 0 hai to 1 karo, varna double
        capacity = (capacity == 0) ? 1 : capacity * 2;

        T* newData = new T[capacity];

        // Old data copy
        for (int i = 0; i < length; i++) {
            newData[i] = data[i];
        }

        delete[] data;
        data = newData;
    }

public:
    SimpleVector() : data(nullptr), capacity(0), length(0) {}

    ~SimpleVector() {
        delete[] data;
    }

    // Add element at end
    void push_back(const T& value) {
        if (length == capacity) {
            resize();
        }
        data[length++] = value;
    }

    // Remove last element
    void pop_back() {
        if (length == 0) {
            cout << "Vector is already empty\n";
            return;
        }
        length--;
    }

    // Access operator
    T& operator[](int index) {
        return data[index];
    }

    // Return size
    int size() const {
        return length;
    }
};

int main() {
    SimpleVector<int> vec;

    vec.push_back(10);
    vec.push_back(20);
    vec.push_back(30);
    vec.push_back(40);

    cout << "Vector elements: ";
    for (int i = 0; i < vec.size(); i++) {
        cout << vec[i] << " ";
    }

    cout << "\nAfter pop_back: ";
    vec.pop_back();

    for (int i = 0; i < vec.size(); i++) {
        cout << vec[i] << " ";
    }

    cout << "\nElement at index 1: " << vec[1] << endl;

    return 0;
}











//  myvector(initializer_list<T> list)
//     {
//         length = list.size();        // jitne elements diye hain
//         capacity = length;           // utni hi capacity allocate kar rahe
//         data = new T[capacity];

//         int i = 0;
//         for(auto value : list)
//         {
//             data[i++] = value;       // values copy kar rahe
//         }
//     }


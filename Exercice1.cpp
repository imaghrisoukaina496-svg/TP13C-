#include <iostream>
#include <stdexcept>

template <typename T>
class ArrayDyn {
private:
    T* data;
    std::size_t size;
    std::size_t capacity;

public:
    class Iterator {
        T* ptr;
    public:
        Iterator(T* p) : ptr(p) {}
        T& operator*() { 
            return *ptr; 
        }
        Iterator& operator++() {
            ++ptr; 
            return *this; 
        }
        bool operator!=(const Iterator& other) const { 
            return ptr != other.ptr; 
        }
    };


    ArrayDyn(std::size_t cap = 4) : data(new T[cap]), size(0), capacity(cap) {}


    ~ArrayDyn() { 
        delete[] data; 
    }

    
    void push_back(const T& value) {
        if (size >= capacity) 
        resize(capacity * 2);
        data[size++] = value;
    }

    
    T& operator[](std::size_t i) {
        if (i >= size) 
        throw std::out_of_range("Index hors limites");
        return data[i];
    }

    std::size_t getSize() const { 
        return size; 
    }

  
    Iterator begin() { 
        return Iterator(data); 
    }
    Iterator end() { 
        return Iterator(data + size); 
    }

private:
    void resize(std::size_t newCap) {
        T* newData = new T[newCap];
        for (std::size_t i = 0; i < size; ++i){
            newData[i] = data[i];
        }
        delete[] data;
        data = newData;
        capacity = newCap;
    }
};


int main() {
    ArrayDyn<int> arr;
    arr.push_back(10);
    arr.push_back(20);
    arr.push_back(30);

    std::cout << "Contenu du tableau : ";
    for (auto& x : arr){
        std::cout << x << " ";
    }
    std::cout << "\n";

    return 0;
}

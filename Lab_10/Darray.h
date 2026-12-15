#ifndef DARRAY_H
#define DARRAY_H
#include <iostream>
template <typename T>
class DArray {
    T* arr{};
    int size{};
    int capacity{};
    void resize();

public:
    DArray() = default;
    DArray(const DArray<T>& obj);
    DArray<T>& operator=(const DArray<T>& obj);
    ~DArray();                  

    void push_back(T);
    int getsize() const;
    int getcapacity() const;
    T operator[](int index) const;
    T& operator[](int index);
};
template <typename T>
std::ostream& operator<<(std::ostream& os, const DArray<T>& obj);

#endif

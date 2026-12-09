//#include "DArray.h"
#include <iostream>
template <typename T>
DArray<T>::DArray(const DArray<T> &obj)
    : size(obj.size), capacity(obj.capacity)
{
    if (capacity > 0)
    {
        arr = new T[capacity];
        for (int i = 0; i < size; ++i)
        {
            arr[i] = obj.arr[i];
        }
    }
}
template <typename T>
DArray<T> & DArray<T>::operator=(const DArray &obj)
{
    if (this != &obj)
    {
        size = obj.size;
        capacity = obj.capacity;

        if (arr)
            delete[] arr;
        arr = new T[capacity];
        for (int i=0;i<size;i++){
            arr[i]=obj.arr[i];
        }
    }
    return *this;
}
template <typename T>
bool DArray<T>::operator==(const DArray& obj) const{
    if(size!=obj.size) return false;
        for(int i=0;i<size;i++){
            if(obj.arr[i]!=arr[i]) return false;
        }
        return true;

}
template <typename T>
int DArray<T>::getsize() const
{
    return size;
}
template <typename T>
int DArray<T>::getcapacity() const
{
    return capacity;
}
template <typename T>
DArray<T>::~DArray()
{
    if (arr)
        delete[] arr;
    size = 0;
    capacity = 0;
}
template <typename T>
DArray<T>::DArray()
    : arr(nullptr), size(0), capacity(0)
{}
template <typename T>
void DArray<T>::push_back(T value)
{
    if (size >= capacity)
    {
        resize();
    }
    arr[size] = value;
    size++;
}
template <typename T>
void DArray<T>::resize()
{
    if (capacity == 0)
    {
        capacity = 1;
        arr = new T[1];
    }
    else
    {
        T *temp = new T[capacity * 2];
         for (int i=0;i<size;i++){
            temp[i]=arr[i];
        }
        delete[] arr;
        arr = temp;
        capacity *= 2;
    }
}
template <typename T>
std::ostream &operator<<(std::ostream &os, const DArray<T> &obj)
{
    for (int i{}; i < obj.getsize(); i++)
    {
        os << obj[i] << " ";
    }
    return os;
}
template <typename T>
T DArray<T>::operator[](int index) const
{
    return arr[index];
}
template <typename T>
T &DArray<T>::operator[](int index)
{
    return arr[index];
}


//------------------------------------------------------------------------------------------

#include <iostream>
template <typename T>
class DArray {
    T* arr{};
    int size{};
    int capacity{};
    void resize();

public:
    DArray();
    DArray(const DArray<T>&);
    DArray<T>& operator=(const DArray<T>&);
    bool operator==(const DArray<T>&) const;
    ~DArray();                  

    void push_back(T);
    int getsize() const;
    int getcapacity() const;
    T operator[](int) const;
    T& operator[](int);
};
template <typename T>
std::ostream& operator<<(std::ostream&, const DArray<T>&);


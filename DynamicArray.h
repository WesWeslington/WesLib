#pragma once
#include <cstddef> // for size_t

namespace Wes
{

template<typename T>
    class DynamicArray
{
public:

    DynamicArray(T* Elements)
        :Data(Elements){}
    
    DynamicArray(){}

    ~DynamicArray()
    {
        delete[] Data;
    }

    template <size_t N>
        DynamicArray& operator=(const T (&Other)[N])
    {           
        // Reserve enough capacity
        if(N > CurrentCapacity)
        {
            Reserve(N);
        }

        //Copy elements
        for(size_t I = 0; I < N; I++)
        {
            Data[I] = Other[I];
        }

        CurrentSize = N;
        
        return *this;
    }

    T& operator[](size_t Index)
    {
        return Data[Index];
    }
    
    const T& operator[](size_t Index) const
    {
        return Data[Index];
    }

    void PushBack(const T Value)
    {
        if(CurrentCapacity <= CurrentSize)
        {
            size_t NewCapacity = CurrentCapacity == 0 ? 4 : CurrentCapacity * 2;
            Reserve(NewCapacity);
        }
        Data[CurrentSize] = Value;
        CurrentSize++;
    }
    
    void PopBack()
    {
        if(CurrentSize == 0)
        {
            return;
        }

        CurrentSize--;
    }

    int Size() const { return CurrentSize; };

private:

    T* Data = nullptr;
    size_t CurrentSize = 0;
    size_t CurrentCapacity = 0;

    void Reserve(size_t NewCapacity)
    {
        if(NewCapacity <= CurrentCapacity)
        {
            return;
        }

        T* NewData = new T[NewCapacity];
        
        for(size_t I = 0; I < CurrentSize; I++)
        {
            NewData[I] = Data[I];
        }

        delete[] Data;

        Data = NewData;
        CurrentCapacity = NewCapacity;
    }

};

}

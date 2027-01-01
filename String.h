#include "DynamicArray.h"

namespace Wes
{

    class String
    {

    public:
        String()
        {
            Data.PushBack('\0');
        }

        template <size_t N>
            String(const char (&_String)[N])
        {
            for(size_t I = 0; I < N - 1; I++)
            {
                Data.PushBack(_String[I]);
            }
            
            Data.PushBack('\0');
        }

        size_t Length() const
        {
            return Data.Size() == 0 ? 0 : Data.Size() - 1;
        }
                
        const char* CStr() const
        {
            return &Data[0];
        }

        template <size_t N>
            void Append(const char (&_String)[N])
        {
            if(N == 0){ return; }
            
            Data.PopBack();
            
            for(size_t I = 0; I < N - 1; I++)
            {
                Data.PushBack(_String[I]);
            }
            
            Data.PushBack('\0');
        
        }

        char& operator[](size_t Index)
        {
            return Data[Index];
        }

        operator const char*() const
        {
            return CStr();
        }

        const char& operator[](size_t Index) const
        {
            return Data[Index];
        }
                
    private:
        
        DynamicArray<char> Data;
    };

}

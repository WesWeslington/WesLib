
namespace Wes
{

      /*
      *  There can only be one... >:D
     */
    template <typename T>
    class UniquePtr
    {
    public:
        
    UniquePtr(T* Pointer = nullptr):
        Ptr(Pointer)
        {}
        
        UniquePtr(const UniquePtr&) = delete;
        UniquePtr& operator=(const UniquePtr&) = delete;
        UniquePtr(const UniquePtr&& Other)
        {
            Other.Ptr = Ptr;
            Ptr = nullptr;
        }
                
        const T& operator*()
        {
            return *Ptr;
        }

        T* operator->()
        {
            return Ptr;
        }
        
        ~UniquePtr()
        {
            delete Ptr;
        }

        T* Get() const { return Ptr; }
        
    private:
        T* Ptr = nullptr;
    };
    
      /*
      *  Move / Forward Helpers
     */
    
    template<typename T>
        struct RemoveReference
        {
            using Type = T;
        };

    template<typename T>
        struct RemoveReference<T&>
    {
        using Type = T;
    };

    template<typename T>
        struct RemoveReference<T&&>
    {
        using Type = T;
    };

      /*
      *    Forward / Make Unique
     */

    template<typename T>
        T&& Forward(typename RemoveReference<T>::Type& Object) noexcept
    {
        return static_cast<T&&>(Object);
    }
            
    template <typename T, typename... Args>
        UniquePtr<T> MakeUnique(Args&&... Arguments)
    {
        return UniquePtr<T>(
            new T(Forward<Args>(Arguments)...));
    }
        
      /*
      *  Move
     */
   
    template<typename T>
        constexpr typename RemoveReference<T>::Type&& Move(T&& Object) noexcept
    {
        return static_cast<typename RemoveReference<T>::Type&&>(Object);
    }
}

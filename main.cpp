#include "Log.h"
#include "Memory.h"
// Temp test running file until I add a Test Framework / Logging / Asserts

using namespace Wes;

class X
{

public:
    X(int C){}
    int A;
    int B;
};

int main()
{

    UniquePtr<X> Empty;
    
    Empty.Get() == nullptr;
    
    UniquePtr<int> N(new int(1));
    UniquePtr<X> A = MakeUnique<X>(3);

    *N == 1;

    //TODO: Make tests for these
    A->B = 4;
    A.Get()->B == 4;

    UniquePtr<X> B = Move(A);
    A.Get() == nullptr;
    B->B = 4;
    
    Log("This is a test");
    Err("This is also a test");
    
    return 0;
}

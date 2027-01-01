#pragma once
#include "TestRunner.h"
#include "../Memory.h"

namespace Wes
{
    class X
    {
    public:
        X(int C)
            :A(C) {}
        
        int A;
        int B;
    };
    
    inline TestSuite MemorySuite()
    {
        TestSuite Suite("Memory");

        Suite.Add("Check if an empty \"UniquePtr\" is null", []()
        {
            UniquePtr<X> Empty;
            return Empty.Get() == nullptr;
        });

        Suite.Add("Check if \"*\" gets the value", []()
        {
            UniquePtr<int> N(new int(1));
            return *N == 1;
        });

        Suite.Add("Check if \"MakeUnique()\" passes constructor arguments", []()
        {
            UniquePtr<X> A = MakeUnique<X>(3);
            return A->A == 3;
        });

        Suite.Add("Check if \"->\" sets a member", []()
        {
            UniquePtr<X> A = MakeUnique<X>(3);
            A->B = 4;
            return A.Get()->B == 4;
        });

        Suite.Add("Check if \"Move()\" transfers ownership", []()
        {
            UniquePtr<X> A = MakeUnique<X>(3);
            A->B = 4;
            
            UniquePtr<X> B = Move(A);
            return A.Get() == nullptr && B->B == 4;
        });

        return Suite;
    }
}

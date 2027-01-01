#pragma once
#include "TestRunner.h"

namespace Wes
{
    inline TestSuite DynamicArraySuite()
    {
        TestSuite Suite("DynamicArray");

        Suite.Add("Check if \"PushBack()\" adds an element", []()
        {
            DynamicArray<int> Numbers;
            Numbers.PushBack(1);
            return Numbers.Size() == 1 && Numbers[0] == 1;
        });

        Suite.Add("Check if assigning {1, 2, 3} works", []()
        {
            DynamicArray<int> Numbers;
            Numbers = {1, 2, 3};
            return Numbers.Size() == 3 && Numbers[0] == 1 && Numbers[2] == 3;
        });

        Suite.Add("Check if a copy doesn't change the original", []()
        {
            DynamicArray<int> Numbers;
            Numbers = {1, 2, 3};
            
            DynamicArray<int> Copy = Numbers;
            Copy[0] = 5;
            return Numbers[0] == 1 && Copy[0] == 5;
        });

        return Suite;
    }
}

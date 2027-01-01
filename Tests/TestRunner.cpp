#include "TestRunner.h"
#include "MemoryTestSuite.h"
#include "DynamicArrayTestSuite.h"
#include "StringTestSuite.h"

int main()
{
    using namespace Wes;
    TestRunner Runner;

    Runner.Add(MemorySuite());
    Runner.Add(DynamicArraySuite());
    Runner.Add(StringSuite());
    
    int Result = Runner.Run();
    return Result;
}

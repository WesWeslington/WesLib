#include <iostream>
#include <cassert>

namespace Wes
{

#define Log(message) \
    printf(message); \
    printf("\n");
    
#define Err(message) \
    perror(message); \
    printf("\n");

#define Assert(bool) \
    assert(bool);

}

#include <iostream>
#include <cassert>

namespace Wes
{

#define Log(message) \
    printf("%s\n", message);                       \
    
#define Err(message) \
    perror(message); \
    printf("\n");

#define Assert(bool) \
    assert(bool);

}

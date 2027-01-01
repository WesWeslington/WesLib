#pragma once
#include "TestRunner.h"

namespace Wes
{
    inline TestSuite StringSuite()
    {
        TestSuite Suite("String");

        Suite.Add("Check if \"Length()\" works on an empty string", []()
        {
            String Empty;
            return Empty.Length() == 0;
        });

        Suite.Add("Check if \"Append()\" adds to the end", []()
        {
            String Text("Hi");
            Text.Append(" there");
            return Text.Length() == 8;
        });

        Suite.Add("Check if assigning a literal works", []()
        {
            String Text = "Hi";
            return Text.Length() == 2;
        });

        Suite.Add("Check if \"CStr()\" ends with a null terminator", []()
        {
            String Text("HI");
            const char* Chars = Text.CStr();
            return Chars[0] == 'H' && Chars[1] == 'I' && Chars[2] == '\0';
        });

        return Suite;
    }
}

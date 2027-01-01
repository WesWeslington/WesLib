#pragma once
#include <cstdio>
#include "../String.h"

namespace Wes
{
    class TestCase
    {
    public:
        using CallbackType = bool (*) ();

        TestCase(){}
        
        TestCase (String Message, CallbackType TestFunction)
            :Message(Message), Callback (TestFunction)
        {}

        bool Execute()
        {
            printf("---- %s\n", Message.CStr());
            bool Passed = Callback();
            printf("-------- %s\n", Passed ? "PASSED" : "FAILED");
            return Passed;
        }
        
    private:
        String Message;
        CallbackType Callback = nullptr;
    };


    class TestSuite
    {
    public:
        TestSuite(){}
        
        TestSuite(String Name)
            :Name(Name) { }

        void Add(String Message, TestCase::CallbackType TestFunction)
        {
            TestCases.PushBack(TestCase(Message, TestFunction));
        }

        // Returns how many tests failed
        int Run()
        {
            printf("* Running \"%s\" Test Suite\n", Name.CStr());

            int Passed = 0;
            for(TestCase& Case : TestCases)
            {
                if(Case.Execute()){ Passed++; }
            }

            int Failed = TestCases.Size() - Passed;
            printf("* %s: %d PASS  | %d FAIL\n\n", Name.CStr(), Passed, Failed);
            return Failed;
        }
        
    private:
     
        String Name;
        DynamicArray<TestCase> TestCases;
     
    };
    
    class TestRunner
    {
    public:
        void Add(TestSuite Suite)
        {
            TestSuites.PushBack(Suite);
        }
        
        // Returns how many tests failed across every suite
        int Run()
        {
            int Failed = 0;
            for(TestSuite& Suite : TestSuites)
            {
                Failed += Suite.Run();
            }
            return Failed;
        }

    private:
        DynamicArray<TestSuite> TestSuites;
    };
}

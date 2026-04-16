#include "pch.h"
#include "CppUnitTest.h"
#include "../oop4.2/Mammals.h"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Lab42Tests
{
    TEST_CLASS(InterfaceTests)
    {
    public:
        TEST_METHOD(TestInterfaceImplementation)
        {
            IEntity* testSubject = new Human("Sarah");

        
            Assert::AreEqual(std::string("Sarah"), testSubject->getName());

            delete testSubject;
        }

        TEST_METHOD(TestDogSpecifics)
        {
            Dog d("Rocky");
            Assert::AreEqual(std::string("Rocky"), d.getName());
        }
    };
}
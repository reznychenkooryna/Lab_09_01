#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_09_01/Lab_09_01.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
        TEST_METHOD(TestMethod1)
        {
            x = 2.0;
            e = 0.001;

            sum();

            // Очікуваний результат для x = 2:
            // Перший доданок: a = x - 1 = 1
            // Часткова сума S ≈ 0.5
            double expected_S = 0.5;

            // Тестуємо з точністю 0.01
            Assert::AreEqual(expected_S, s, 0.01, L"Сума S обчислена неправильно");

            // Перевіряємо, що n збільшується
            Assert::IsTrue(n > 0, L"Кількість доданків повинна бути більшою за 0");
        }

	};
}

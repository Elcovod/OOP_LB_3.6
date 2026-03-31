#include "CppUnitTest.h"
#include <sstream>
#include <string>
#include "F:\Project\OOP_3.6\Hierarchy.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace UnitTest1
{
    TEST_CLASS(HierarchyTests)
    {
    public:
        // Тест 1: Перевірка розмірів класів (Множинне успадкування)
        TEST_METHOD(Test_SizesOfClasses)
        {
            // B1 має одне поле int (4 байти)
            Assert::AreEqual(sizeof(int), sizeof(B1));
            Assert::AreEqual(sizeof(int), sizeof(B2));
            Assert::AreEqual(sizeof(int), sizeof(B3));

            // D1 успадковує B1, B2, B3 і має своє поле int
            // Розмір має бути 4 * 4 байти = 16 байт
            Assert::AreEqual(sizeof(int) * 4, sizeof(D1));

            // D2 успадковує D1 і має своє поле int
            // Розмір має бути 16 + 4 = 20 байт
            Assert::AreEqual(sizeof(int) * 5, sizeof(D2));
        }
        // Тест 2: Перевірка конструктора базового класу B1
        TEST_METHOD(Test_B1_InitializationAndOutput)
        {
            B1 b(42);

            // Перехоплюємо cout у stringstream
            stringstream buffer;
            streambuf* oldCout = cout.rdbuf(buffer.rdbuf());

            b.show_B1();

            // Відновлюємо cout
            cout.rdbuf(oldCout);

            string output = buffer.str();

            // Перевіряємо, чи вивелось правильне значення
            Assert::IsTrue(output.find("B1::b1 = 42") != string::npos);
        }

        // Тест 3: Перевірка множинного успадкування (D1)
        TEST_METHOD(Test_D1_InitializationAndMultipleBases)
        {
            // D1(d1, B1, B2, B3)
            D1 d(10, 20, 30, 40);

            stringstream buffer;
            streambuf* oldCout = cout.rdbuf(buffer.rdbuf());

            d.show_D1();

            cout.rdbuf(oldCout);
            string output = buffer.str();

            // Перевіряємо, чи всі базові класи отримали правильні аргументи
            Assert::IsTrue(output.find("D1::d1 = 10") != string::npos, L"Поле D1 ініціалізовано неправильно");
            Assert::IsTrue(output.find("B1::b1 = 20") != string::npos, L"Базовий клас B1 ініціалізовано неправильно");
            Assert::IsTrue(output.find("B2::b2 = 30") != string::npos, L"Базовий клас B2 ініціалізовано неправильно");
            Assert::IsTrue(output.find("B3::b3 = 40") != string::npos, L"Базовий клас B3 ініціалізовано неправильно");
        }

        // Тест 4: Перевірка повної ієрархії (D2)
        TEST_METHOD(Test_D2_FullHierarchyInitialization)
        {
            // D2(d2, d1, B1, B2, B3)
            D2 d2_obj(5, 15, 25, 35, 45);

            stringstream buffer;
            streambuf* oldCout = cout.rdbuf(buffer.rdbuf());

            d2_obj.show_D2();

            cout.rdbuf(oldCout);
            string output = buffer.str();

            // Перевіряємо ієрархічну передачу параметрів знизу вгору
            Assert::IsTrue(output.find("D2::d2 = 5") != string::npos);
            Assert::IsTrue(output.find("D1::d1 = 15") != string::npos);
            Assert::IsTrue(output.find("B1::b1 = 25") != string::npos);
            Assert::IsTrue(output.find("B2::b2 = 35") != string::npos);
            Assert::IsTrue(output.find("B3::b3 = 45") != string::npos);
        }
    };
}
#include "pch.h"
#include "CppUnitTest.h"
#include "..//lab1.6/Student.h"
#include "..//lab1.6/Student.cpp"
#include "..//lab1.6/Man.cpp"
#include "..//lab1.6/Source.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestNestedManValidation)
		{
			// Створюємо об'єкт вкладеного класу
			Student::Man m;

			// Перевіряємо валідацію віку
			Assert::IsTrue(m.setAge(20));    // Коректно
			Assert::IsFalse(m.setAge(-10));  // Некоректно
			Assert::IsFalse(m.setAge(200));  // Некоректно

			// Перевіряємо валідацію ваги
			Assert::IsTrue(m.setWeight(75.5)); // Коректно
			Assert::IsFalse(m.setWeight(0.0)); // Некоректно
		}

		TEST_METHOD(TestStudentCourseLogic)
		{
			Student s;

			// Перевіряємо межі курсу
			Assert::IsTrue(s.setCourse(1));
			Assert::IsTrue(s.setCourse(6));
			Assert::IsFalse(s.setCourse(7));
			Assert::IsFalse(s.setCourse(0));
		}

		TEST_METHOD(TestStudentIncreaseCourse)
		{
			// Підготовка даних
			Student::Man m;
			m.Init("Olexandr", 19, "Male", 70.0);

			Student s;
			s.Init(m, 5); // Встановлюємо 5-й курс

			// Підвищуємо курс
			s.increaseCourse();
			Assert::AreEqual(6, s.getCourse());

			// Пробуємо підвищити вище ліміту
			s.increaseCourse();
			Assert::AreEqual(6, s.getCourse()); // Має залишитись 6
		}

		TEST_METHOD(TestInitializationAndGetters)
		{
			Student::Man m;
			m.Init("Ivan", 21, "Male", 80.0);

			Student s;
			s.Init(m, 3);

			// Перевіряємо, чи студент зберіг правильні дані вкладеного класу
			Assert::AreEqual(std::string("Ivan"), s.getMan().getName());
			Assert::AreEqual(21, s.getMan().getAge());
			Assert::AreEqual(3, s.getCourse());
		}
	};
}
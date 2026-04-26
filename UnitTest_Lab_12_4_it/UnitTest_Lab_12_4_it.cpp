#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_12_4_it/Lab_12_4_it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab124it
{
	TEST_CLASS(UnitTestLab124it)
	{
	public:
		
		TEST_METHOD(TestSwapEvenNumberOfElements)
		{
			Elem* L = NULL;
			Insert(L, 1);
			Insert(L, 2);
			Insert(L, 3);
			Insert(L, 4);

			SwapAdjacentPairs(L);

			Elem* current = L;
			Assert::AreEqual(2, current->info);

			current = current->link;
			Assert::AreEqual(1, current->info);

			current = current->link;
			Assert::AreEqual(4, current->info);

			current = current->link;
			Assert::AreEqual(3, current->info);

			DestroyList(L);
		}

		TEST_METHOD(TestSwapOddNumberOfElements)
		{
			Elem* L = NULL;
			Insert(L, 1);
			Insert(L, 2);
			Insert(L, 3);

			SwapAdjacentPairs(L);

			Elem* current = L;
			Assert::AreEqual(2, current->info);

			current = current->link;
			Assert::AreEqual(1, current->info);

			current = current->link;
			Assert::AreEqual(3, current->info);

			Assert::IsTrue(current->link == L);

			DestroyList(L);
		}
	};
}
#include "DynamicArray.h"
#include<Windows.h>
#include <iostream>
using namespace std;

DynamicArray::DynamicArray() :ptr(nullptr), size(0)
{
}

DynamicArray::DynamicArray(int S)
{
	cout << "Construct by 1 param\n";
	size = S;
	ptr = new int[S];
}

DynamicArray::DynamicArray(const DynamicArray& a)// copy constructor
{
	cout << "Copy construct\n";
	size = a.size;
	ptr = new int[size];
	for (int i = 0; i < size; i++)
	{
		ptr[i] = a.ptr[i];
	}
}
DynamicArray::~DynamicArray()
{
	cout << "Destruct\n";
	delete[] ptr;


}

DynamicArray& DynamicArray::operator=(const DynamicArray& other) {
	if (this == &other) return *this;
	int* newPtr = nullptr;
	if (other.size > 0) {
		newPtr = new int[other.size];
		for (int i = 0; i < other.size; ++i) newPtr[i] = other.ptr[i];
	}
	delete[] ptr;
	ptr = newPtr;
	size = other.size;
	return *this;
}
void DynamicArray::Input()
{
	for (int i = 0; i < size; i++)
	{
		ptr[i] = rand() % 20;
	}
}
void DynamicArray::Output() const
{
	for (int i = 0; i < size; i++)
	{
		cout << ptr[i] << "\t";
	}
	cout << "\n---------------------------------\n";
}
int* DynamicArray::GetPointer() const
{
	return ptr;
}
int DynamicArray::GetSize() const
{
	return size;
}

void DynamicArray::ReSize(int newSize)
{
	if (newSize < 0) {
		cout << "Array cannot have negative size!\n";
		return;
	}
	if (newSize == size) {
		cout << "OK!" << endl;
		return;
	}
	if (newSize == 0) {
		delete[] ptr;
		ptr = nullptr;
		size = 0;
		return;
	}
	int limit = (size < newSize) ? size : newSize;
	int *newPtr = new int[newSize];

	for (size_t i = 0; i < limit; ++i)
	{
		newPtr[i] = ptr[i];
	}

	for (size_t i = limit; i < newSize; ++i)
	{
		newPtr[i] = 0;
	}

	delete[]ptr;

	ptr = newPtr;

	size = newSize;
}

void DynamicArray::Sort()
{
	for (int i = 0; i < size - 1; ++i) {
		for (int j = 0; j < size - i - 1; ++j) {
			if (ptr[j] > ptr[j + 1]) {
				int temp = ptr[j];
				ptr[j] = ptr[j + 1];
				ptr[j + 1] = temp;
			}
		}
	}

}

int DynamicArray::Search(int a)
{
	if (a < 0) {
		cout << "Element cannot have negative index!\n" << endl;
		return 0;
	}
	for (size_t i = 0; i < size; i++)
	{
		if (ptr[i] == a) {
			return i;
		}
		return -1;
	}
}

void DynamicArray::Reverse()
{
	for (size_t i = 0; i < size / 2; i++)
	{
		int temp = ptr[i];
		ptr[i] = ptr[size - 1 - i];
		ptr[size - 1 - i] = temp;
	}
}

DynamicArray DynamicArray::operator+()
{
	DynamicArray temp;
	temp.ReSize(size + 10);

	for (size_t i = 0; i < size; ++i)
	{
		temp.ptr[i] = ptr[i];
	}
	return temp;
}

DynamicArray DynamicArray::operator-()
{
	if (size <= 2)
		return DynamicArray(0);

	DynamicArray temp(size - 2);
	for (size_t i = 0; i < temp.size; i++)
	{
		temp.ptr[i] = ptr[i];
	}
	return temp;
}

DynamicArray DynamicArray::operator*() {
	DynamicArray temp(size);

	for (size_t i = 0; i < size; i++)
	{
		temp.ptr[i] = ptr[i];
	}
	for (size_t i = 0; i < size; i++)
	{
		temp.ptr[i] = ptr[i]*2;
	}
	return temp;
}

DynamicArray DynamicArray::operator+(const DynamicArray& obj)
{
	DynamicArray temp(size + obj.size);

	for (size_t i = 0; i < size; i++)
	{
		temp.ptr[i] = ptr[i];
	}

	for (size_t i = 0; i < obj.size; i++)
	{
		temp.ptr[size+i] = obj.ptr[i];
	}
	return temp;
}

DynamicArray DynamicArray::operator-(const DynamicArray& obj)
{
	int minSize = (size < obj.size) ? size : obj.size;
	DynamicArray temp(minSize);

	for (size_t i = 0; i < temp.size; i++)
	{
		temp.ptr[i] = ptr[i]-obj.ptr[i];
	}
	return temp;
}

DynamicArray& DynamicArray::operator++() {

	DynamicArray temp(size + 1);
	for (size_t i = 0; i < size; i++)
	{
		temp.ptr[i] = ptr[i];
	}
	temp.ptr[size] = 0;
	delete[] ptr;
	ptr = temp.ptr;
	temp.ptr = nullptr;
	size++;

	return *this;

}


DynamicArray& DynamicArray::operator--() {

	if (size == 0)
		return *this;

	if (size == 1) {
		delete[] ptr;
		ptr = nullptr;
		size = 0;
		return *this;
	}

	DynamicArray temp(size - 1);
	for (int i = 0; i < temp.size; ++i)
	{
		temp.ptr[i] = ptr[i];
	}

	delete[] ptr;
	ptr = temp.ptr;
	temp.ptr = nullptr;
	size--;

	return *this;
}

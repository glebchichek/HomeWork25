#pragma once
class DynamicArray
{
	int* ptr;
	int size;
public:
	DynamicArray();
	DynamicArray(int);
	DynamicArray(const DynamicArray&);
	DynamicArray& operator=(const DynamicArray& other);
	~DynamicArray();

	void Input();
	void Output() const;
	int* GetPointer() const;
	int GetSize() const;

	void ReSize(int size);
	void Sort();
	int Search(int a);
	void Reverse();

	DynamicArray operator+();
	DynamicArray operator-();
	DynamicArray operator*();

	DynamicArray operator+(const DynamicArray& obj);
	DynamicArray operator-(const DynamicArray& obj);

	DynamicArray& operator++();
	DynamicArray& operator--();

};


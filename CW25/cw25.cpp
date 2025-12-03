#include "DynamicArray.h"
#include <iostream>
using namespace std;





DynamicArray GetObj() //возврат по значению
{
	DynamicArray obj(3);
	obj.Input();

	return obj;
}
int main()
{

    DynamicArray a(5);
    a.Input();

    cout << "Initial array:\n";
    a.Output();

    a.Sort();
    cout << "Sorted:\n";
    a.Output();

    a.ReSize(7);
    cout << "Resized to 7:\n";
    a.Output();

    cout << "Search for 9: " << a.Search(9) << endl;

    ++a;
    cout << "After ++a:\n";
    a.Output();

    --a;
    cout << "After --a:\n";
    a.Output();

    DynamicArray doubled = *a;
    cout << "Doubled array (*a):\n";
    doubled.Output();

    DynamicArray plus10 = +a;
    cout << "Unary + (add 10 elements):\n";
    plus10.Output();

}
#include <iostream>
using namespace std;

class Car
{
	char* model;
	double price;
	int year;
public:
	Car(const char* m, int p, int y)
	{
		model = new char [strlen(m) + 1];
		strcpy_s(model, strlen(m) + 1, m);\
		price = p;
		year = y;
	}
	void Print() 
	{
		cout << "Model: " << model << endl;
		cout << "Price: " << price << endl;
		cout << "Year: " << year << endl;
	}
	~Car()
	{
		delete[] model;
	}
};

int main()
{
	Car obj1("BMW", 50000, 2020);
	obj1.Print();
	
}
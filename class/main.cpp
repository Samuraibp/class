#include<iostream>
#include<Windows.h>
using namespace std;

class Person
{
protected:
	char* name;
	int age;
public:
	Person() = default;
	Person(const char* Name, int Age)
	{
		cout << "Construct Person\n";
		name = new char[strlen(Name) + 1];
		strcpy_s(name, strlen(Name) + 1, Name);
		age = Age;
	}

	void Print() const
	{
		cout << "Output Person\n";
		cout << "Name: " << name << endl
			<< "Age: " << age << endl;
	}

	void Input()
	{
		char buff[20];
		cin.getline(buff, 20);
		name = new char[strlen(buff) + 1];
		strcpy_s(name, strlen(buff) + 1, buff);

		cin >> age;
	}

	~Person()
	{
		delete[] name;
		cout << "Destruct Person\n";
		Sleep(1000);
	}
};

class Student : public Person
{
	char* Univer;
public:
	Student() = default;
	Student(const char* n, int a, const char* u) : Person(n, a)
	{
		cout << "Construct Student!\n";
		Univer = new char[strlen(u) + 1];
		strcpy_s(Univer, strlen(u) + 1, u);
	}
	~Student()
	{
		delete[] Univer;
		cout << "Destruct Student\n";
		Sleep(1000);
	}
	void Print() // перевизначення
	{
		cout << "Output Student\n";
		Person::Print();
		cout << "University: " << Univer << endl;
	}
	void Input(const char* u) // Заміщення
	{
		delete[]Univer;
		Univer = new char[strlen(u) + 1];
		strcpy_s(Univer, strlen(u) + 1, u);
		Person::Input();
	}
};


class Teacher : public Person
{
	int salary;
	char* subject;
public:
	Teacher() = default;
	Teacher(const char* n, int a, int sal, const char* s) : Person(n, a)
	{
		cout << "Construct Teacher!\n";
		salary = sal;
		subject = new char[strlen(s) + 1];
		strcpy_s(subject, strlen(s) + 1, s);
	}
	~Teacher()
	{
		delete[] subject;
		cout << "Destruct Teacher\n";
		Sleep(1000);
	}
	void Print() // перевизначення
	{
		cout << "Output Teacher\n";
		Person::Print();
		cout << "Subject: " << subject << endl;
		cout << "Salary: " << salary << endl;

	}
	void Input(int sal, const char* s) // Заміщення
	{
		delete[]subject;
		subject = new char[strlen(s) + 1];
		strcpy_s(subject, strlen(s) + 1, s);
		salary = sal;
		Person::Input();
	}
};

class Doctor : public Person
{
	char* speciality;
	int expir;
public:
	Doctor() = default;
	Doctor(const char* n, int a, int ex, const char* s) : Person(n, a)
	{
		cout << "Construct Doctor!\n";
		expir = ex;
		speciality = new char[strlen(s) + 1];
		strcpy_s(speciality, strlen(s) + 1, s);
	}
	~Doctor()
	{
		delete[] speciality;
		cout << "Destruct Doctor\n";
		Sleep(1000);
	}
	void Print() // перевизначення
	{
		cout << "Output Doctor\n";
		Person::Print();
		cout << "Speciality: " << speciality << endl;
		cout << "Experience: " << expir << endl;

	}
	void Input(int ex, const char* s) // Заміщення
	{
		delete[]speciality;
		speciality = new char[strlen(s) + 1];
		strcpy_s(speciality, strlen(s) + 1, s);
		expir = ex;
		Person::Input();
	}
};

class Driver : public Person
{
	char* license;
	char* auto_num;
public:
	Driver() = default;
	Driver(const char* n, int a, const char* l, const char* num) : Person(n, a)
	{
		cout << "Construct Driver!\n";
		license = new char[strlen(l) + 1];
		strcpy_s(license, strlen(l) + 1, l);
		auto_num = new char[strlen(num) + 1];
		strcpy_s(auto_num, strlen(num) + 1, num);
	}
	~Driver()
	{
		delete[] license;
		delete[] auto_num;
		cout << "Destruct Driver\n";
		Sleep(1000);
	}
	void Print() // перевизначення
	{
		cout << "Output Driver\n";
		Person::Print();
		cout << "License: " << license << endl;
		cout << "Auto number: " << auto_num << endl;

	}
	void Input(const char* l, const char* num) // Заміщення
	{
		delete[]license;
		delete[]auto_num;
		license = new char[strlen(l) + 1];
		strcpy_s(license, strlen(l) + 1, l);
		auto_num = new char[strlen(num) + 1];
		strcpy_s(auto_num, strlen(num) + 1, num);
		Person::Input();
	}
};

int main()
{
	//Student a("Oleg", 19, "ITStep");
	//a.Print();
	//a.Input("Politex");
	//a.Print();

	Teacher b("Andrey", 22, 25000, "Math");
	b.Print();

	cout << endl;

	Doctor c("Andrey", 33, 20, "Surgeon");
	c.Print();

	cout << endl;

	Driver f("Andrey", 25, "CHI-27638", "KA2513CB");
	f.Print();

	system("pause");
}
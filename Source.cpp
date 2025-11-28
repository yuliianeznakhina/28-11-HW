#include <iostream>
#include <forward_list>
#include<list>
using namespace std;

class Student
{
	string name;
	int age;
public:
	Student(){}
	Student(string n, int a) { name = n; age = a; }

	string GetName() { return name;	}
	void SetName(string n) { name = n; }
	
	int GetAge() { return age; }
	void SetAge(int a) { age = a; }

	bool operator==(Student b)
	{
		if (name == b.name)
		{
			return true;
		}
		return false;
	}

	bool operator==(string b)
	{
		if (name == b)
		{
			return true;
		}
		return false;
	}
};

istream& operator>> (istream& is, Student& obj)
{
	string n;
	int a;
	is >> n;
	obj.SetName(n);
	is >> a;
	obj.SetAge(a);
	return is;
}

ostream& operator<< (ostream& os, Student& obj)
{
	os << "\nName: " << obj.GetName() << "\tAge: " << obj.GetAge() << endl;
	return os;
}

int main()
{
	list<Student>arr;
	for (int i = 0; i < 5; i++)
	{
		arr.push_front(Student());
	}

	Student obj;
	string n;
	int choice;
	cout << "1 - Search by name\n2 - Add a student\n3 - Delete a student\n4 - Print\nPlease choose: ";
	cin >> choice;
	switch (choice)
	{
	case 1:
		cout << "Enter name: ";
		cin >> n;
		for (Student el : arr)
		{
			if (el == n)
			{
				cout << el << endl;
			}
		}
		break;
	case 2:
		cin >> obj;
		arr.push_front(obj);
		break;
	case 3:
		arr.pop_back();
		break;
	case 4:
		for (Student el : arr)
		{
			cout << el << "\t";
		}cout << endl;
		break;
	}

}
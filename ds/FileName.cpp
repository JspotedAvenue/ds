#include <iostream>
#include <string>
using namespace std;


class Animal
{
protected:
	string type;
	int age;
	string weight;
	string food;
public:
	Animal() { age = 0; }
	Animal (string t, int a, string w, string f)
{
	type = t;
	age = a;
	weight = w;
	food = f;
}
	void Eat()
	{
		cout << "Eat: ";
	}
	void Move()
	{
		cout << "Animal Move: ";
	}

	void Print()
	{
		cout << "Type: " << type << "\tAge:" << age << "\tWeight:" << weight << "\tFood: " << food;
	}
};


class Elephant :public Animal
{
	string Materik;
public:
	Elephant(){}
	Elephant(string t, int a, string w, string f, string m) : Animal(t, a, w, f)
	{
		Materik = m;
	}
	void Eat()
	{
		cout << "Eat: Leaves,Fruits";
	}
	void Move()
	{
		cout << "Animal Move: Walking,Run,Swimming";
	}
	
	void Print()
	{
		Animal::Print();
		cout << "Materik:" << Materik;
	}
};

class Penguin :public Animal
{
	string Materik;
public:
	Penguin() {}
	Penguin(string t, int a, string w, string f, string m) : Animal(t, a, w, f)
	{
		Materik = m;
	}
	void Eat()
	{
		cout << "Eat: Fish";
	}
	void Move()
	{
		cout << "Animal Move: Walking,Swimming";
	}

	void Print()
	{
		Animal::Print();
		cout << "Materik: " << Materik;
	}
};



class Shark :public Animal
{
	int biteForce;
public:
	Shark() {}
	Shark(string t, int a, string w, string f, int bit) : Animal(t, a, w, f)
	{
		biteForce = bit;
	}
	void Eat()
	{
		cout << "Eat: Fish";
	}
	void Move()
	{
		cout << "Animal Move: Swimming";
	}

	void Print()
	{
		Animal::Print();
		cout << "BiteForce:" << biteForce;
	}
};


class Parrot  :public Animal
{
	bool Conversation;
public:
	Parrot() {}
	Parrot(string t, int a, string w, string f, bool c) : Animal(t, a, w, f)
	{
		Conversation = c;
	}
	void Eat()
	{
		cout << "Eat: Fruits";
	}
	void Move()
	{
		cout << "Animal Move: Flying";
	}

	void Print()
	{
		Animal::Print();
		cout << "Conversation: Yes/No" << Conversation;
	}
};



int main()
{
	//Elephant obj1("Elephant", 2, 500, "Leaves", "Africa");
	//obj1.Print();
	//void MovePrint();
	//void EatPrint();

	

}
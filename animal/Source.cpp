#include <iostream>
#include <string>
using namespace std;

class Animal
{
	string type;
	string food;
	int age;
	double weight;
public:
	Animal(){}
	Animal(string t, string f, int a, double w)
	{

		type = t;
		food = f;
		age = a;
		weight = w;
	}
	void Eat()
	{
		cout << "eat animal: " << endl;
	}
	void Move()
	{
		cout << "move animal: " << endl;
	}
	void Print()
	{
		cout << "type: " << type << "\tfood: " << food << "\tage: " << age << "\tweight: " << weight << endl;
	}
};

class Elephant : public Animal
{
	string mainland;
public:
	Elephant() {}
	Elephant(string t, string f, int a, double w, string m) : Animal(t,f,a,w)
	{
		mainland = m;
	}
	void Eat()
	{
		cout << "eats leaves" << endl;
	}
	void Move()
	{
		cout << "walks" << endl;
	}
	void Print()
	{
		cout << "mainland: " << mainland << endl;
	}
};

class Penguin : public Animal
{
	string mainland;
public:
	Penguin() {}
	Penguin(string t, string f, int a, double w, string ma) : Animal(t, f, a, w)
	{
		mainland = ma;
	}
	void Eat()
	{
		cout << "eats fish" << endl;
	}
	void Move()
	{
		cout << "walks and swims" << endl;
	}
	void Print()
	{
		cout << "mainland: " << mainland << endl;
	}
};

class Shark : public Animal
{
	int biteForce;
public:
	Shark() {}
	Shark(string t, string f, int a, double w, int bF) : Animal(t, f, a, w)
	{
		biteForce = bF;
	}
	void Eat()
	{
		cout << "eats fish and other sea animals" << endl;
	}
	void Move()
	{
		cout << "swims" << endl;
	}
	void Print()
	{
		cout << "bite Force: " << biteForce << endl;
	}
};

class Parrot : public Animal
{
	bool speaking;
public:
	Parrot() {}
	Parrot(string t, string f, int a, double w, bool sp) : Animal(t, f, a, w)
	{
		speaking = sp;
	}
	void Eat()
	{
		cout << "eats seeds, fruit, and insects" << endl;
	}
	void Move()
	{
		cout << "flies and walks" << endl;
	}
	void Print()
	{
		cout << "speaking: " << speaking << endl;
	}
};

int main()
{
	Elephant obj1("savannah elephant", "herbivores", 20, 5.850, "Africa");
	obj1.Eat();
	obj1.Move();
	obj1.Print();
	Penguin obj2("emperor penguin", "carnivores", 7, 22.9, "Antarctica");
	obj2.Eat();
	obj2.Move();
	obj2.Print();
	Shark obj3("white shark", "carnivores", 15, 900, 1800);
	obj3.Eat();
	obj3.Move();
	obj3.Print();
	Parrot obj4("macaw зarrot", "omnivorous", 50, 1.9, "yes");
	obj4.Eat();
	obj4.Move();
	obj4.Print();

}

#include <iostream>
using namespace std;
class Animal
{
public:
    virtual void speak()
    {
        cout << "Animal Speaks " << endl;
    }
    virtual ~Animal()
    {
        cout << "Animal destructor\n";
    }
};
class Dog : public Animal
{
public:
    void speak() override
    {
        cout << "Dog Barks" << endl;
    }
    void speak(string sound)
    {
        cout << sound << endl;
    }
    ~Dog()
    {
        cout << "Dog destructor\n";
    }
};

int main()
{
    Animal *animal = new Dog();
    animal->speak();
    delete animal;
    Dog mydog;
    mydog.speak();
    mydog.speak("woof");
}

#include <iostream>
#include<Windows.h>
#include<stdio.h>




class Animal
{
public:
    virtual void sound() const = 0;
};



class Dog : public Animal
{
public:
    void sound() const override
    {
        printf("犬の鳴き声 : ワン\n");
    }
};

class Cat : public Animal
{
public:
    void sound() const override
    {
        printf("猫の鳴き声 : ニャー\n");
    }
};



int main(void)
{
    // Windows で日本語表示のため
    SetConsoleOutputCP(65001);
  
    Animal* animal1 = new Dog();
    Animal* animal2 = new Cat();

    animal1->sound();
    animal2->sound();


    delete animal1;
    delete animal2;

    return 0;
}
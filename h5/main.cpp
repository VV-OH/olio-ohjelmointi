#include <iostream>
#include "ClassB.h"
#include "ClassA1.h"
#include "ClassA2.h"

using namespace std;

int main()
{
    //Osoitin

    int a = 5;

    cout << "a:n arvo on: " << a
         << " ja osoite on: " << &a << endl;

    int *pointerA = &a;

    cout << "Pointterin osoittama osoite on: "
         << pointerA << endl;

    cout << "Pointterin osoittaman muistipaikan arvo on: "
         << *pointerA << endl;

    //Referenssi

    int &refA = a;

    cout << endl;

    cout << "refA osoittaa osoitteeseen: "
         << &refA << endl;

    cout << "refA:n osoittaman muistipaikan arvo on: "
         << refA << endl;

    //Muuttuja b

    int b = 6;

    cout << endl;

    cout << "b:n osoite: " << &b << endl;
    cout << "b:n arvo: " << b << endl;

    //Osoittimen voi siirtää osoittamaan b:tä
    pointerA = &b;

    cout << endl;
    cout << "pointerA osoittaa nyt osoitteeseen: "
         << pointerA << endl;

    cout << "pointerA:n osoittaman muistipaikan arvo: "
         << *pointerA << endl;

    //Referenssiä ei voi siirtää osoittamaan b:tä
    //refA = b;

    cout << endl;
    cout << "refA:n arvo: " << refA << endl;
    cout << "refA:n osoite: " << &refA << endl;

    //Olio argumenttina

    cout << endl;
    cout << "---ClassA1---" << endl;

    ClassB objB;
    objB.setInfo("Olion B asettama info");

    ClassA1 objA1(objB);

    objA1.setBinfo("Olion objA1 asettama info");

    cout << "objB: "
         << objB.getInfo() << endl;

    cout << "objA1: "
         << objA1.getBinfo() << endl;


    //Referenssi argumenttina


    cout << endl;
    cout << "---ClassA2---" << endl;

    ClassB &refB = objB;

    ClassA2 objA2(refB);

    objA2.setBinfo("Olion A2 asettama info");

    cout << "objB: "
         << objB.getInfo() << endl;

    cout << "objA2: "
         << objA2.getBinfo() << endl;

    return 0;
}

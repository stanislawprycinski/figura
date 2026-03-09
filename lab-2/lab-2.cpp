#include <iostream>
#include <string>
using namespace std;

class figura
{
public:
    int pole;
    string kolor;
    figura()
    {
        cout << "podaj kolor" << endl;
        cin >> kolor;
    }
    void opis()
    {
        cout << "kolor figury: " << kolor << endl;
    }
};

class kolo : figura 
{
public:
    int promien = 3;
    float pole = promien * promien * 3.14; 
    void opis()
    {
        cout << "pole kola: " << pole << endl;
        cout << "obwod kola: " << 2 * 3.14 * promien << endl;
        cout << "kolor kola: " << kolor << endl;
    }
};

class kwadrat : figura
{
public: 
    int bok = 3;
    int pole = bok * bok; 
    void opis()
    {
        cout << "pole kwadratu: " << pole << endl;
        cout << "obwod kwadratu: " << 4 * bok << endl;
        cout << "kolor kwadraru: " << kolor << endl;
    }
};
int main()
{
    kolo kolko;
    kwadrat kwadracik;
    kolko.opis();
    kwadracik.opis();

}
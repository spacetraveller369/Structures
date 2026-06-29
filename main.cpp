#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

struct Laptop {
    string brand;       
    string model;       
    int ram;            
    double screenSize;  
    bool hasFpsCounter;
};


struct Cat {
    string name;        
    string breed;       
    int age;            
    double weight;      
    bool isFluffy;      
};


struct Coffee {
    string name;        
    string beansOrigin; 
    int volume;         
    double price;       
    bool withMilk;      
};

int main() {
    
    setlocale(LC_ALL, "Russian");

    Laptop myLaptop;
    myLaptop.brand = "DELL";
    myLaptop.model = "Very good model 2.0";
    myLaptop.ram = 16;
    myLaptop.screenSize = 15.6;
    myLaptop.hasFpsCounter = true;

    Cat myCat;
    myCat.name = "Клепа";
    myCat.breed = "Британская короткошерстная";
    myCat.age = 18;
    myCat.weight = 3;
    myCat.isFluffy = true;

    Coffee myCoffee;
    myCoffee.name = "Капучино";
    myCoffee.beansOrigin = "Эфиопия";
    myCoffee.volume = 300;
    myCoffee.price = 4.50;
    myCoffee.withMilk = true;


    cout << "================= ПРЕДМЕТ : НОУТБУК =================" << endl;
    cout << "Марка: " << myLaptop.brand << endl;
    cout << "Модель: " << myLaptop.model << endl;
    cout << "Оперативная память: " << myLaptop.ram << " ГБ" << endl;
    cout << "Диагональ экрана: " << myLaptop.screenSize << "''" << endl;
    cout << "Игровой ноутбук: " << (myLaptop.hasFpsCounter ? "Да" : "Нет") << endl;
    cout << endl;

    cout << "================= ЖИВОТНОЕ : КОШКА =================" << endl;
    cout << "Кличка: " << myCat.name << endl;
    cout << "Порода: " << myCat.breed << endl;
    cout << "Возраст: " << myCat.age << " года/лет" << endl;
    cout << "Вес: " << myCat.weight << " кг" << endl;
    cout << "Пушистая: " << (myCat.isFluffy ? "Да" : "Нет") << endl;
    cout << endl;

    cout << "================= НАПИТОК: КОФЕ =================" << endl;
    cout << "Напиток: " << myCoffee.name << endl;
    cout << "Происхождение зерен: " << myCoffee.beansOrigin << endl;
    cout << "Объем: " << myCoffee.volume << " мл" << endl;
    cout << "Цена: $" << fixed << setprecision(2) << myCoffee.price << endl;
    cout << "С добавлением молока: " << (myCoffee.withMilk ? "Да" : "Нет") << endl;
    cout << "====================================================" << endl;

    return 0;
}
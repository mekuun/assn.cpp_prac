#include <iostream>

using std::cout, std::endl;

class Derived : public Base {
public:
    Derived() : Base(100) {}

    void show() const override {
        cout << "Derived show()" << endl;
    }

};



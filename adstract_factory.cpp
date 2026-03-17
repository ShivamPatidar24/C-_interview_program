#include <iostream>
using namespace std;

//
// 1️⃣ Abstract Products
//

class Car {
public:
    virtual void model() = 0;
    virtual ~Car() {}
};

class Engine {
public:
    virtual void type() = 0;
    virtual ~Engine() {}
};

//
// 2️⃣ Concrete Products - Luxury Family
//

class LuxuryCar : public Car {
public:
    void model() override {
        cout << "Luxury Car Created" << endl;
    }
};

class LuxuryEngine : public Engine {
public:
    void type() override {
        cout << "Luxury Engine Created" << endl;
    }
};

//
// 3️⃣ Concrete Products - Sports Family
//

class SportsCar : public Car {
public:
    void model() override {
        cout << "Sports Car Created" << endl;
    }
};

class SportsEngine : public Engine {
public:
    void type() override {
        cout << "Sports Engine Created" << endl;
    }
};

//
// 4️⃣ Abstract Factory
//

class CarFactory {
public:
    virtual Car* createCar() = 0;
    virtual Engine* createEngine() = 0;
    virtual ~CarFactory() {}
};

//
// 5️⃣ Concrete Factories
//

class LuxuryFactory : public CarFactory {
public:
    Car* createCar() override {
        return new LuxuryCar();
    }

    Engine* createEngine() override {
        return new LuxuryEngine();
    }
};

class SportsFactory : public CarFactory {
public:
    Car* createCar() override {
        return new SportsCar();
    }

    Engine* createEngine() override {
        return new SportsEngine();
    }
};

//
// 6️⃣ Client Code
//

int main() {

    // Change factory here
    CarFactory* factory = new LuxuryFactory();
    // CarFactory* factory = new SportsFactory();

    Car* car = factory->createCar();
    Engine* engine = factory->createEngine();

    car->model();
    engine->type();

    delete car;
    delete engine;
    delete factory;

    return 0;
}

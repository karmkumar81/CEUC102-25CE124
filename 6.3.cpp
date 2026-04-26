#include <iostream>
#include <string>
using namespace std;

class Fuel {
protected:
    string fuelKind;

public:
    Fuel() {
        fuelKind = "Unknown";
    }

    Fuel(string f) {
        fuelKind = f;
    }
};

class Brand {
protected:
    string modelName;

public:
    Brand() {
        modelName = "Generic";
    }

    Brand(string b) {
        modelName = b;
    }
};

class Car : public Fuel, public Brand {
private:
    int carId;

public:
    Car() : Fuel(), Brand() {
        carId = 0;
    }

    Car(int id, string f, string b) : Fuel(f), Brand(b) {
        carId = id;
    }

    void display() {
        cout << "Car ID: " << carId << endl;
        cout << "Brand: " << modelName << endl;
        cout << "Fuel Type: " << fuelKind << endl;
    }
};

int main() {
    int n;
    cout << "Enter number of cars: ";
    cin >> n;

    Car* queueList = new Car[n];

    for (int i = 0; i < n; i++) {
        int id;
        string fuel, brand;

        cout << "Enter car id: ";
        cin >> id;
        cout << "Enter brand: ";
        cin >> brand;
        cout << "Enter fuel type: ";
        cin >> fuel;

        queueList[i] = Car(id, fuel, brand);
    }

    cout << "\nCars in Queue:\n";
    for (int i = 0; i < n; i++) {
        queueList[i].display();
        cout << endl;
    }

    Car staticList[2] = {
        Car(201, "Petrol", "Honda"),
        Car(202, "Electric", "Tesla")
    };

    cout << "\nStatic List:\n";
    for (int i = 0; i < 2; i++) {
        staticList[i].display();
        cout << endl;
    }

    delete[] queueList;

    return 0;
}
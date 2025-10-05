#ifndef HUMAN_H
#define HUMAN_H

#include <string>
#include <random>

using namespace std;

class Human {
private:
    string fullName;
    int age;
    double currentSpeed;
    double x;
    double y;
    mt19937 randomGenerator;

    double randomDouble(double min, double max);

public:
    Human(const string& name, int humanAge, double initialSpeed);
    void move();
    
    string getFullName() const;
    int getAge() const;
    double getCurrentSpeed() const;
    double getX() const;
    double getY() const;
    string getPosition() const;
    
    void setFullName(const string& name);
    void setAge(int humanAge);
    void setCurrentSpeed(double speed);
};

#endif

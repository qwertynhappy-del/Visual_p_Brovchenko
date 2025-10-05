#include "Human.h"
#include <cmath>
#include <sstream>
#include <iomanip>
#include <chrono>

using namespace std;

Human::Human(const string& name, int humanAge, double initialSpeed) 
    : fullName(name), age(humanAge), currentSpeed(initialSpeed), x(0.0), y(0.0) {
    random_device rd;
    randomGenerator = mt19937(rd());
}

double Human::randomDouble(double min, double max) {
    uniform_real_distribution<double> dist(min, max);
    return dist(randomGenerator);
}

void Human::move() {
    double direction = randomDouble(0.0, 2.0 * M_PI);
    double stepSize = currentSpeed * randomDouble(0.5, 1.0);
    
    this->x += stepSize * cos(direction);
    this->y += stepSize * sin(direction);
    
    this->currentSpeed = max(0.1, currentSpeed + randomDouble(-0.1, 0.1));
}

string Human::getFullName() const {
    return fullName;
}

int Human::getAge() const {
    return age;
}

double Human::getCurrentSpeed() const {
    return currentSpeed;
}

double Human::getX() const {
    return x;
}

double Human::getY() const {
    return y;
}

string Human::getPosition() const {
    ostringstream stream;
    stream << fixed << setprecision(2);
    stream << "(" << x << ", " << y << ")";
    return stream.str();
}

void Human::setFullName(const string& name) {
    fullName = name;
}

void Human::setAge(int humanAge) {
    age = humanAge;
}

void Human::setCurrentSpeed(double speed) {
    currentSpeed = speed;
}

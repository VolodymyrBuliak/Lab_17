#include <iostream>
#include "Capacitor.h"

int main() {
    system("chcp 65001"); 

    std::cout << "==================\n" << std::endl;

    std::cout << "1. Testing General Template <int>:" << std::endl;
    Capacitor<int> capInt(100, 25, "Ceramic");
    capInt.print();

    std::cout << "2. Testing Full Specialization <double>:" << std::endl;
    Capacitor<double> capDouble(0.0047, 16.5, "Electrolytic");
    capDouble.print();
    std::cout << "3. Testing Partial Specialization <T*>:" << std::endl;
    float cVal = 220.5f;
    float vVal = 50.0f;
    Capacitor<float*> capPtr(&cVal, &vVal, "Tantalum");
    capPtr.print();

    return 0;
}
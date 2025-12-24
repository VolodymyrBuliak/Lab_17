#ifndef CAPACITOR_H
#define CAPACITOR_H

#include <iostream>
#include <string>
#include <iomanip> 

template <typename T>
class Capacitor {
private:
    T capacitance;       
    T maxVoltage;        
    std::string material; 

public:
    Capacitor(T cap, T volt, std::string mat) 
        : capacitance(cap), maxVoltage(volt), material(mat) {}

    void print() const {
        std::cout << "[General Template] Capacitor Info:" << std::endl;
        std::cout << "  Material: " << material << std::endl;
        std::cout << "  Capacitance: " << capacitance << " uF" << std::endl;
        std::cout << "  Max Voltage: " << maxVoltage << " V" << std::endl;
        std::cout << "-----------------------------------" << std::endl;
    }
};


template <>
class Capacitor<double> {
private:
    double capacitance;
    double maxVoltage;
    std::string material;

public:
    Capacitor(double cap, double volt, std::string mat) 
        : capacitance(cap), maxVoltage(volt), material(mat) {}

    void print() const {
        std::cout << "[Full Specialization <double>] Capacitor Info:" << std::endl;
        std::cout << "  Material: " << material << std::endl;
        std::cout << "  Capacitance: " << std::scientific << capacitance << " uF" << std::endl;
        std::cout << "  Max Voltage: " << std::scientific << maxVoltage << " V" << std::endl;
        std::cout << "-----------------------------------" << std::endl;
    }
};

template <typename T>
class Capacitor<T*> {
private:
    T* capacitance;
    T* maxVoltage;
    std::string material;

public:

    Capacitor(T* cap, T* volt, std::string mat) : material(mat) {
        capacitance = new T(*cap);
        maxVoltage = new T(*volt);
    }


    ~Capacitor() {
        delete capacitance;
        delete maxVoltage;
    }

    void print() const {
        std::cout << "[Partial Specialization <T*>] Capacitor Info:" << std::endl;
        std::cout << "  Material: " << material << std::endl;

        std::cout << "  Capacitance: " << *capacitance << " uF (from pointer)" << std::endl;
        std::cout << "  Max Voltage: " << *maxVoltage << " V (from pointer)" << std::endl;
        std::cout << "-----------------------------------" << std::endl;
    }
};

#endif
#include <iostream>
#include <iomanip>


class Employee {
public:
    virtual double calculatePay() const = 0;
    virtual ~Employee() {}
};

class HourlyEmployee : public Employee {
    double hoursWorked;
    double hourlyRate;
public:
    HourlyEmployee(double hours, double rate) : hoursWorked(hours), hourlyRate(rate) {}

    double calculatePay() const override {
        return hoursWorked * hourlyRate;
    }
};

class SalariedEmployee : public Employee {
    double monthlySalary;
public:
    SalariedEmployee(double salary) : monthlySalary(salary) {}

    double calculatePay() const override {
        return monthlySalary;
    }
};

class CommissionEmployee : public Employee {
    double baseSalary;
    double sales;
    double commissionRate;
public:
    CommissionEmployee(double base, double salesAmount, double rate)
            : baseSalary(base), sales(salesAmount), commissionRate(rate) {}

    double calculatePay() const override {
        return baseSalary + (sales * commissionRate);
    }
};


#pragma once
/* Citation and Sources...
-----------------------------------------------------------
Workshop 7
Module: 7
Filename: Professor.h
-----------------------------------------------------------
Author: Anastasiya Zozulyuk
Student number: 139,230,247
Email: azozulyuk@myseneca.ca
Subject: BTP200NAA
-----------------------------------------------------------
Revision History
------- --------- ------------------------------------------
Version Date      Reason
V0.7    2025/03/19  Completing code
V0.8    2025/03/20  Debugged
V0.9    -         Asked prof for help for XYZ
V1.0    2026/03/20  Ready for submission
-----------------------------------------------------------
I have done all the coding by myself and only copied the code
that my professor provided to complete my work for function main,ect.
-----------------------------------------------------------
*/#ifndef SENECA_PROFESSOR_H
#define SENECA_PROFESSOR_H

#include <iostream>
#include "Employee.h"

namespace seneca {

    class Professor : public Employee {
        char* m_subject;
        int m_sections;

        double devPay() const;

    public:
        Professor();
        Professor(const char* name, const char* subject, int sections, int empNo, double salary);
        ~Professor();

        std::istream& read(std::istream& istr = std::cin);
        std::ostream& write(std::ostream& ostr = std::cout) const;
        std::ostream& title(std::ostream& ostr = std::cout) const;
    };

    // operators (REQUIRED for your main.cpp)
    std::ostream& operator<<(std::ostream& ostr, const Professor& P);
    std::istream& operator>>(std::istream& istr, Professor& P);

}

#endif
/* Citation and Sources...
-----------------------------------------------------------
Workshop 7
Module: 7
Filename: Professor.cpp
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
*/
#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <iomanip>
#include <cstring>
#include "Professor.h"

using namespace std;

namespace seneca {

    Professor::Professor() {
        m_subject = nullptr;
        m_sections = 0;
    }

    Professor::Professor(const char* name, const char* subject, int sections, int empNo, double salary)
        : Employee(name, empNo, salary) {

        m_subject = new char[strlen(subject) + 1];
        strcpy(m_subject, subject);
        m_sections = sections;
    }

    Professor::~Professor() {
        delete[] m_subject;
    }

    double Professor::devPay() const {
        return salary() * 0.01 * m_sections;
    }

    istream& Professor::read(istream& istr) {
        char temp[1024];

        Employee::read(istr);

        if (istr.peek() == ',') istr.ignore();

        istr.getline(temp, 1024, ',');

        delete[] m_subject;
        m_subject = new char[strlen(temp) + 1];
        strcpy(m_subject, temp);

        istr >> m_sections;


        return istr;
    }

    ostream& Professor::write(ostream& ostr) const {

        Employee::write(ostr);
        char temp[21];
        strncpy(temp, m_subject, 20);
        temp[20] = '\0';

        ostr << " ";

        ostr.setf(ios::left);
        ostr << setw(20) << temp << " | ";

        ostr.setf(ios::right);
        ostr << setw(5) << m_sections << " | ";
        ostr << fixed << setprecision(2) << setw(8) << devPay() << " |";
        ostr.unsetf(ios::left);
        ostr.unsetf(ios::right);
        ostr.unsetf(ios::adjustfield);
        ostr.fill(' ');
        ostr.precision(6);

        return ostr;
    }
    ostream& Professor::title(ostream& ostr) const {
        Employee::title(ostr);
        ostr << " Teaching Subject     | Sec # | $Dev Pay |";
        return ostr;
    }

    ostream& operator<<(ostream& ostr, const Professor& P) {
        return P.write(ostr);
    }

    istream& operator>>(istream& istr, Professor& P) {
        return P.read(istr);
    }

}

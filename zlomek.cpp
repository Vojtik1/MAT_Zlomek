//
// Created by student on 24.04.2024.
//

#include "zlomek.h"

zlomek::zlomek() {
    this->citatel = 1;
    this->jmenovatel = 1;
}

int zlomek::getCit() const {
    return this->citatel;
}

int zlomek::getJme() const {
    return this->jmenovatel;
}

zlomek::~zlomek() {

}

bool zlomek::setZlomek(int cit, int jme) {
    if (jme != 0) {
        this->citatel = cit;
        this->jmenovatel = jme;
        return true;
    }
    return false;
}

zlomek::zlomek(int cit, int jme) {
    if (!setZlomek(cit, jme)) {
        this->citatel = 1;
        this->jmenovatel = 1;
    }
}

zlomek::zlomek(const zlomek &z) {
    setZlomek(z.getCit(), z.getJme());
}

std::ostream &operator<<(std::ostream &os, const zlomek &z) {
    os << ((z.getCit() < 0 && z.getJme() > 0) || (z.getCit() > 0 && z.getJme() < 0) ? "-" : "");
    os << abs(z.getCit()) << "/" << abs(z.getJme());
    os << "     " << z.desetinneCislo();
    return os;
}

float zlomek::desetinneCislo() const {
    return (float) this->citatel / (float) this->jmenovatel;
}

void zlomek::vymena(int &a, int &b) {
    int pom = a;
    a = b;
    b = pom;
}

bool zlomek::prevraceniZlomku() {
    if (citatel != 0) {
        vymena(this->citatel, this->jmenovatel);
        return true;
    }
    return false;
}

int zlomek::NSD(int a, int b) const {
    int c;
    while (a != 0) {
        c = a;
        a = b % a;
        b = c;
    }
    return b;
}

void zlomek::kraceniZlomku() {
    int delitel = citatel == 0 ? 1 : NSD(citatel, jmenovatel);
    this->citatel /= delitel;
    this->jmenovatel /= delitel;
}

//
// Created by student on 24.04.2024.
//

#ifndef ZLOMEK_ZLOMEK_H
#define ZLOMEK_ZLOMEK_H

#include <ostream>

class zlomek {
private:
    int citatel;
    int jmenovatel;
    void vymena(int&, int&);
    int NSD(int, int)const;
public:
    zlomek();
    zlomek(int, int);
    zlomek(const zlomek &);
    virtual ~ zlomek();
    int getCit()const;
    int getJme()const;
    bool setZlomek(int, int);
    void kraceniZlomku();
    bool prevraceniZlomku();
    float desetinneCislo()const;

    friend std::ostream & operator << (std::ostream &, const zlomek &);
};


#endif //ZLOMEK_ZLOMEK_H



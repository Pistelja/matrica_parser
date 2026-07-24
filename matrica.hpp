#ifndef MATRICA_HPP
#define MATRICA_HPP

#include<iostream>
#include<vector>
using namespace std;

class Matrica
{   
    public:
        Matrica(const vector<vector<int>> &el);
        vector<vector<int>> getEl() const;
        int getVrste() const;
        int getKolone() const;
        Matrica operator+(const Matrica &m) const;
        Matrica operator-(const Matrica &m) const;
        Matrica operator*(const Matrica &m) const;
        Matrica pomnoziSkalarom(int s) const;
        void shifth(int k);
        void shiftv(int k);
        void ispisi() const;



    private:
        vector<vector<int>>el_;
        int redovi_;
        int kolone_;
};



#endif
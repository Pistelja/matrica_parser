#include<iostream>
#include<vector>
#include "matrica.hpp"
#include<cmath>
using namespace std;

Matrica::Matrica(const vector<vector<int>> &el)
    : el_(el), redovi_(el.size()), kolone_(el[0].size()) {}

vector<vector<int>> Matrica::getEl() const
{
    return el_;
}

int Matrica::getVrste() const
{
    return redovi_;
}
int Matrica::getKolone() const
{
    return kolone_;
}

Matrica Matrica::operator+(const Matrica &m) const
{   
    vector<vector<int>> rez(redovi_, vector<int>(kolone_));
    vector<vector<int>> mEl = m.el_;
    for (int i = 0; i < redovi_; i++)
    {
        for(int j = 0; j < kolone_; j++)
        {
            rez[i][j] = el_[i][j] + mEl[i][j];
        }
    }
    return Matrica(rez);
}

Matrica Matrica::operator-(const Matrica &m) const
{
    vector<vector<int>> rez(redovi_, vector<int>(kolone_));
    vector<vector<int>> mEl = m.getEl();
    for (int i = 0; i < redovi_; i++)
    {
        for(int j = 0; j < kolone_; j++)
        {
            rez[i][j] = el_[i][j] - mEl[i][j];
        }
    }
    return Matrica(rez);
}

Matrica Matrica::operator*(const Matrica &m) const
{   
    vector<vector<int>> mEl = m.getEl();
    cout<<"Vrste1: "<<redovi_<<endl;
    cout<<"Kolone1: "<<kolone_<<endl;
    cout<<"Vrste2: "<<m.redovi_<<endl;
    cout<<"KOLONE2: "<<m.kolone_<<endl;
    if(kolone_ != m.getVrste())
    {
        cerr<<"Nemoguce mnozenje matrica!"<<endl;
        exit(EXIT_FAILURE);
    }
        
    vector<vector<int>> rez(redovi_, vector<int>(m.getKolone()));
    for (int i = 0; i < redovi_; i++)
    {
        for(int j = 0; j <  kolone_; j++)
        {
            for(int k = 0; k < m.getKolone(); k++ )
            {
                rez[i][k] += el_[i][j]*mEl[j][k];
            }
        }
    }
    return Matrica(rez);

}


Matrica Matrica::pomnoziSkalarom(int s) const   
{
    vector<vector<int>> rez(redovi_, vector<int>(kolone_));
    for(int i = 0; i < redovi_; i++)
        for(int j = 0; j < kolone_; j++)
            {
                rez[i][j] = el_[i][j]*s;
            }
    return Matrica(rez);

}

void Matrica::shifth(int k)
{   
    vector<vector<int>> rez(redovi_, vector<int>(kolone_));
    for(int i = 0; i < redovi_; i++)
    {
        for(int j = 0; j < kolone_; j++)
        {
            rez[i][j] = el_[i][(j - k + kolone_)%kolone_];
        }
    }
    el_ = rez;
}

void Matrica::shiftv(int k)
{
    vector<vector<int>> rez(redovi_, vector<int>(kolone_));
    for(int i = 0; i < redovi_; i++)
    {
        for(int j = 0; j < kolone_; j++)
        {
            rez[i][j] = el_[(i - k + redovi_)%redovi_][j];
        }
    }
    el_ = rez;
}

void Matrica::ispisi() const
{
    for(int i = 0; i < redovi_; i++)
    {   
        cout<<"|";
        for(int j = 0; j < kolone_; j++)
        {   
            cout<<el_[i][j];
            if(j < kolone_ - 1)
                cout<<" ";
        }
        cout<<'|'<<endl;
    }
}


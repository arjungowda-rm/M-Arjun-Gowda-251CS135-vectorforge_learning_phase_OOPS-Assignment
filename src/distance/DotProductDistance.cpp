//defining the dot product distance class
#include "include\distance\DotProductDistance.hpp"
double DotProductDistance::compute(const Vector& a,const Vector& b)const{
    double dot=0;
    for (size_t i=0;i<a.size();i++){
        dot+=a[i]*b[i];
    }
    return dot;
}
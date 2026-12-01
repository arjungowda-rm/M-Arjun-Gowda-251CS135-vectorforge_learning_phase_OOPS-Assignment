//defining the dot product distance class
#include "../../include/distance/DotProductDistance.hpp"
#include<stdexcept>
double DotProductDistance::compute(const Vector& a,const Vector& b)const{
    if (a.size()==0 || b.size()==0)throw std::invalid_argument("empty vectors!!");
    if (a.size()!=b.size()){
        throw std::invalid_argument("Dimension mismatch between the two vectors");
    }
    double dot=0;
    for (size_t i=0;i<a.size();i++){
        dot+=a[i]*b[i];
    }
    return -dot;
}
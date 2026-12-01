//definition of the L2distance 
#include "../../include/distance/L2Distance.hpp"
#include<cmath>
#include<stdexcept>
double L2Distance::compute(const Vector& a,const Vector& b)const{
    if (a.size()==0 || b.size()==0)throw std::invalid_argument("empty vectors!!");
    if (a.size()!=b.size()){
        throw std::invalid_argument("Dimension mismatch between the two vectors");
    }
    double sum=0;
    for (size_t i=0;i<a.size();i++){
        double diff = a[i] - b[i];
        sum+=diff*diff;
    }
    return std::sqrt(sum);
}
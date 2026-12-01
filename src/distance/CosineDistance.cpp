//defining the compute for cosine distance 
#include "../../include/distance/CosineDistance.hpp"
#include<cmath>
#include<stdexcept>
double CosineDistance::compute(const Vector& a,const Vector& b)const{
    if (a.size()==0 || b.size()==0)throw std::invalid_argument("empty vectors!!");
if (a.size()!=b.size()){
        throw std::invalid_argument("Dimension mismatch between the two vectors");
    }
double dot=0;
double magniA=0;
double magniB=0;
for (size_t i=0;i<a.size();i++){
    dot+=a[i]*b[i];
    magniA+=a[i]*a[i];
    magniB+=b[i]*b[i];
}
magniA=std::sqrt(magniA);
magniB=std::sqrt(magniB);
if (magniA==0 || magniB==0){
    throw std::runtime_error("cosine distance not calculatable zero length vectors\n");
}
double ans=dot/(magniA*magniB);
return 1.0-ans;
}
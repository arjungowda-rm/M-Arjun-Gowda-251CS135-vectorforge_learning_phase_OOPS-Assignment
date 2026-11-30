//defining the compute for cosine distance 
#include "include\distance\CosineDistance.hpp"
#include<math.h>
double CosineDistance::compute(const Vector& a,const Vector& b)const{
double dot=0;
double magniA=0;
double magniB=0;
for (size_t i=0;i<a.size();i++){
    dot+=a[i]*b[i];
    magniA+=a[i]*a[i];
    magniB=b[i]*b[i];
}
return dot/((std::sqrt(magniA))*std::sqrt(magniB));
}
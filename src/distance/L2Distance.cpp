//definition of the L2distance 
#include "include\distance\L2Distance.hpp"
#include<math.h>
double L2Distance::compute(const Vector& a,const Vector& b)const{
    double sum=0;
    for (size_t i=0;i<a.size();i++){
        sum+=((a[i]-b[i])*(b[i]-a[i]));
    }
    return std::sqrt(sum);
}
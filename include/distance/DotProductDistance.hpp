// this program declares the dot product distance 
#pragma once
#include "include\distance\IDistanceMetric.hpp"
class DotProductDistance : public IDistanceMetric{
    public:
    double compute(const Vector& a,const Vector& b)const override;
};
//declaring the cosine distance class
#pragma once
#include "include\distance\IDistanceMetric.hpp"
class CosineDistance:public IDistanceMetric{
    public:
    double compute(const Vector& a,const Vector& b) const override;
};
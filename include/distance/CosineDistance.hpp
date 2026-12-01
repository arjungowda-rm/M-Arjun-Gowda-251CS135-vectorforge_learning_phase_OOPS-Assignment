//declaring the cosine distance class
#pragma once
#include "IDistanceMetric.hpp"
class CosineDistance:public IDistanceMetric{
    public:
    double compute(const Vector& a,const Vector& b) const override;
};
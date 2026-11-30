// this program creates the child class for L2 distance calculations
#pragma once
#include "IDistanceMetric.hpp"
class L2Distance : public IDistanceMetric{
    public:
    double compute(const Vector& a,const Vector& b)const override;
};
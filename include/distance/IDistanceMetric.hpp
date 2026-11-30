// this creates a virtual class for distance calculations
#pragma once
#include "../common/types.hpp"
class IDistanceMetric{
public:
    virtual ~IDistanceMetric() = default;
    //pure virtual function compute
    virtual double compute(const Vector& v1, const Vector& v2) const = 0;
};
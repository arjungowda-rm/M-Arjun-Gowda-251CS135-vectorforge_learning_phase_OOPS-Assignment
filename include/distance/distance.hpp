//this program allowa runtime matric selection
#pragma once
#include <memory>
#include <string>
#include "IDistanceMetric.hpp"
class distance
{
public:
    static std::unique_ptr<IDistanceMetric> create(const std::string& name);
};
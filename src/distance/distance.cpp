//defining the distance class 
#include "../../include/distance/distance.hpp"

#include "../../include/distance/L2Distance.hpp"
#include "../../include/distance/CosineDistance.hpp"
#include "../../include/distance/DotProductDistance.hpp"
#include<memory>
#include <stdexcept>
std::unique_ptr<IDistanceMetric> distance::create(const std::string& name){
    if(name=="l2")
    {
        return std::make_unique<L2Distance>();
    }
    if(name=="cosine")
    {
        return std::make_unique<CosineDistance>();
    }
    if(name=="dot")
    {
        return std::make_unique<DotProductDistance>();
    }
    throw std::invalid_argument("Unknown distance metric");
}
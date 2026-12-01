#include "DistanceTests.hpp"
#include <iostream>
#include <cmath>
#include "../include/distance/L2Distance.hpp"
#include "../include/distance/CosineDistance.hpp"
#include "../include/distance/DotProductDistance.hpp"
bool DistanceTests::run()
{
    bool passed = true;

    // Test L2Distance

    L2Distance l2;
    if(l2.compute({1,2},{4,6}) != 5.0)
    {
        std::cout<< "L2 TEST FAILED\n";
        passed = false;
    }

    // Test CosineDistance

    CosineDistance cosine;
    if(std::abs(cosine.compute({1,2},{2,4}))> 1e-6)
    {
        std::cout<< "COSINE TEST FAILED\n";
        passed=false;
    }

    // Test DotProductDistance
    
    DotProductDistance dot;
    if(dot.compute({1,2},{3,4})!= -11)
    {
        std::cout<<"DOT PRODUCT TEST FAILED\n";
        passed=false;
    }
    return passed;
}

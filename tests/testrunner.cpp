#include <iostream>

#include "distancetests.hpp"
#include "searchtest.hpp"
#include "updatedeletetests.hpp"
#include "edgecasetests.hpp"
#include "recoverytests.hpp"

int main()
{
    bool allPassed = true;
    std::cout<<"Running DistanceTests...\n";
    allPassed &= DistanceTests::run();
    if(!allPassed)
    {
        std::cout<<"DistanceTests failed\n";
    }
    else
    {
        std::cout<<"DistanceTests passed\n";
    }
    std::cout<<"Running SearchTests...\n";
    allPassed &= SearchTests::run();
    if(!allPassed)
    {
        std::cout<<"SearchTests failed\n";
    }
    else
    {
        std::cout<<"SearchTests passed\n";
    }
    std::cout<<"Running UpdateDeleteTests...\n";
    allPassed &= UpdateDeleteTests::run();
    if(!allPassed)
    {
        std::cout<<"UpdateDeleteTests failed\n";
    }
    else
    {
        std::cout<<"UpdateDeleteTests passed\n";
    }
    std::cout<<"Running EdgeCaseTests...\n";
    allPassed &= EdgeCaseTests::run();
    if(!allPassed)
    {
        std::cout<<"EdgeCaseTests failed\n";
    }
    else
    {
        std::cout<<"EdgeCaseTests passed\n";
    }
    std::cout<<"Running RecoveryTests...\n";
    allPassed &= RecoveryTests::run();
    if(!allPassed)
    {
        std::cout<<"RecoveryTests failed\n";
    }
    else
    {
        std::cout<<"RecoveryTests passed\n";
    }
    std::cout<<"\n\n\n";
    if(allPassed)
    {
        std::cout
            << "\nALL TESTS PASSED\n";
    }
    return 0;
}
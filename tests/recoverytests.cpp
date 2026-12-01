#include "RecoveryTests.hpp"

#include "../include/engine/VectorEngine.hpp"

bool RecoveryTests::run()
{
    const String file ="recovery_test.log";
    std::vector<SearchResult>expected;

    // Create a vector engine, insert 5 vectors, delete 2, and store the expected search results

    {
        vectorengine engine(3,file);
        engine.insert("v1",{1,2,3});
        engine.insert("v2",{2,3,4});
        engine.insert("v3",{3,4,5});
        engine.insert("v4",{4,5,6});
        engine.insert("v5",{5,6,7});
        engine.erase("v2");
        engine.erase("v4");
        expected =engine.search({1,2,3},3,"l2");
    }

    // Create a new vector engine, recover from the log file, and verify the search results are identical

    vectorengine recoveredEngine(3,file);
    recoveredEngine.recover();
    auto actual =recoveredEngine.search({1,2,3},3,"l2");
    if(expected.size() !=actual.size()){
        return false;
    }
    for(std::size_t i = 0;i<expected.size();i++){
        if(expected[i].id !=actual[i].id){
            return false;
        }
    }
    return true;
}
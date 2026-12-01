#include "updatedeletetests.hpp"
#include "../include/stotrage/VectorStore.hpp"

bool UpdateDeleteTests::run()
{
    
    // Test updating an existing vector ID and deleting it

    VectorStore store(3);
    store.insert("v1",{1,2,3});
    store.insert("v1",{10,20,30});
    if(store.getAll().at("v1")[0]!=10){
        return false;
    }
    store.erase("v1");
    if(store.contains("v1")){
        return false;
    }
    return true;
}
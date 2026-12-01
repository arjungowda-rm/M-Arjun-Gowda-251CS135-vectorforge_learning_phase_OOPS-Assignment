//the vectorengine definition

#include "include\engine\VectorEngine.hpp"
#include "include\distance\distance.hpp"

//the constructor

vectorengine:: vectorengine(std::size_t dimension,const String& metricname,const String filename) : store(dimension),logger(filename),metric(distance::create(metricname)),logfilename(filename){}

//insert

void vectorengine::insert(const String& id,const Vector& vec){
    logger.loginsert(id,vec);
    store.insert(id,vec);
}

//erasing

void vectorengine::erase(const String& id){
    logger.logdelete(id);
    store.erase(id);
}

//search

std::vector<SearchResult> vectorengine::search(const Vector& query,std::size_t k)const{
    return searchengine.topk(query,k,store,*metric);
}

//recovery 

void vectorengine::recover(){
    recoverymanager.recover(logfilename,store);
}

//setting metric at runtime

void vectorengine::setmetric(const String& metricname){
    metric=distance::create(metricname);
}
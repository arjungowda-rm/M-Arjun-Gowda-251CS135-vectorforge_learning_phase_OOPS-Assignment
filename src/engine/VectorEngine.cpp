//the vectorengine definition

#include "../../include/engine/VectorEngine.hpp"
#include "../../include/distance/distance.hpp"
#include<stdexcept>
//the constructor

vectorengine:: vectorengine(std::size_t dimension,const String& filename) : store(dimension),Logger(filename),logfilename(filename){}

//insert

void vectorengine::insert(const String& id,const Vector& vec){
    Logger.loginsert(id,vec);
    store.insert(id,vec);
}

//erasing

void vectorengine::erase(const String& id){
    Logger.logdelete(id);
    store.erase(id);
}

//search

std::vector<SearchResult> vectorengine::search(const Vector& query,std::size_t k,const String& metricname,ISearchObserver* observer)const{
    auto metric=distance::create(metricname);
    return searchengine.topk(query,k,store,*metric,observer);
}

//recovery 

void vectorengine::recover(){
    Recoverymanager.recover(logfilename,store);
}


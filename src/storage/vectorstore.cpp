// this program is used to define the vector store class
#include "../../include/stotrage/VectorStore.hpp"
#include<stdexcept>
VectorStore::VectorStore(std::size_t dim){
    dimension=dim;
}
void VectorStore::insert(const String& id,const Vector& vec){
    if (vec.size()==0)throw std::invalid_argument("cannot add empty vector.");
    if (vec.size()!=dimension){
        throw std::invalid_argument("Cannot insert the vector because dimension does not match");
    }
    store[id]=vec;
}
void VectorStore::erase(const String& id){
    if(store.find(id)==store.end()){
        throw std::invalid_argument("Cannot erase the vector because id does not exist");
    }
    store.erase(id);
}
bool VectorStore::contains(const String& id) const{
    return store.find(id) != store.end();
}
const std::unordered_map<String,Vector>& VectorStore::getAll() const{
    return store;
}
std::size_t VectorStore::size() const{
    return store.size();
}
std::size_t VectorStore::getdimension()const{
    return dimension;
}

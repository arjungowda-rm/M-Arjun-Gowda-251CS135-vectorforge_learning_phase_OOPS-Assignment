// this program is used to define the vector store class
#include "include\stotrage\VectorStore.hpp"
void VectorStore::insert(const String& id,const Vector& vec){
    store[id]=vec;
}
void VectorStore::erase(const String& id){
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

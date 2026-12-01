//this program is for the recovery manager
#pragma once
#include "../common/types.hpp"
#include "../stotrage/VectorStore.hpp"

class recoverymanager{
    public:
    void recover(const String& filename,VectorStore& store)const;
}
;
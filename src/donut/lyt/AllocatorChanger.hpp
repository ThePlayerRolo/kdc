#ifndef DONUT_LYT_ALLOCATORCHANGER_HPP
#define DONUT_LYT_ALLOCATORCHANGER_HPP

#include "mem/SDKAllocator.hpp"

namespace lyt {
    class AllocatorChanger : public mem::SDKAllocator {
    public:
        AllocatorChanger(mem::IAllocator& rNewAllocator);
        ~AllocatorChanger();

    private:
        /* 0x18 */ MEMAllocator* mOldAllocator;
    };
}

#endif

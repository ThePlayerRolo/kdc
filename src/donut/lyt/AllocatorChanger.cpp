#pragma peephole off
#include <nw4r/lyt/lyt_layout.h>
#include "donut/lyt/AllocatorChanger.hpp"

namespace lyt {
    AllocatorChanger::AllocatorChanger(mem::IAllocator& rNewAllocator)
        : mem::SDKAllocator(rNewAllocator, 4)
        , mOldAllocator(nw4r::lyt::Layout::mspAllocator)
    {
        nw4r::lyt::Layout::SetAllocator(ptr());
    }

    AllocatorChanger::~AllocatorChanger() {
        nw4r::lyt::Layout::SetAllocator(mOldAllocator);
    }
}

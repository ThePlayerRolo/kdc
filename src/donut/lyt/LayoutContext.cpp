#pragma peephole off
#include "lyt/LayoutContext.hpp"
#include "mem/Memory.hpp"

namespace lyt {
    LayoutContext::LayoutContext(const char* param_1, const char* param_2, mem::IAllocator& rAllocator)
        : _0(param_1)
        , _40(param_2)
        , mAllocator(rAllocator)
    { }

    //NOTE: All functions below are code merged into others. Refer to the header for more details

    mem::IAllocator& LayoutContext::DefaultAllocator() {
        return mem::Memory::Instance->sceneHeap();
    }

}

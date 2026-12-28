#pragma peephole off
#include "lyt/LayoutContext.hpp"
#include "mem/Memory.hpp"

namespace lyt {
    LayoutContext::LayoutContext(const char* pArchiveFilePath, const char* pLayoutFileName, mem::IAllocator& rAllocator)
        : mArchiveFilePath(pArchiveFilePath)
        , mLayoutFileName(pLayoutFileName)
        , mAllocator(rAllocator)
    { }

    //NOTE: All functions below are code merged into others. Refer to the header for more details

    mem::IAllocator& LayoutContext::DefaultAllocator() {
        return mem::Memory::Instance->sceneHeap();
    }

}

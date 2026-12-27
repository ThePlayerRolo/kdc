#ifndef DONUT_MEM_SDKALLOCATOR_HPP
#define DONUT_MEM_SDKALLOCATOR_HPP

#include "hel/common/NonCopyable.hpp"
#include <revolution/MEM.h>


namespace mem {
class IAllocator;

class SDKAllocator : public hel::common::NonCopyable {
public:
    SDKAllocator(IAllocator& rAllocator, int);
    void Alloc(MEMAllocator* pAllocator, size_t size);
    void Free(MEMAllocator* pAllocator, void* pPtr);

    // NOTE: Is Merged into mem::HeapCompaction::heapName(const nrel::devkit::heapmap::HeapMap&) const
    MEMAllocator* ptr();
private:
    /* 0x00 */ int m_0;
    /* 0x04 */ IAllocator& mAllocator;
    /* 0x08 */ MEMAllocator mPtr;
};
}

#endif

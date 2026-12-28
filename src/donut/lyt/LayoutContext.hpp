#ifndef DONUT_LYT_LAYOUTCONTEXT_HPP
#define DONUT_LYT_LAYOUTCONTEXT_HPP

#include "hel/common/FixedString.hpp"
#include "mem/IAllocator.hpp"

namespace lyt {
    class LayoutContext {
    public:
        LayoutContext(const char* pArchiveFilePath, const char* pLayoutFileName, mem::IAllocator& rAllocator);

        // NOTE: Is merged into g3d::ModelContext::DefaultAllocator()
        mem::IAllocator& DefaultAllocator();
    public:
        /* 0x00 */ hel::common::FixedString<64> mArchiveFilePath;
        /* 0x40 */ hel::common::FixedString<32> mLayoutFileName;
        /* 0x60 */ mem::IAllocator& mAllocator;
    };
}

#endif

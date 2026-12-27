#ifndef DONUT_LYT_LAYOUTCONTEXT_HPP
#define DONUT_LYT_LAYOUTCONTEXT_HPP

#include "hel/common/FixedString.hpp"
#include "mem/IAllocator.hpp"

namespace lyt {
    class LayoutContext {
    public:
        LayoutContext(const char*, const char*, mem::IAllocator& rAllocator);

        // NOTE: Is merged into g3d::ModelContext::DefaultAllocator()
        mem::IAllocator& DefaultAllocator();
    public:
        /* 0x00 */ hel::common::FixedString<64> _0;
        /* 0x40 */ hel::common::FixedString<32> _40;
        /* 0x60 */ mem::IAllocator& mAllocator;
    };
}

#endif

#ifndef DONUT_LYT_LAYOUT_HPP
#define DONUT_LYT_LAYOUT_HPP

#include <nw4r/lyt/lyt_drawInfo.h>
#include "donut/lyt/LayoutContext.hpp"
#include "file/FileAccessor.hpp"

namespace lyt {
    class Layout {
    public:
        Layout(const LayoutContext& rContext);
        ~Layout();

    public:
        /* 0x00 */ mem::IAllocator& mAllocator;
        /* 0x04 */ nw4r::lyt::DrawInfo mDrawInfo;
        /* 0x58 */ file::FileAccessor mArchiveAccessor;
        /* 0x5C */ s32 _5C;
        /* 0x60 */ mem::IAllocator& _60;
    };
}

#endif

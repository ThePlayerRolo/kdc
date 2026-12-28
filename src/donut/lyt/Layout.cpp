#pragma peephole off
#include "lyt/Layout.hpp"
#include "hel/common/FixedString.hpp"

namespace lyt {
    Layout::Layout(const LayoutContext& rContext)
        : mAllocator(rContext.mAllocator)
        , mDrawInfo()
        , mArchiveAccessor(hel::common::FixedString<80>::FromFormat("lyt/%s.arc.cmp", rContext.mArchiveFilePath.str()).str(), true)
        , _5C(0)
        , _60(rContext.mAllocator)
    {

    }
}

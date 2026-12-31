#ifndef DONUT_OSTOP_REQ_HANDLE_HPP
#define DONUT_OSTOP_REQ_HANDLE_HPP

#include <types.h>

namespace ostop {
    class Actor;

    class ReqHandle {
    public:
        ReqHandle();
        ReqHandle(u32 id);

        //NOTE: Merged into effect::detail::GenContext::dataType() const
        bool isValid() const;

        // NOTE: Is merged into nw4r::snd::detail::AxManager::GetZeroBufferAddress()
        u32 id() const;
    public:
        /* 0x00 */ bool mIsValid;
        /* 0x04 */ u32 mId;
    };
}

#endif

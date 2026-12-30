#ifndef DONUT_SCN_STEP_OSTOP_REQUESTOR_HPP
#define DONUT_SCN_STEP_OSTOP_REQUESTOR_HPP

#include "ostop/ReqHandle.hpp"
#include "scn/step/ostop/Flag.hpp"

namespace scn { namespace step {
    class Component;

    namespace ostop {
        class Requestor {
        public:
            Requestor(Component& rComponent);
            Requestor(Component& rComponent, const ::ostop::ReqHandle& rHandle);
            ~Requestor();

            bool request(Flag groupBitFlag);
            void release();

            ::ostop::ReqHandle takeHandle();

            bool isActive() const;
        public:
            /* 0x00 */ Component& mComponent;
            /* 0x04 */ ::ostop::ReqHandle mHandle;
        };
    }
}}

#endif

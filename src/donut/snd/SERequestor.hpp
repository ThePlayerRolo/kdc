#ifndef DONUT_SND_SOUND_EFFECT_REQUESTOR_HPP
#define DONUT_SND_SOUND_EFFECT_REQUESTOR_HPP

#include "util/ObjList.hpp"

namespace snd {
    class SERequestor : public util::ObjListNode<SERequestor, util::ObjListDummyType> {
    public:
        SERequestor();
        ~SERequestor();

        bool isPause() const;
        void pauseInc();
        void pauseDec();
        void pauseReset();


    public:
        /* 0x10 */ STRUCT_FILL(0x74 - 0x10);
    };
}

#endif

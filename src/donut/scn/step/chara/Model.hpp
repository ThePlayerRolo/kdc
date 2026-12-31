#ifndef DONUT_SCN_STEP_CHARA_MODEL
#define DONUT_SCN_STEP_CHARA_MODEL

#include "gobj/Anim.hpp"

namespace g3d {
    class CharaModel;
}

namespace scn { namespace step { namespace chara {
    class Model {
    public:
        /* 0x08 */ virtual ~Model();

        void reqScript(u32);
        bool isAllEnd() const;
        gobj::Anim* anim();

        // NOTE: Is merged into scn::step::chara::requestPause()
        void onObjStopStarted();

        // NOTE: Is merged into scn::step::chara::requestUnpause()
        void onObjStopFinished();
    public:
        STRUCT_FILL(0x368);
    };

}}}

#endif

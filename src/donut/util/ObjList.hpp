#ifndef DONUT_UTIL_OBJ_LIST_HPP
#define DONUT_UTIL_OBJ_LIST_HPP

#include <nw4r/ut.h>

namespace util {
    template <typename T, typename DT>
    class ObjList;

    enum ObjListDummyType {
        // ???
    };

    template <typename T, typename DT>
    class ObjListNode {
    public:
        ObjListNode();
        ~ObjListNode();

    public:
        /* 0x00 */ nw4r::ut::Link mLink;
        /* 0x08 */ ObjList<T, DT>* mList;
        /* 0x0C */ u32 _C;
    };

    template <typename T, typename DT>
    class ObjList : public nw4r::ut::LinkList<ObjListNode<T, DT>, 0> {
    public:
        ObjList();
        ~ObjList();

        void remove(ObjListNode<T, DT>& node);
    };
}

#endif

// util::ObjList<snd::SERequestor, util::ObjListDummyType>::remove(util::ObjListNode<snd::SERequestor, util::ObjListDummyType>&)

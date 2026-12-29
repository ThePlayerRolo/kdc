#ifndef DONUT_OSTOP_MANAGER_HPP
#define DONUT_OSTOP_MANAGER_HPP

#include "hel/common/MutableArray.hpp"
#include "ostop/Actor.hpp"
#include "ostop/IActorEventReceiver.hpp"

/*
 001d31a4 000738 801d9ba4 001d5d84  1 .text 	src.a Manager.o
  001d31a4 00003c 801d9ba4 001d5d84  4 __ct__Q25ostop7ManagerFv 	src.a Manager.o
  001d31e0 00006c 801d9be0 001d5dc0  4 __dt__Q25ostop7ManagerFv 	src.a Manager.o
  001d324c 000008 801d9c4c 001d5e2c  4 requestStopNormal__Q25ostop7ManagerFUl 	src.a Manager.o
  001d3254 000008 801d9c54 001d5e34  4 requestStopNormal__Q25ostop7ManagerFUlUl 	src.a Manager.o
  001d325c 000048 801d9c5c 001d5e3c  4 releaseStopNormal__Q25ostop7ManagerFRCQ25ostop9ReqHandle 	src.a Manager.o
  001d32a4 000084 801d9ca4 001d5e84  4 removeAtIndex__Q33hel6common41MutableArray<Q35ostop7Manager7ReqInfo,32>FUl 	src.a Manager.o
  001d3328 00002c 801d9d28 001d5f08  4 __as__Q35ostop7Manager7ReqInfoFRCQ35ostop7Manager7ReqInfo 	src.a Manager.o
  001d3354 00006c 801d9d54 001d5f34  4 canRequestStopNormal__Q25ostop7ManagerCFv 	src.a Manager.o
  001d33c0 000058 801d9dc0 001d5fa0  4 __vc__Q33hel6common41MutableArray<Q35ostop7Manager7ReqInfo,32>CFUl 	src.a Manager.o
  001d3418 000010 801d9e18 001d5ff8  4 requestStopPowerful__Q25ostop7ManagerFUl 	src.a Manager.o
  001d3428 000014 801d9e28 001d6008  4 isStopped__Q25ostop7ManagerCFUl 	src.a Manager.o
  001d343c 000014 801d9e3c 001d601c  4 isStoppedNormal__Q25ostop7ManagerCFUl 	src.a Manager.o
  001d3450 000014 801d9e50 001d6030  4 isStoppedPowerful__Q25ostop7ManagerCFUl 	src.a Manager.o
  001d3464 000028 801d9e64 001d6044  4 isNotStopped__Q25ostop7ManagerCFUl 	src.a Manager.o
  UNUSED   000028 ........ ........    isNotStoppedNormal__Q25ostop7ManagerCFUl src.a Manager.o
  UNUSED   000028 ........ ........    isNotStoppedPowerful__Q25ostop7ManagerCFUl src.a Manager.o
  001d348c 00014c 801d9e8c 001d606c  4 update__Q25ostop7ManagerFb 	src.a Manager.o
  001d35d8 00004c 801d9fd8 001d61b8  4 __vc__Q33hel6common41MutableArray<Q35ostop7Manager7ReqInfo,32>FUl 	src.a Manager.o
  001d3624 00005c 801da024 001d6204  4 registerActor__Q25ostop7ManagerFRQ25ostop5Actor 	src.a Manager.o
  001d3680 0000d0 801da080 001d6260  4 unregisterActor__Q25ostop7ManagerFRQ25ostop5Actor 	src.a Manager.o
  001d3750 0000e8 801da150 001d6330  4 addReqInfo__Q25ostop7ManagerFUlUlb 	src.a Manager.o
  001d3838 000038 801da238 001d6418  4 isUsingID__Q25ostop7ManagerCFUl 	src.a Manager.o
  001d3870 00006c 801da270 001d6450  4 indexAtID__Q25ostop7ManagerCFUl 	src.a Manager.o

--> __dt__Q33hel6common33MutableArray<PQ25ostop5Actor,512>Fv is duplicated by __dt__Q23scn6ISceneFv, size = 68

--> __dt__Q33hel6common41MutableArray<Q35ostop7Manager7ReqInfo,32>Fv is duplicated by __dt__Q23scn6ISceneFv, size = 68

--> __vc__Q33hel6common34Array<Q35ostop7Manager7ReqInfo,32>FUl is duplicated by __vc__Q33hel6common37Array<Q35ocoll9AttackLog8LogDatum,32>FUl, size = 72

--> __vc__Q33hel6common26Array<PQ25ostop5Actor,512>FUl is duplicated by __vc__Q33hel6common48Array<PQ44nrel6devkit7heapmap12IHeapMapUser,512>FUl, size = 72

*/


namespace ostop {

    class Manager {
    public:
        struct ReqInfo {
            /* 0x00 */ u32 _0;
            /* 0x04 */ u32 _4;
            /* 0x08 */ u32 _8;
            /* 0x0C */ bool _C;
            /* 0x0D */ bool _D;
        };

    public:
        /* 0x000 */ hel::common::MutableArray<Actor*, 512> mActors;
        /* 0x804 */ hel::common::MutableArray<ReqInfo, 32> mReqInfos;
        /* 0xA08 */ u32 _A08;
        /* 0xA0C */ u32 _A0C;
        /* 0xA10 */ u32 _A10;
        /* 0xA14 */ u32 _A14;
    };
}

#endif

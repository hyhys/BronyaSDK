#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayRoadMapConfig__PlayPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71909u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_timePoint = 0x0u;
    static constexpr ::std::size_t kField_loopTime = 0x4u;
    static constexpr ::std::size_t kField_loopCount = 0x8u;
    static constexpr ::std::size_t kField_targets = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayRoadMapConfig__PlayPoint_TypeDefinitionIndex = 71909u;
#pragma pack(push, 1)
struct WolfBroGunPlayRoadMapConfig__PlayPoint {
    ::System::Single timePoint; // 0x0
    ::System::Single loopTime; // 0x4
    ::System::Int32 loopCount; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::Il2CppArray<::RPG::Client::WolfBroGunPlayRoadMapConfig__PlayTarget>* targets; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayRoadMapConfig__PlayPoint) == 0x18, "WolfBroGunPlayRoadMapConfig__PlayPoint size mismatch");
static_assert(offsetof(WolfBroGunPlayRoadMapConfig__PlayPoint, timePoint) == 0x0, "WolfBroGunPlayRoadMapConfig__PlayPoint.timePoint offset mismatch");
static_assert(offsetof(WolfBroGunPlayRoadMapConfig__PlayPoint, loopTime) == 0x4, "WolfBroGunPlayRoadMapConfig__PlayPoint.loopTime offset mismatch");
static_assert(offsetof(WolfBroGunPlayRoadMapConfig__PlayPoint, loopCount) == 0x8, "WolfBroGunPlayRoadMapConfig__PlayPoint.loopCount offset mismatch");
static_assert(offsetof(WolfBroGunPlayRoadMapConfig__PlayPoint, targets) == 0x10, "WolfBroGunPlayRoadMapConfig__PlayPoint.targets offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

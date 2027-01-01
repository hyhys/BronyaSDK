#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayRogue__TurnInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71912u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Length = 0x0u;
    static constexpr ::std::size_t kField_TargetScore = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayRogue__TurnInfo_TypeDefinitionIndex = 71912u;
#pragma pack(push, 1)
struct WolfBroGunPlayRogue__TurnInfo {
    ::System::Single Length; // 0x0
    ::System::Single TargetScore; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayRogue__TurnInfo) == 0x8, "WolfBroGunPlayRogue__TurnInfo size mismatch");
static_assert(offsetof(WolfBroGunPlayRogue__TurnInfo, Length) == 0x0, "WolfBroGunPlayRogue__TurnInfo.Length offset mismatch");
static_assert(offsetof(WolfBroGunPlayRogue__TurnInfo, TargetScore) == 0x4, "WolfBroGunPlayRogue__TurnInfo.TargetScore offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

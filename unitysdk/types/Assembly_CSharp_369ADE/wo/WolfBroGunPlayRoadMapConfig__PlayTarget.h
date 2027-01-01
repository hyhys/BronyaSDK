#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ew/EWolfBroGunPlayTargetActionFlag.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayRoadMapConfig__PlayTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71910u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_target = 0x0u;
    static constexpr ::std::size_t kField_overrideConfig = 0x8u;
    static constexpr ::std::size_t kField_overrideFlags = 0x10u;
    static constexpr ::std::size_t kField_isOverrideInitPos = 0x14u;
    static constexpr ::std::size_t kField_overrideInitPos = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayRoadMapConfig__PlayTarget_TypeDefinitionIndex = 71910u;
#pragma pack(push, 1)
struct WolfBroGunPlayRoadMapConfig__PlayTarget {
    ::RPG::Client::WolfBroGunPlayTarget* target; // 0x0
    ::RPG::Client::WolfBroGunPlayRoadConfig* overrideConfig; // 0x8
    ::RPG::Client::EWolfBroGunPlayTargetActionFlag overrideFlags; // 0x10
    ::System::Boolean isOverrideInitPos; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::UnityEngine::Vector2 overrideInitPos; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayRoadMapConfig__PlayTarget) == 0x20, "WolfBroGunPlayRoadMapConfig__PlayTarget size mismatch");
static_assert(offsetof(WolfBroGunPlayRoadMapConfig__PlayTarget, target) == 0x0, "WolfBroGunPlayRoadMapConfig__PlayTarget.target offset mismatch");
static_assert(offsetof(WolfBroGunPlayRoadMapConfig__PlayTarget, overrideConfig) == 0x8, "WolfBroGunPlayRoadMapConfig__PlayTarget.overrideConfig offset mismatch");
static_assert(offsetof(WolfBroGunPlayRoadMapConfig__PlayTarget, overrideFlags) == 0x10, "WolfBroGunPlayRoadMapConfig__PlayTarget.overrideFlags offset mismatch");
static_assert(offsetof(WolfBroGunPlayRoadMapConfig__PlayTarget, isOverrideInitPos) == 0x14, "WolfBroGunPlayRoadMapConfig__PlayTarget.isOverrideInitPos offset mismatch");
static_assert(offsetof(WolfBroGunPlayRoadMapConfig__PlayTarget, overrideInitPos) == 0x18, "WolfBroGunPlayRoadMapConfig__PlayTarget.overrideInitPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RootMotion::FinalIK {
namespace offsets {
struct Grounding__Leg__PhysicsLockInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47867u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Y = 0x0u;
    static constexpr ::std::size_t kField_Normal = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Grounding__Leg__PhysicsLockInfo_TypeDefinitionIndex = 47867u;
#pragma pack(push, 1)
struct Grounding__Leg__PhysicsLockInfo {
    ::System::Single Y; // 0x0
    ::UnityEngine::Vector3 Normal; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Grounding__Leg__PhysicsLockInfo) == 0x10, "Grounding__Leg__PhysicsLockInfo size mismatch");
static_assert(offsetof(Grounding__Leg__PhysicsLockInfo, Y) == 0x0, "Grounding__Leg__PhysicsLockInfo.Y offset mismatch");
static_assert(offsetof(Grounding__Leg__PhysicsLockInfo, Normal) == 0x4, "Grounding__Leg__PhysicsLockInfo.Normal offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion::FinalIK

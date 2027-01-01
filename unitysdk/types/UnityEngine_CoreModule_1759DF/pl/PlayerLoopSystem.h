#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::LowLevel {
namespace offsets {
struct PlayerLoopSystem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4540u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x0u;
    static constexpr ::std::size_t kField_subSystemList = 0x8u;
    static constexpr ::std::size_t kField_updateDelegate = 0x10u;
    static constexpr ::std::size_t kField_updateFunction = 0x18u;
    static constexpr ::std::size_t kField_loopConditionFunction = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerLoopSystem_TypeDefinitionIndex = 4540u;
#pragma pack(push, 1)
struct PlayerLoopSystem {
    using UpdateFunction = ::UnityEngine::LowLevel::PlayerLoopSystem__UpdateFunction;
    ::System::Type* type; // 0x0
    ::Il2CppArray<::UnityEngine::LowLevel::PlayerLoopSystem>* subSystemList; // 0x8
    ::UnityEngine::LowLevel::PlayerLoopSystem__UpdateFunction* updateDelegate; // 0x10
    ::System::IntPtr updateFunction; // 0x18
    ::System::IntPtr loopConditionFunction; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerLoopSystem) == 0x28, "PlayerLoopSystem size mismatch");
static_assert(offsetof(PlayerLoopSystem, type) == 0x0, "PlayerLoopSystem.type offset mismatch");
static_assert(offsetof(PlayerLoopSystem, subSystemList) == 0x8, "PlayerLoopSystem.subSystemList offset mismatch");
static_assert(offsetof(PlayerLoopSystem, updateDelegate) == 0x10, "PlayerLoopSystem.updateDelegate offset mismatch");
static_assert(offsetof(PlayerLoopSystem, updateFunction) == 0x18, "PlayerLoopSystem.updateFunction offset mismatch");
static_assert(offsetof(PlayerLoopSystem, loopConditionFunction) == 0x20, "PlayerLoopSystem.loopConditionFunction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::LowLevel

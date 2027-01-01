#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::LowLevel {
namespace offsets {
struct PlayerLoopSystemInternal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4539u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x0u;
    static constexpr ::std::size_t kField_updateDelegate = 0x8u;
    static constexpr ::std::size_t kField_updateFunction = 0x10u;
    static constexpr ::std::size_t kField_loopConditionFunction = 0x18u;
    static constexpr ::std::size_t kField_numSubSystems = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerLoopSystemInternal_TypeDefinitionIndex = 4539u;
#pragma pack(push, 1)
struct PlayerLoopSystemInternal {
    ::System::Type* type; // 0x0
    ::UnityEngine::LowLevel::PlayerLoopSystem__UpdateFunction* updateDelegate; // 0x8
    ::System::IntPtr updateFunction; // 0x10
    ::System::IntPtr loopConditionFunction; // 0x18
    ::System::Int32 numSubSystems; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerLoopSystemInternal) == 0x28, "PlayerLoopSystemInternal size mismatch");
static_assert(offsetof(PlayerLoopSystemInternal, type) == 0x0, "PlayerLoopSystemInternal.type offset mismatch");
static_assert(offsetof(PlayerLoopSystemInternal, updateDelegate) == 0x8, "PlayerLoopSystemInternal.updateDelegate offset mismatch");
static_assert(offsetof(PlayerLoopSystemInternal, updateFunction) == 0x10, "PlayerLoopSystemInternal.updateFunction offset mismatch");
static_assert(offsetof(PlayerLoopSystemInternal, loopConditionFunction) == 0x18, "PlayerLoopSystemInternal.loopConditionFunction offset mismatch");
static_assert(offsetof(PlayerLoopSystemInternal, numSubSystems) == 0x20, "PlayerLoopSystemInternal.numSubSystems offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::LowLevel

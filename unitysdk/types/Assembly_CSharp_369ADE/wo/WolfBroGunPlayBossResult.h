#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayBossResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71896u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPBarCount = 0x0u;
    static constexpr ::std::size_t kField_HPNormalized = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayBossResult_TypeDefinitionIndex = 71896u;
#pragma pack(push, 1)
struct WolfBroGunPlayBossResult {
    ::System::Int32 HPBarCount; // 0x0
    ::System::Single HPNormalized; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayBossResult) == 0x8, "WolfBroGunPlayBossResult size mismatch");
static_assert(offsetof(WolfBroGunPlayBossResult, HPBarCount) == 0x0, "WolfBroGunPlayBossResult.HPBarCount offset mismatch");
static_assert(offsetof(WolfBroGunPlayBossResult, HPNormalized) == 0x4, "WolfBroGunPlayBossResult.HPNormalized offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

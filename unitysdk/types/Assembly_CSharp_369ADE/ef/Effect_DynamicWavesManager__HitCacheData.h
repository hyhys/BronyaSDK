#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_DynamicWavesManager__HitData.h"

namespace RPG::Client {
namespace offsets {
struct Effect_DynamicWavesManager__HitCacheData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73636u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_hitData = 0x0u;
    static constexpr ::std::size_t kField_onCollisionEnter = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_DynamicWavesManager__HitCacheData_TypeDefinitionIndex = 73636u;
#pragma pack(push, 1)
struct Effect_DynamicWavesManager__HitCacheData {
    ::RPG::Client::Effect_DynamicWavesManager__HitData hitData; // 0x0
    ::System::Boolean onCollisionEnter; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_DynamicWavesManager__HitCacheData) == 0x30, "Effect_DynamicWavesManager__HitCacheData size mismatch");
static_assert(offsetof(Effect_DynamicWavesManager__HitCacheData, hitData) == 0x0, "Effect_DynamicWavesManager__HitCacheData.hitData offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager__HitCacheData, onCollisionEnter) == 0x28, "Effect_DynamicWavesManager__HitCacheData.onCollisionEnter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

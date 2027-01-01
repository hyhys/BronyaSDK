#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client {
namespace offsets {
struct Effect_DynamicWavesManager__HitData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73635u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_trans = 0x0u;
    static constexpr ::std::size_t kField_hitPoint = 0x8u;
    static constexpr ::std::size_t kField_charaDirection = 0x10u;
    static constexpr ::std::size_t kField_isHit = 0x1Cu;
    static constexpr ::std::size_t kField_hitCollider = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_DynamicWavesManager__HitData_TypeDefinitionIndex = 73635u;
#pragma pack(push, 1)
struct Effect_DynamicWavesManager__HitData {
    ::UnityEngine::Transform* trans; // 0x0
    ::UnityEngine::Vector2 hitPoint; // 0x8
    ::UnityEngine::Vector3 charaDirection; // 0x10
    ::System::Boolean isHit; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::UnityEngine::Collider* hitCollider; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_DynamicWavesManager__HitData) == 0x28, "Effect_DynamicWavesManager__HitData size mismatch");
static_assert(offsetof(Effect_DynamicWavesManager__HitData, trans) == 0x0, "Effect_DynamicWavesManager__HitData.trans offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager__HitData, hitPoint) == 0x8, "Effect_DynamicWavesManager__HitData.hitPoint offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager__HitData, charaDirection) == 0x10, "Effect_DynamicWavesManager__HitData.charaDirection offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager__HitData, isHit) == 0x1C, "Effect_DynamicWavesManager__HitData.isHit offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager__HitData, hitCollider) == 0x20, "Effect_DynamicWavesManager__HitData.hitCollider offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Tilemaps {
namespace offsets {
struct TileAnimationData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5883u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AnimatedSprites = 0x0u;
    static constexpr ::std::size_t kField_m_AnimationSpeed = 0x8u;
    static constexpr ::std::size_t kField_m_AnimationStartTime = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TileAnimationData_TypeDefinitionIndex = 5883u;
#pragma pack(push, 1)
struct TileAnimationData {
    ::Il2CppArray<::UnityEngine::Sprite*>* m_AnimatedSprites; // 0x0
    ::System::Single m_AnimationSpeed; // 0x8
    ::System::Single m_AnimationStartTime; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TileAnimationData) == 0x10, "TileAnimationData size mismatch");
static_assert(offsetof(TileAnimationData, m_AnimatedSprites) == 0x0, "TileAnimationData.m_AnimatedSprites offset mismatch");
static_assert(offsetof(TileAnimationData, m_AnimationSpeed) == 0x8, "TileAnimationData.m_AnimationSpeed offset mismatch");
static_assert(offsetof(TileAnimationData, m_AnimationStartTime) == 0xC, "TileAnimationData.m_AnimationStartTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Tilemaps

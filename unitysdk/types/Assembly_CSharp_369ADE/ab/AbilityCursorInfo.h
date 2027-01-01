#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

namespace RPG::GameCore {
namespace offsets {
struct AbilityCursorInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56690u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PointEntity = 0x0u;
    static constexpr ::std::size_t kField_PointMap = 0x8u;
    static constexpr ::std::size_t kField_IsCombo = 0x14u;
    static constexpr ::std::size_t kField_PointEntitySelectTransform = 0x18u;
    static constexpr ::std::size_t kField_SkillPointPos = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AbilityCursorInfo_TypeDefinitionIndex = 56690u;
#pragma pack(push, 1)
struct AbilityCursorInfo {
    ::RPG::GameCore::GameEntity* PointEntity; // 0x0
    ::RPG::MVector3 PointMap; // 0x8
    ::System::Boolean IsCombo; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::UnityEngine::Transform* PointEntitySelectTransform; // 0x18
    ::RPG::MVector3 SkillPointPos; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AbilityCursorInfo) == 0x30, "AbilityCursorInfo size mismatch");
static_assert(offsetof(AbilityCursorInfo, PointEntity) == 0x0, "AbilityCursorInfo.PointEntity offset mismatch");
static_assert(offsetof(AbilityCursorInfo, PointMap) == 0x8, "AbilityCursorInfo.PointMap offset mismatch");
static_assert(offsetof(AbilityCursorInfo, IsCombo) == 0x14, "AbilityCursorInfo.IsCombo offset mismatch");
static_assert(offsetof(AbilityCursorInfo, PointEntitySelectTransform) == 0x18, "AbilityCursorInfo.PointEntitySelectTransform offset mismatch");
static_assert(offsetof(AbilityCursorInfo, SkillPointPos) == 0x20, "AbilityCursorInfo.SkillPointPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

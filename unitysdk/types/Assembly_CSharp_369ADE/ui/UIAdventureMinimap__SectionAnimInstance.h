#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UIAdventureMinimap__SectionAnimInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72226u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LifeTime = 0x0u;
    static constexpr ::std::size_t kField_SectionImageIdx = 0x4u;
    static constexpr ::std::size_t kField_ZoneID = 0x8u;
    static constexpr ::std::size_t kField_SectionIdx = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIAdventureMinimap__SectionAnimInstance_TypeDefinitionIndex = 72226u;
#pragma pack(push, 1)
struct UIAdventureMinimap__SectionAnimInstance {
    ::System::Single LifeTime; // 0x0
    ::System::Int32 SectionImageIdx; // 0x4
    ::System::Int32 ZoneID; // 0x8
    ::System::Int32 SectionIdx; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIAdventureMinimap__SectionAnimInstance) == 0x10, "UIAdventureMinimap__SectionAnimInstance size mismatch");
static_assert(offsetof(UIAdventureMinimap__SectionAnimInstance, LifeTime) == 0x0, "UIAdventureMinimap__SectionAnimInstance.LifeTime offset mismatch");
static_assert(offsetof(UIAdventureMinimap__SectionAnimInstance, SectionImageIdx) == 0x4, "UIAdventureMinimap__SectionAnimInstance.SectionImageIdx offset mismatch");
static_assert(offsetof(UIAdventureMinimap__SectionAnimInstance, ZoneID) == 0x8, "UIAdventureMinimap__SectionAnimInstance.ZoneID offset mismatch");
static_assert(offsetof(UIAdventureMinimap__SectionAnimInstance, SectionIdx) == 0xC, "UIAdventureMinimap__SectionAnimInstance.SectionIdx offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

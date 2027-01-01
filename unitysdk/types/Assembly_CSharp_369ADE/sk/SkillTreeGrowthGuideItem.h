#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseGrowthGuideItem.h"

#define RPG_CLIENT_SKILLTREEGROWTHGUIDEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF509250)

namespace RPG::Client {
namespace offsets {
struct SkillTreeGrowthGuideItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68670u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GetPriorityDesc = 0x20u;
    static constexpr ::std::size_t kField_PointData = 0x28u;
    static constexpr ::std::size_t kField_Icon = 0x30u;
    static constexpr ::std::size_t kField_Name = 0x38u;
    static constexpr ::std::size_t kField_GetGuideDesc = 0x40u;
    static constexpr ::std::size_t kField_IsRecommend = 0x48u;
    static constexpr ::std::size_t kField_RecommendLevel = 0x4Cu;
    static constexpr ::std::size_t kField_CurrLevel = 0x50u;
    static constexpr ::std::size_t kField_Priority = 0x54u;
    static constexpr ::std::size_t kField_MaxLevel = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF509250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillTreeGrowthGuideItem_TypeDefinitionIndex = 68670u;
#pragma pack(push, 1)
class SkillTreeGrowthGuideItem : public ::RPG::Client::BaseGrowthGuideItem {
public:
    ::Il2CppObject* GetPriorityDesc; // 0x20
    ::RPG::GameCore::AvatarSkillTreeRow* PointData; // 0x28
    ::System::String* Icon; // 0x30
    ::System::String* Name; // 0x38
    ::Il2CppObject* GetGuideDesc; // 0x40
    ::System::Boolean IsRecommend; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::UInt32 RecommendLevel; // 0x4C
    ::System::UInt32 CurrLevel; // 0x50
    ::System::UInt32 Priority; // 0x54
    ::System::UInt32 MaxLevel; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF509250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLTREEGROWTHGUIDEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLTREEGROWTHGUIDEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillTreeGrowthGuideItem) == 0x60, "SkillTreeGrowthGuideItem size mismatch");
static_assert(offsetof(SkillTreeGrowthGuideItem, GetPriorityDesc) == 0x20, "SkillTreeGrowthGuideItem.GetPriorityDesc offset mismatch");
static_assert(offsetof(SkillTreeGrowthGuideItem, PointData) == 0x28, "SkillTreeGrowthGuideItem.PointData offset mismatch");
static_assert(offsetof(SkillTreeGrowthGuideItem, Icon) == 0x30, "SkillTreeGrowthGuideItem.Icon offset mismatch");
static_assert(offsetof(SkillTreeGrowthGuideItem, Name) == 0x38, "SkillTreeGrowthGuideItem.Name offset mismatch");
static_assert(offsetof(SkillTreeGrowthGuideItem, GetGuideDesc) == 0x40, "SkillTreeGrowthGuideItem.GetGuideDesc offset mismatch");
static_assert(offsetof(SkillTreeGrowthGuideItem, IsRecommend) == 0x48, "SkillTreeGrowthGuideItem.IsRecommend offset mismatch");
static_assert(offsetof(SkillTreeGrowthGuideItem, RecommendLevel) == 0x4C, "SkillTreeGrowthGuideItem.RecommendLevel offset mismatch");
static_assert(offsetof(SkillTreeGrowthGuideItem, CurrLevel) == 0x50, "SkillTreeGrowthGuideItem.CurrLevel offset mismatch");
static_assert(offsetof(SkillTreeGrowthGuideItem, Priority) == 0x54, "SkillTreeGrowthGuideItem.Priority offset mismatch");
static_assert(offsetof(SkillTreeGrowthGuideItem, MaxLevel) == 0x58, "SkillTreeGrowthGuideItem.MaxLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

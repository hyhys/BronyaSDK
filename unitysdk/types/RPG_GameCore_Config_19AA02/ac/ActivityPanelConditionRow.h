#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ACTIVITYPANELCONDITIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F417800)
#define RPG_GAMECORE_ACTIVITYPANELCONDITIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4174F0)

namespace RPG::GameCore {
namespace offsets {
struct ActivityPanelConditionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11590u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PreConditions = 0x10u;
    static constexpr ::std::size_t kField_GuideConditions = 0x18u;
    static constexpr ::std::size_t kField_GuideTakeMission = 0x20u;
    static constexpr ::std::size_t kField_ActivityGotoStoryLineRestore = 0x24u;
    static constexpr ::std::size_t kField_PanelID = 0x28u;
    static constexpr ::std::size_t kField_ActivityOpenActivityModule = 0x2Cu;
    static constexpr ::std::size_t kField_ActivityGoto = 0x30u;
    static constexpr ::std::size_t kField_GuideGoto = 0x34u;
    static constexpr ::std::size_t kField_ShopOnlyActivityModule = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F417800u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4174F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityPanelConditionRow_TypeDefinitionIndex = 11590u;
#pragma pack(push, 1)
class ActivityPanelConditionRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* PreConditions; // 0x10
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* GuideConditions; // 0x18
    ::System::UInt32 GuideTakeMission; // 0x20
    ::System::Boolean ActivityGotoStoryLineRestore; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::UInt32 PanelID; // 0x28
    ::System::UInt32 ActivityOpenActivityModule; // 0x2C
    ::System::UInt32 ActivityGoto; // 0x30
    ::System::UInt32 GuideGoto; // 0x34
    ::System::UInt32 ShopOnlyActivityModule; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F417800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYPANELCONDITIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYPANELCONDITIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityPanelConditionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4174F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityPanelConditionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYPANELCONDITIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityPanelConditionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYPANELCONDITIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityPanelConditionRow) == 0x40, "ActivityPanelConditionRow size mismatch");
static_assert(offsetof(ActivityPanelConditionRow, PreConditions) == 0x10, "ActivityPanelConditionRow.PreConditions offset mismatch");
static_assert(offsetof(ActivityPanelConditionRow, GuideConditions) == 0x18, "ActivityPanelConditionRow.GuideConditions offset mismatch");
static_assert(offsetof(ActivityPanelConditionRow, GuideTakeMission) == 0x20, "ActivityPanelConditionRow.GuideTakeMission offset mismatch");
static_assert(offsetof(ActivityPanelConditionRow, ActivityGotoStoryLineRestore) == 0x24, "ActivityPanelConditionRow.ActivityGotoStoryLineRestore offset mismatch");
static_assert(offsetof(ActivityPanelConditionRow, PanelID) == 0x28, "ActivityPanelConditionRow.PanelID offset mismatch");
static_assert(offsetof(ActivityPanelConditionRow, ActivityOpenActivityModule) == 0x2C, "ActivityPanelConditionRow.ActivityOpenActivityModule offset mismatch");
static_assert(offsetof(ActivityPanelConditionRow, ActivityGoto) == 0x30, "ActivityPanelConditionRow.ActivityGoto offset mismatch");
static_assert(offsetof(ActivityPanelConditionRow, GuideGoto) == 0x34, "ActivityPanelConditionRow.GuideGoto offset mismatch");
static_assert(offsetof(ActivityPanelConditionRow, ShopOnlyActivityModule) == 0x38, "ActivityPanelConditionRow.ShopOnlyActivityModule offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

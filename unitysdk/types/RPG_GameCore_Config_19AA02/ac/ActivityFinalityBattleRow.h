#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYFINALITYBATTLEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F40E540)
#define RPG_GAMECORE_ACTIVITYFINALITYBATTLEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F40E1C0)

namespace RPG::GameCore {
namespace offsets {
struct ActivityFinalityBattleRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12018u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EntranceSmallIconPath = 0x10u;
    static constexpr ::std::size_t kField_EntranceBigIconPath = 0x18u;
    static constexpr ::std::size_t kField_LevelList = 0x20u;
    static constexpr ::std::size_t kField_LeadingRoleList = 0x28u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x30u;
    static constexpr ::std::size_t kField_ID = 0x34u;
    static constexpr ::std::size_t kField_PerfectRound = 0x38u;
    static constexpr ::std::size_t kField_GroupTitle = 0x40u;
    static constexpr ::std::size_t kField_TutorialGuideID = 0x50u;
    static constexpr ::std::size_t kField_Order = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F40E540u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F40E1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityFinalityBattleRow_TypeDefinitionIndex = 12018u;
#pragma pack(push, 1)
class ActivityFinalityBattleRow : public ::Il2CppObject {
public:
    ::System::String* EntranceSmallIconPath; // 0x10
    ::System::String* EntranceBigIconPath; // 0x18
    ::Il2CppArray<::System::UInt32>* LevelList; // 0x20
    ::Il2CppArray<::System::UInt32>* LeadingRoleList; // 0x28
    ::System::UInt32 ActivityModuleID; // 0x30
    ::System::UInt32 ID; // 0x34
    ::System::UInt32 PerfectRound; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::TextID GroupTitle; // 0x40
    ::System::UInt32 TutorialGuideID; // 0x50
    ::System::UInt32 Order; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F40E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYFINALITYBATTLEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYFINALITYBATTLEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityFinalityBattleRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F40E1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityFinalityBattleRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYFINALITYBATTLEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityFinalityBattleRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYFINALITYBATTLEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityFinalityBattleRow) == 0x58, "ActivityFinalityBattleRow size mismatch");
static_assert(offsetof(ActivityFinalityBattleRow, EntranceSmallIconPath) == 0x10, "ActivityFinalityBattleRow.EntranceSmallIconPath offset mismatch");
static_assert(offsetof(ActivityFinalityBattleRow, EntranceBigIconPath) == 0x18, "ActivityFinalityBattleRow.EntranceBigIconPath offset mismatch");
static_assert(offsetof(ActivityFinalityBattleRow, LevelList) == 0x20, "ActivityFinalityBattleRow.LevelList offset mismatch");
static_assert(offsetof(ActivityFinalityBattleRow, LeadingRoleList) == 0x28, "ActivityFinalityBattleRow.LeadingRoleList offset mismatch");
static_assert(offsetof(ActivityFinalityBattleRow, ActivityModuleID) == 0x30, "ActivityFinalityBattleRow.ActivityModuleID offset mismatch");
static_assert(offsetof(ActivityFinalityBattleRow, ID) == 0x34, "ActivityFinalityBattleRow.ID offset mismatch");
static_assert(offsetof(ActivityFinalityBattleRow, PerfectRound) == 0x38, "ActivityFinalityBattleRow.PerfectRound offset mismatch");
static_assert(offsetof(ActivityFinalityBattleRow, GroupTitle) == 0x40, "ActivityFinalityBattleRow.GroupTitle offset mismatch");
static_assert(offsetof(ActivityFinalityBattleRow, TutorialGuideID) == 0x50, "ActivityFinalityBattleRow.TutorialGuideID offset mismatch");
static_assert(offsetof(ActivityFinalityBattleRow, Order) == 0x54, "ActivityFinalityBattleRow.Order offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

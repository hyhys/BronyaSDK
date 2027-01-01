#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActivitySummonDifficulty.h"

#define RPG_GAMECORE_ACTIVITYSUMMONLEVELROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F42B470)
#define RPG_GAMECORE_ACTIVITYSUMMONLEVELROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F42B0F0)

namespace RPG::GameCore {
namespace offsets {
struct ActivitySummonLevelRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12840u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ReplaceTrialAvatarList = 0x10u;
    static constexpr ::std::size_t kField_TrialAvatarList = 0x18u;
    static constexpr ::std::size_t kField_MasterAvatarList = 0x20u;
    static constexpr ::std::size_t kField_ImagePath = 0x28u;
    static constexpr ::std::size_t kField_ReplaceMasterAvatarList = 0x30u;
    static constexpr ::std::size_t kField_BattleTargetList = 0x38u;
    static constexpr ::std::size_t kField_EventID = 0x40u;
    static constexpr ::std::size_t kField_UIEnterBattleAreaID = 0x44u;
    static constexpr ::std::size_t kField_GroupID = 0x48u;
    static constexpr ::std::size_t kField_DifficultyLevel = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F42B470u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F42B0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivitySummonLevelRow_TypeDefinitionIndex = 12840u;
#pragma pack(push, 1)
class ActivitySummonLevelRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ReplaceTrialAvatarList; // 0x10
    ::Il2CppArray<::System::UInt32>* TrialAvatarList; // 0x18
    ::Il2CppArray<::System::UInt32>* MasterAvatarList; // 0x20
    ::System::String* ImagePath; // 0x28
    ::Il2CppArray<::System::UInt32>* ReplaceMasterAvatarList; // 0x30
    ::Il2CppArray<::System::UInt32>* BattleTargetList; // 0x38
    ::System::UInt32 EventID; // 0x40
    ::System::UInt32 UIEnterBattleAreaID; // 0x44
    ::System::UInt32 GroupID; // 0x48
    ::RPG::GameCore::ActivitySummonDifficulty DifficultyLevel; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F42B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYSUMMONLEVELROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYSUMMONLEVELROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivitySummonLevelRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F42B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivitySummonLevelRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYSUMMONLEVELROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivitySummonLevelRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYSUMMONLEVELROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivitySummonLevelRow) == 0x50, "ActivitySummonLevelRow size mismatch");
static_assert(offsetof(ActivitySummonLevelRow, ReplaceTrialAvatarList) == 0x10, "ActivitySummonLevelRow.ReplaceTrialAvatarList offset mismatch");
static_assert(offsetof(ActivitySummonLevelRow, TrialAvatarList) == 0x18, "ActivitySummonLevelRow.TrialAvatarList offset mismatch");
static_assert(offsetof(ActivitySummonLevelRow, MasterAvatarList) == 0x20, "ActivitySummonLevelRow.MasterAvatarList offset mismatch");
static_assert(offsetof(ActivitySummonLevelRow, ImagePath) == 0x28, "ActivitySummonLevelRow.ImagePath offset mismatch");
static_assert(offsetof(ActivitySummonLevelRow, ReplaceMasterAvatarList) == 0x30, "ActivitySummonLevelRow.ReplaceMasterAvatarList offset mismatch");
static_assert(offsetof(ActivitySummonLevelRow, BattleTargetList) == 0x38, "ActivitySummonLevelRow.BattleTargetList offset mismatch");
static_assert(offsetof(ActivitySummonLevelRow, EventID) == 0x40, "ActivitySummonLevelRow.EventID offset mismatch");
static_assert(offsetof(ActivitySummonLevelRow, UIEnterBattleAreaID) == 0x44, "ActivitySummonLevelRow.UIEnterBattleAreaID offset mismatch");
static_assert(offsetof(ActivitySummonLevelRow, GroupID) == 0x48, "ActivitySummonLevelRow.GroupID offset mismatch");
static_assert(offsetof(ActivitySummonLevelRow, DifficultyLevel) == 0x4C, "ActivitySummonLevelRow.DifficultyLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

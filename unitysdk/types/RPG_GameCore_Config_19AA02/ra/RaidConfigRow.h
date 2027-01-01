#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ra/RaidConfigType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ra/RaidEnterType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ra/RaidTeamType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_RAIDCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA58DA0)
#define RPG_GAMECORE_RAIDCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA57830)

namespace RPG::GameCore {
namespace offsets {
struct RaidConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15115u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DamageType = 0x10u;
    static constexpr ::std::size_t kField_MonsterHideList = 0x18u;
    static constexpr ::std::size_t kField_LimitIDList = 0x20u;
    static constexpr ::std::size_t kField_TrialAvatarList = 0x28u;
    static constexpr ::std::size_t kField_RewardList = 0x30u;
    static constexpr ::std::size_t kField_BuffParamList = 0x38u;
    static constexpr ::std::size_t kField_UnlockWorldLevel = 0x40u;
    static constexpr ::std::size_t kField_MonsterList = 0x48u;
    static constexpr ::std::size_t kField_RecoverType = 0x50u;
    static constexpr ::std::size_t kField_RaidTargetID = 0x58u;
    static constexpr ::std::size_t kField_TeamLimitIDList = 0x60u;
    static constexpr ::std::size_t kField_RaidTagList = 0x68u;
    static constexpr ::std::size_t kField_MainMissionIDList = 0x70u;
    static constexpr ::std::size_t kField_EntrancePageBGImagePath = 0x78u;
    static constexpr ::std::size_t kField_EnterType = 0x80u;
    static constexpr ::std::size_t kField_MainMissionIDBefore = 0x84u;
    static constexpr ::std::size_t kField_RaidID = 0x88u;
    static constexpr ::std::size_t kField_RaidName = 0x90u;
    static constexpr ::std::size_t kField_Type = 0xA0u;
    static constexpr ::std::size_t kField_SkipRewardOnFinish = 0xA4u;
    static constexpr ::std::size_t kField_SkipJoinLineup = 0xA5u;
    static constexpr ::std::size_t kField_IsEntryByProp = 0xA6u;
    static constexpr ::std::size_t kField_IsShowMonsterSummon = 0xA7u;
    static constexpr ::std::size_t kField_MappingInfoID = 0xA8u;
    static constexpr ::std::size_t kField_HardLevel = 0xACu;
    static constexpr ::std::size_t kField_MainMissionIDAfter = 0xB0u;
    static constexpr ::std::size_t kField_LockCaptain = 0xB4u;
    static constexpr ::std::size_t kField_IsHiddenAreaMap = 0xB5u;
    static constexpr ::std::size_t kField_AutoObtainDamageType = 0xB6u;
    static constexpr ::std::size_t kField_DifficultyAdjustmentType = 0xB8u;
    static constexpr ::std::size_t kField_DisplayEventID = 0xBCu;
    static constexpr ::std::size_t kField_RaidDesc = 0xC0u;
    static constexpr ::std::size_t kField_TeamType = 0xD0u;
    static constexpr ::std::size_t kField_LockCaptainAvatarID = 0xD4u;
    static constexpr ::std::size_t kField_BuffDesc = 0xD8u;
    static constexpr ::std::size_t kField_FinishEntranceID = 0xE8u;
    static constexpr ::std::size_t kField_RecommendLevel = 0xECu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA58DA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA57830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RaidConfigRow_TypeDefinitionIndex = 15115u;
#pragma pack(push, 1)
class RaidConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* DamageType; // 0x10
    ::Il2CppArray<::System::UInt32>* MonsterHideList; // 0x18
    ::Il2CppArray<::System::UInt32>* LimitIDList; // 0x20
    ::Il2CppArray<::System::UInt32>* TrialAvatarList; // 0x28
    ::Il2CppArray<::System::UInt32>* RewardList; // 0x30
    ::Il2CppArray<::RPG::GameCore::FixPoint>* BuffParamList; // 0x38
    ::Il2CppArray<::System::UInt32>* UnlockWorldLevel; // 0x40
    ::Il2CppArray<::System::UInt32>* MonsterList; // 0x48
    ::Il2CppArray<::RPG::GameCore::RaidRecoverType>* RecoverType; // 0x50
    ::Il2CppArray<::System::UInt32>* RaidTargetID; // 0x58
    ::Il2CppArray<::System::UInt32>* TeamLimitIDList; // 0x60
    ::Il2CppArray<::RPG::GameCore::RaidTagType>* RaidTagList; // 0x68
    ::Il2CppArray<::System::UInt32>* MainMissionIDList; // 0x70
    ::System::String* EntrancePageBGImagePath; // 0x78
    ::RPG::GameCore::RaidEnterType EnterType; // 0x80
    ::System::UInt32 MainMissionIDBefore; // 0x84
    ::System::UInt32 RaidID; // 0x88
    ::std::uint8_t _pad_0x8C[0x4];
    ::RPG::Client::TextID RaidName; // 0x90
    ::RPG::GameCore::RaidConfigType Type; // 0xA0
    ::System::Boolean SkipRewardOnFinish; // 0xA4
    ::System::Boolean SkipJoinLineup; // 0xA5
    ::System::Boolean IsEntryByProp; // 0xA6
    ::System::Boolean IsShowMonsterSummon; // 0xA7
    ::System::UInt32 MappingInfoID; // 0xA8
    ::System::UInt32 HardLevel; // 0xAC
    ::System::UInt32 MainMissionIDAfter; // 0xB0
    ::System::Boolean LockCaptain; // 0xB4
    ::System::Boolean IsHiddenAreaMap; // 0xB5
    ::System::Boolean AutoObtainDamageType; // 0xB6
    ::std::uint8_t _pad_0xB7[0x1];
    ::System::UInt32 DifficultyAdjustmentType; // 0xB8
    ::System::UInt32 DisplayEventID; // 0xBC
    ::RPG::Client::TextID RaidDesc; // 0xC0
    ::RPG::GameCore::RaidTeamType TeamType; // 0xD0
    ::System::UInt32 LockCaptainAvatarID; // 0xD4
    ::RPG::Client::TextID BuffDesc; // 0xD8
    ::System::UInt32 FinishEntranceID; // 0xE8
    ::System::Int32 RecommendLevel; // 0xEC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA58DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RAIDCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RAIDCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RaidConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA57830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RaidConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RAIDCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RaidConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RAIDCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RaidConfigRow) == 0xF0, "RaidConfigRow size mismatch");
static_assert(offsetof(RaidConfigRow, DamageType) == 0x10, "RaidConfigRow.DamageType offset mismatch");
static_assert(offsetof(RaidConfigRow, MonsterHideList) == 0x18, "RaidConfigRow.MonsterHideList offset mismatch");
static_assert(offsetof(RaidConfigRow, LimitIDList) == 0x20, "RaidConfigRow.LimitIDList offset mismatch");
static_assert(offsetof(RaidConfigRow, TrialAvatarList) == 0x28, "RaidConfigRow.TrialAvatarList offset mismatch");
static_assert(offsetof(RaidConfigRow, RewardList) == 0x30, "RaidConfigRow.RewardList offset mismatch");
static_assert(offsetof(RaidConfigRow, BuffParamList) == 0x38, "RaidConfigRow.BuffParamList offset mismatch");
static_assert(offsetof(RaidConfigRow, UnlockWorldLevel) == 0x40, "RaidConfigRow.UnlockWorldLevel offset mismatch");
static_assert(offsetof(RaidConfigRow, MonsterList) == 0x48, "RaidConfigRow.MonsterList offset mismatch");
static_assert(offsetof(RaidConfigRow, RecoverType) == 0x50, "RaidConfigRow.RecoverType offset mismatch");
static_assert(offsetof(RaidConfigRow, RaidTargetID) == 0x58, "RaidConfigRow.RaidTargetID offset mismatch");
static_assert(offsetof(RaidConfigRow, TeamLimitIDList) == 0x60, "RaidConfigRow.TeamLimitIDList offset mismatch");
static_assert(offsetof(RaidConfigRow, RaidTagList) == 0x68, "RaidConfigRow.RaidTagList offset mismatch");
static_assert(offsetof(RaidConfigRow, MainMissionIDList) == 0x70, "RaidConfigRow.MainMissionIDList offset mismatch");
static_assert(offsetof(RaidConfigRow, EntrancePageBGImagePath) == 0x78, "RaidConfigRow.EntrancePageBGImagePath offset mismatch");
static_assert(offsetof(RaidConfigRow, EnterType) == 0x80, "RaidConfigRow.EnterType offset mismatch");
static_assert(offsetof(RaidConfigRow, MainMissionIDBefore) == 0x84, "RaidConfigRow.MainMissionIDBefore offset mismatch");
static_assert(offsetof(RaidConfigRow, RaidID) == 0x88, "RaidConfigRow.RaidID offset mismatch");
static_assert(offsetof(RaidConfigRow, RaidName) == 0x90, "RaidConfigRow.RaidName offset mismatch");
static_assert(offsetof(RaidConfigRow, Type) == 0xA0, "RaidConfigRow.Type offset mismatch");
static_assert(offsetof(RaidConfigRow, SkipRewardOnFinish) == 0xA4, "RaidConfigRow.SkipRewardOnFinish offset mismatch");
static_assert(offsetof(RaidConfigRow, SkipJoinLineup) == 0xA5, "RaidConfigRow.SkipJoinLineup offset mismatch");
static_assert(offsetof(RaidConfigRow, IsEntryByProp) == 0xA6, "RaidConfigRow.IsEntryByProp offset mismatch");
static_assert(offsetof(RaidConfigRow, IsShowMonsterSummon) == 0xA7, "RaidConfigRow.IsShowMonsterSummon offset mismatch");
static_assert(offsetof(RaidConfigRow, MappingInfoID) == 0xA8, "RaidConfigRow.MappingInfoID offset mismatch");
static_assert(offsetof(RaidConfigRow, HardLevel) == 0xAC, "RaidConfigRow.HardLevel offset mismatch");
static_assert(offsetof(RaidConfigRow, MainMissionIDAfter) == 0xB0, "RaidConfigRow.MainMissionIDAfter offset mismatch");
static_assert(offsetof(RaidConfigRow, LockCaptain) == 0xB4, "RaidConfigRow.LockCaptain offset mismatch");
static_assert(offsetof(RaidConfigRow, IsHiddenAreaMap) == 0xB5, "RaidConfigRow.IsHiddenAreaMap offset mismatch");
static_assert(offsetof(RaidConfigRow, AutoObtainDamageType) == 0xB6, "RaidConfigRow.AutoObtainDamageType offset mismatch");
static_assert(offsetof(RaidConfigRow, DifficultyAdjustmentType) == 0xB8, "RaidConfigRow.DifficultyAdjustmentType offset mismatch");
static_assert(offsetof(RaidConfigRow, DisplayEventID) == 0xBC, "RaidConfigRow.DisplayEventID offset mismatch");
static_assert(offsetof(RaidConfigRow, RaidDesc) == 0xC0, "RaidConfigRow.RaidDesc offset mismatch");
static_assert(offsetof(RaidConfigRow, TeamType) == 0xD0, "RaidConfigRow.TeamType offset mismatch");
static_assert(offsetof(RaidConfigRow, LockCaptainAvatarID) == 0xD4, "RaidConfigRow.LockCaptainAvatarID offset mismatch");
static_assert(offsetof(RaidConfigRow, BuffDesc) == 0xD8, "RaidConfigRow.BuffDesc offset mismatch");
static_assert(offsetof(RaidConfigRow, FinishEntranceID) == 0xE8, "RaidConfigRow.FinishEntranceID offset mismatch");
static_assert(offsetof(RaidConfigRow, RecommendLevel) == 0xEC, "RaidConfigRow.RecommendLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelType.h"

#define RPG_GAMECORE_CHENLINGFESLEVELCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F64E890)
#define RPG_GAMECORE_CHENLINGFESLEVELCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F64E2A0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingFesLevelConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11446u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LevelAbilityList = 0x10u;
    static constexpr ::std::size_t kField_RequiredScoreList = 0x18u;
    static constexpr ::std::size_t kField_ItemRuleGroupID = 0x20u;
    static constexpr ::std::size_t kField_LevelName = 0x28u;
    static constexpr ::std::size_t kField_LevelDayDuration = 0x30u;
    static constexpr ::std::size_t kField_VisitorRuleGroupID = 0x38u;
    static constexpr ::std::size_t kField_InitItemNumList = 0x40u;
    static constexpr ::std::size_t kField_AwardListID = 0x48u;
    static constexpr ::std::size_t kField_LevelAbilityParamList = 0x50u;
    static constexpr ::std::size_t kField_VisitorTimeInterval = 0x58u;
    static constexpr ::std::size_t kField_IsFeverLevel = 0x60u;
    static constexpr ::std::size_t kField_LevelAbilityGap = 0x64u;
    static constexpr ::std::size_t kField_LevelType = 0x68u;
    static constexpr ::std::size_t kField_TotalWeek = 0x6Cu;
    static constexpr ::std::size_t kField_WeekStarCount = 0x70u;
    static constexpr ::std::size_t kField_UnlockSubMission = 0x74u;
    static constexpr ::std::size_t kField_ID = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F64E890u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F64E2A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesLevelConfigRow_TypeDefinitionIndex = 11446u;
#pragma pack(push, 1)
class ChenLingFesLevelConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* LevelAbilityList; // 0x10
    ::Il2CppArray<::System::UInt32>* RequiredScoreList; // 0x18
    ::Il2CppArray<::System::UInt32>* ItemRuleGroupID; // 0x20
    ::System::String* LevelName; // 0x28
    ::Il2CppArray<::System::UInt32>* LevelDayDuration; // 0x30
    ::Il2CppArray<::System::UInt32>* VisitorRuleGroupID; // 0x38
    ::Il2CppArray<::System::UInt32>* InitItemNumList; // 0x40
    ::Il2CppArray<::System::UInt32>* AwardListID; // 0x48
    ::Il2CppArray<::System::Int32>* LevelAbilityParamList; // 0x50
    ::Il2CppArray<::System::UInt32>* VisitorTimeInterval; // 0x58
    ::System::Boolean IsFeverLevel; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::UInt32 LevelAbilityGap; // 0x64
    ::RPG::GameCore::LevelType LevelType; // 0x68
    ::System::Int32 TotalWeek; // 0x6C
    ::System::Int32 WeekStarCount; // 0x70
    ::System::UInt32 UnlockSubMission; // 0x74
    ::System::UInt32 ID; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F64E890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESLEVELCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESLEVELCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesLevelConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F64E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingFesLevelConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESLEVELCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesLevelConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESLEVELCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesLevelConfigRow) == 0x80, "ChenLingFesLevelConfigRow size mismatch");
static_assert(offsetof(ChenLingFesLevelConfigRow, LevelAbilityList) == 0x10, "ChenLingFesLevelConfigRow.LevelAbilityList offset mismatch");
static_assert(offsetof(ChenLingFesLevelConfigRow, RequiredScoreList) == 0x18, "ChenLingFesLevelConfigRow.RequiredScoreList offset mismatch");
static_assert(offsetof(ChenLingFesLevelConfigRow, ItemRuleGroupID) == 0x20, "ChenLingFesLevelConfigRow.ItemRuleGroupID offset mismatch");
static_assert(offsetof(ChenLingFesLevelConfigRow, LevelName) == 0x28, "ChenLingFesLevelConfigRow.LevelName offset mismatch");
static_assert(offsetof(ChenLingFesLevelConfigRow, LevelDayDuration) == 0x30, "ChenLingFesLevelConfigRow.LevelDayDuration offset mismatch");
static_assert(offsetof(ChenLingFesLevelConfigRow, VisitorRuleGroupID) == 0x38, "ChenLingFesLevelConfigRow.VisitorRuleGroupID offset mismatch");
static_assert(offsetof(ChenLingFesLevelConfigRow, InitItemNumList) == 0x40, "ChenLingFesLevelConfigRow.InitItemNumList offset mismatch");
static_assert(offsetof(ChenLingFesLevelConfigRow, AwardListID) == 0x48, "ChenLingFesLevelConfigRow.AwardListID offset mismatch");
static_assert(offsetof(ChenLingFesLevelConfigRow, LevelAbilityParamList) == 0x50, "ChenLingFesLevelConfigRow.LevelAbilityParamList offset mismatch");
static_assert(offsetof(ChenLingFesLevelConfigRow, VisitorTimeInterval) == 0x58, "ChenLingFesLevelConfigRow.VisitorTimeInterval offset mismatch");
static_assert(offsetof(ChenLingFesLevelConfigRow, IsFeverLevel) == 0x60, "ChenLingFesLevelConfigRow.IsFeverLevel offset mismatch");
static_assert(offsetof(ChenLingFesLevelConfigRow, LevelAbilityGap) == 0x64, "ChenLingFesLevelConfigRow.LevelAbilityGap offset mismatch");
static_assert(offsetof(ChenLingFesLevelConfigRow, LevelType) == 0x68, "ChenLingFesLevelConfigRow.LevelType offset mismatch");
static_assert(offsetof(ChenLingFesLevelConfigRow, TotalWeek) == 0x6C, "ChenLingFesLevelConfigRow.TotalWeek offset mismatch");
static_assert(offsetof(ChenLingFesLevelConfigRow, WeekStarCount) == 0x70, "ChenLingFesLevelConfigRow.WeekStarCount offset mismatch");
static_assert(offsetof(ChenLingFesLevelConfigRow, UnlockSubMission) == 0x74, "ChenLingFesLevelConfigRow.UnlockSubMission offset mismatch");
static_assert(offsetof(ChenLingFesLevelConfigRow, ID) == 0x78, "ChenLingFesLevelConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

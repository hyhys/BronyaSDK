#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FinalityBattleDifficultyLevel.h"

#define RPG_GAMECORE_ACTIVITYFINALITYBATTLELEVELROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F40DCD0)
#define RPG_GAMECORE_ACTIVITYFINALITYBATTLELEVELROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F40DA10)

namespace RPG::GameCore {
namespace offsets {
struct ActivityFinalityBattleLevelRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12023u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SupportingAllRoleList = 0x10u;
    static constexpr ::std::size_t kField_SupportingRoleList = 0x18u;
    static constexpr ::std::size_t kField_BattleTargetList = 0x20u;
    static constexpr ::std::size_t kField_DifficultyLevel = 0x28u;
    static constexpr ::std::size_t kField_BattleAreaID = 0x2Cu;
    static constexpr ::std::size_t kField_UnlockQuest = 0x30u;
    static constexpr ::std::size_t kField_StageID = 0x34u;
    static constexpr ::std::size_t kField_ID = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F40DCD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F40DA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityFinalityBattleLevelRow_TypeDefinitionIndex = 12023u;
#pragma pack(push, 1)
class ActivityFinalityBattleLevelRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* SupportingAllRoleList; // 0x10
    ::Il2CppArray<::System::UInt32>* SupportingRoleList; // 0x18
    ::Il2CppArray<::System::UInt32>* BattleTargetList; // 0x20
    ::RPG::GameCore::FinalityBattleDifficultyLevel DifficultyLevel; // 0x28
    ::System::UInt32 BattleAreaID; // 0x2C
    ::System::UInt32 UnlockQuest; // 0x30
    ::System::UInt32 StageID; // 0x34
    ::System::UInt32 ID; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F40DCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYFINALITYBATTLELEVELROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYFINALITYBATTLELEVELROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityFinalityBattleLevelRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F40DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityFinalityBattleLevelRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYFINALITYBATTLELEVELROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityFinalityBattleLevelRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYFINALITYBATTLELEVELROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityFinalityBattleLevelRow) == 0x40, "ActivityFinalityBattleLevelRow size mismatch");
static_assert(offsetof(ActivityFinalityBattleLevelRow, SupportingAllRoleList) == 0x10, "ActivityFinalityBattleLevelRow.SupportingAllRoleList offset mismatch");
static_assert(offsetof(ActivityFinalityBattleLevelRow, SupportingRoleList) == 0x18, "ActivityFinalityBattleLevelRow.SupportingRoleList offset mismatch");
static_assert(offsetof(ActivityFinalityBattleLevelRow, BattleTargetList) == 0x20, "ActivityFinalityBattleLevelRow.BattleTargetList offset mismatch");
static_assert(offsetof(ActivityFinalityBattleLevelRow, DifficultyLevel) == 0x28, "ActivityFinalityBattleLevelRow.DifficultyLevel offset mismatch");
static_assert(offsetof(ActivityFinalityBattleLevelRow, BattleAreaID) == 0x2C, "ActivityFinalityBattleLevelRow.BattleAreaID offset mismatch");
static_assert(offsetof(ActivityFinalityBattleLevelRow, UnlockQuest) == 0x30, "ActivityFinalityBattleLevelRow.UnlockQuest offset mismatch");
static_assert(offsetof(ActivityFinalityBattleLevelRow, StageID) == 0x34, "ActivityFinalityBattleLevelRow.StageID offset mismatch");
static_assert(offsetof(ActivityFinalityBattleLevelRow, ID) == 0x38, "ActivityFinalityBattleLevelRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

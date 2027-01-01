#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolvePeriodType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_EVOLVEBUILDSTAGEPERIODROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F72A070)
#define RPG_GAMECORE_EVOLVEBUILDSTAGEPERIODROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7296D0)

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildStagePeriodRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11835u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CountdownList = 0x10u;
    static constexpr ::std::size_t kField_WeaknessList = 0x18u;
    static constexpr ::std::size_t kField_EmotionList = 0x20u;
    static constexpr ::std::size_t kField_SpecialMonsterScoreList = 0x28u;
    static constexpr ::std::size_t kField_EventID = 0x30u;
    static constexpr ::std::size_t kField_BattleArea = 0x34u;
    static constexpr ::std::size_t kField_Weight = 0x38u;
    static constexpr ::std::size_t kField_WaveCount = 0x3Cu;
    static constexpr ::std::size_t kField_PeriodScore = 0x40u;
    static constexpr ::std::size_t kField_DeadLinePosition = 0x48u;
    static constexpr ::std::size_t kField_PeriodRank = 0x50u;
    static constexpr ::std::size_t kField_StageScore = 0x54u;
    static constexpr ::std::size_t kField_StageID = 0x58u;
    static constexpr ::std::size_t kField_StagePeriodID = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F72A070u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7296D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildStagePeriodRow_TypeDefinitionIndex = 11835u;
#pragma pack(push, 1)
class EvolveBuildStagePeriodRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* CountdownList; // 0x10
    ::Il2CppArray<::GFDODFDACLL*>* WeaknessList; // 0x18
    ::Il2CppArray<::System::Single>* EmotionList; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* SpecialMonsterScoreList; // 0x28
    ::System::UInt32 EventID; // 0x30
    ::System::UInt32 BattleArea; // 0x34
    ::System::UInt32 Weight; // 0x38
    ::System::UInt32 WaveCount; // 0x3C
    ::System::UInt32 PeriodScore; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::GameCore::FixPoint DeadLinePosition; // 0x48
    ::RPG::GameCore::EvolvePeriodType PeriodRank; // 0x50
    ::System::UInt32 StageScore; // 0x54
    ::System::UInt32 StageID; // 0x58
    ::System::UInt32 StagePeriodID; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F72A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSTAGEPERIODROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSTAGEPERIODROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EvolveBuildStagePeriodRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7296D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::EvolveBuildStagePeriodRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSTAGEPERIODROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EvolveBuildStagePeriodRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSTAGEPERIODROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildStagePeriodRow) == 0x60, "EvolveBuildStagePeriodRow size mismatch");
static_assert(offsetof(EvolveBuildStagePeriodRow, CountdownList) == 0x10, "EvolveBuildStagePeriodRow.CountdownList offset mismatch");
static_assert(offsetof(EvolveBuildStagePeriodRow, WeaknessList) == 0x18, "EvolveBuildStagePeriodRow.WeaknessList offset mismatch");
static_assert(offsetof(EvolveBuildStagePeriodRow, EmotionList) == 0x20, "EvolveBuildStagePeriodRow.EmotionList offset mismatch");
static_assert(offsetof(EvolveBuildStagePeriodRow, SpecialMonsterScoreList) == 0x28, "EvolveBuildStagePeriodRow.SpecialMonsterScoreList offset mismatch");
static_assert(offsetof(EvolveBuildStagePeriodRow, EventID) == 0x30, "EvolveBuildStagePeriodRow.EventID offset mismatch");
static_assert(offsetof(EvolveBuildStagePeriodRow, BattleArea) == 0x34, "EvolveBuildStagePeriodRow.BattleArea offset mismatch");
static_assert(offsetof(EvolveBuildStagePeriodRow, Weight) == 0x38, "EvolveBuildStagePeriodRow.Weight offset mismatch");
static_assert(offsetof(EvolveBuildStagePeriodRow, WaveCount) == 0x3C, "EvolveBuildStagePeriodRow.WaveCount offset mismatch");
static_assert(offsetof(EvolveBuildStagePeriodRow, PeriodScore) == 0x40, "EvolveBuildStagePeriodRow.PeriodScore offset mismatch");
static_assert(offsetof(EvolveBuildStagePeriodRow, DeadLinePosition) == 0x48, "EvolveBuildStagePeriodRow.DeadLinePosition offset mismatch");
static_assert(offsetof(EvolveBuildStagePeriodRow, PeriodRank) == 0x50, "EvolveBuildStagePeriodRow.PeriodRank offset mismatch");
static_assert(offsetof(EvolveBuildStagePeriodRow, StageScore) == 0x54, "EvolveBuildStagePeriodRow.StageScore offset mismatch");
static_assert(offsetof(EvolveBuildStagePeriodRow, StageID) == 0x58, "EvolveBuildStagePeriodRow.StageID offset mismatch");
static_assert(offsetof(EvolveBuildStagePeriodRow, StagePeriodID) == 0x5C, "EvolveBuildStagePeriodRow.StagePeriodID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

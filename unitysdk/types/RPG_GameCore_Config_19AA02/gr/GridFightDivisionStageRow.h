#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_GRIDFIGHTDIVISIONSTAGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C6720)
#define RPG_GAMECORE_GRIDFIGHTDIVISIONSTAGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7C5C80)

namespace RPG::GameCore {
namespace offsets {
struct GridFightDivisionStageRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14095u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueEnvironmentDescList = 0x10u;
    static constexpr ::std::size_t kField_EnvironmentBuffList = 0x18u;
    static constexpr ::std::size_t kField_EffectParamList = 0x20u;
    static constexpr ::std::size_t kField_EnvironmentDescList = 0x28u;
    static constexpr ::std::size_t kField_JsonPath = 0x30u;
    static constexpr ::std::size_t kField_AffixChooseNumList = 0x38u;
    static constexpr ::std::size_t kField_ExpModify = 0x40u;
    static constexpr ::std::size_t kField_BinaryNodeDiffAddRule = 0x44u;
    static constexpr ::std::size_t kField_ScoreRule = 0x48u;
    static constexpr ::std::size_t kField_LevelBaseAttackMultiRatio = 0x50u;
    static constexpr ::std::size_t kField_LevelBaseHPMultiRatio = 0x58u;
    static constexpr ::std::size_t kField_LevelBaseCounterMultiRatio = 0x60u;
    static constexpr ::std::size_t kField_DivisionID = 0x68u;
    static constexpr ::std::size_t kField_EnemyDifficultyLevel = 0x6Cu;
    static constexpr ::std::size_t kField_OCScoreRule = 0x70u;
    static constexpr ::std::size_t kField_WeeklyScoreModify = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C6720u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7C5C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightDivisionStageRow_TypeDefinitionIndex = 14095u;
#pragma pack(push, 1)
class GridFightDivisionStageRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* UniqueEnvironmentDescList; // 0x10
    ::Il2CppArray<::System::UInt32>* EnvironmentBuffList; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* EffectParamList; // 0x20
    ::Il2CppArray<::System::String*>* EnvironmentDescList; // 0x28
    ::System::String* JsonPath; // 0x30
    ::Il2CppArray<::System::UInt32>* AffixChooseNumList; // 0x38
    ::System::UInt32 ExpModify; // 0x40
    ::System::UInt32 BinaryNodeDiffAddRule; // 0x44
    ::System::UInt32 ScoreRule; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::GameCore::FixPoint LevelBaseAttackMultiRatio; // 0x50
    ::RPG::GameCore::FixPoint LevelBaseHPMultiRatio; // 0x58
    ::RPG::GameCore::FixPoint LevelBaseCounterMultiRatio; // 0x60
    ::System::UInt32 DivisionID; // 0x68
    ::System::UInt32 EnemyDifficultyLevel; // 0x6C
    ::System::UInt32 OCScoreRule; // 0x70
    ::System::UInt32 WeeklyScoreModify; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C6720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTDIVISIONSTAGEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTDIVISIONSTAGEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightDivisionStageRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7C5C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightDivisionStageRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTDIVISIONSTAGEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightDivisionStageRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTDIVISIONSTAGEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightDivisionStageRow) == 0x78, "GridFightDivisionStageRow size mismatch");
static_assert(offsetof(GridFightDivisionStageRow, UniqueEnvironmentDescList) == 0x10, "GridFightDivisionStageRow.UniqueEnvironmentDescList offset mismatch");
static_assert(offsetof(GridFightDivisionStageRow, EnvironmentBuffList) == 0x18, "GridFightDivisionStageRow.EnvironmentBuffList offset mismatch");
static_assert(offsetof(GridFightDivisionStageRow, EffectParamList) == 0x20, "GridFightDivisionStageRow.EffectParamList offset mismatch");
static_assert(offsetof(GridFightDivisionStageRow, EnvironmentDescList) == 0x28, "GridFightDivisionStageRow.EnvironmentDescList offset mismatch");
static_assert(offsetof(GridFightDivisionStageRow, JsonPath) == 0x30, "GridFightDivisionStageRow.JsonPath offset mismatch");
static_assert(offsetof(GridFightDivisionStageRow, AffixChooseNumList) == 0x38, "GridFightDivisionStageRow.AffixChooseNumList offset mismatch");
static_assert(offsetof(GridFightDivisionStageRow, ExpModify) == 0x40, "GridFightDivisionStageRow.ExpModify offset mismatch");
static_assert(offsetof(GridFightDivisionStageRow, BinaryNodeDiffAddRule) == 0x44, "GridFightDivisionStageRow.BinaryNodeDiffAddRule offset mismatch");
static_assert(offsetof(GridFightDivisionStageRow, ScoreRule) == 0x48, "GridFightDivisionStageRow.ScoreRule offset mismatch");
static_assert(offsetof(GridFightDivisionStageRow, LevelBaseAttackMultiRatio) == 0x50, "GridFightDivisionStageRow.LevelBaseAttackMultiRatio offset mismatch");
static_assert(offsetof(GridFightDivisionStageRow, LevelBaseHPMultiRatio) == 0x58, "GridFightDivisionStageRow.LevelBaseHPMultiRatio offset mismatch");
static_assert(offsetof(GridFightDivisionStageRow, LevelBaseCounterMultiRatio) == 0x60, "GridFightDivisionStageRow.LevelBaseCounterMultiRatio offset mismatch");
static_assert(offsetof(GridFightDivisionStageRow, DivisionID) == 0x68, "GridFightDivisionStageRow.DivisionID offset mismatch");
static_assert(offsetof(GridFightDivisionStageRow, EnemyDifficultyLevel) == 0x6C, "GridFightDivisionStageRow.EnemyDifficultyLevel offset mismatch");
static_assert(offsetof(GridFightDivisionStageRow, OCScoreRule) == 0x70, "GridFightDivisionStageRow.OCScoreRule offset mismatch");
static_assert(offsetof(GridFightDivisionStageRow, WeeklyScoreModify) == 0x74, "GridFightDivisionStageRow.WeeklyScoreModify offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

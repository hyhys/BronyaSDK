#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_GRIDFIGHTPENALTYRULECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7D8D10)
#define RPG_GAMECORE_GRIDFIGHTPENALTYRULECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7D8980)

namespace RPG::GameCore {
namespace offsets {
struct GridFightPenaltyRuleConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14103u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPProgressValueList = 0x10u;
    static constexpr ::std::size_t kField_ProgressValueList = 0x18u;
    static constexpr ::std::size_t kField_AvatarReviveDelayLose = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::size_t kField_ThresholdFailPlayerHPPenalty = 0x2Cu;
    static constexpr ::std::size_t kField_TotalTurn = 0x30u;
    static constexpr ::std::size_t kField_ThresholdPosition = 0x38u;
    static constexpr ::std::size_t kField_ThresholdPassBasicPlayerHPPenalty = 0x3Cu;
    static constexpr ::std::size_t kField_ProgressPenaltyCoefficient = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7D8D10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7D8980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPenaltyRuleConfigRow_TypeDefinitionIndex = 14103u;
#pragma pack(push, 1)
class GridFightPenaltyRuleConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* HPProgressValueList; // 0x10
    ::Il2CppArray<::System::UInt32>* ProgressValueList; // 0x18
    ::RPG::GameCore::FixPoint AvatarReviveDelayLose; // 0x20
    ::System::UInt32 ID; // 0x28
    ::System::UInt32 ThresholdFailPlayerHPPenalty; // 0x2C
    ::RPG::GameCore::FixPoint TotalTurn; // 0x30
    ::System::UInt32 ThresholdPosition; // 0x38
    ::System::UInt32 ThresholdPassBasicPlayerHPPenalty; // 0x3C
    ::System::UInt32 ProgressPenaltyCoefficient; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7D8D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPENALTYRULECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPENALTYRULECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPenaltyRuleConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7D8980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightPenaltyRuleConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPENALTYRULECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPenaltyRuleConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPENALTYRULECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPenaltyRuleConfigRow) == 0x48, "GridFightPenaltyRuleConfigRow size mismatch");
static_assert(offsetof(GridFightPenaltyRuleConfigRow, HPProgressValueList) == 0x10, "GridFightPenaltyRuleConfigRow.HPProgressValueList offset mismatch");
static_assert(offsetof(GridFightPenaltyRuleConfigRow, ProgressValueList) == 0x18, "GridFightPenaltyRuleConfigRow.ProgressValueList offset mismatch");
static_assert(offsetof(GridFightPenaltyRuleConfigRow, AvatarReviveDelayLose) == 0x20, "GridFightPenaltyRuleConfigRow.AvatarReviveDelayLose offset mismatch");
static_assert(offsetof(GridFightPenaltyRuleConfigRow, ID) == 0x28, "GridFightPenaltyRuleConfigRow.ID offset mismatch");
static_assert(offsetof(GridFightPenaltyRuleConfigRow, ThresholdFailPlayerHPPenalty) == 0x2C, "GridFightPenaltyRuleConfigRow.ThresholdFailPlayerHPPenalty offset mismatch");
static_assert(offsetof(GridFightPenaltyRuleConfigRow, TotalTurn) == 0x30, "GridFightPenaltyRuleConfigRow.TotalTurn offset mismatch");
static_assert(offsetof(GridFightPenaltyRuleConfigRow, ThresholdPosition) == 0x38, "GridFightPenaltyRuleConfigRow.ThresholdPosition offset mismatch");
static_assert(offsetof(GridFightPenaltyRuleConfigRow, ThresholdPassBasicPlayerHPPenalty) == 0x3C, "GridFightPenaltyRuleConfigRow.ThresholdPassBasicPlayerHPPenalty offset mismatch");
static_assert(offsetof(GridFightPenaltyRuleConfigRow, ProgressPenaltyCoefficient) == 0x40, "GridFightPenaltyRuleConfigRow.ProgressPenaltyCoefficient offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

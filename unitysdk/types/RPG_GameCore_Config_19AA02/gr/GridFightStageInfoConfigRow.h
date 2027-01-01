#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTSTAGEINFOCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F830350)
#define RPG_GAMECORE_GRIDFIGHTSTAGEINFOCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F82FCD0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightStageInfoConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12029u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VictoryBonusList = 0x10u;
    static constexpr ::std::size_t kField_CardStolenList = 0x18u;
    static constexpr ::std::size_t kField_ThresholdBonusList = 0x20u;
    static constexpr ::std::size_t kField_StageDescription = 0x28u;
    static constexpr ::std::size_t kField_BossProgressValue = 0x38u;
    static constexpr ::std::size_t kField_StageID = 0x3Cu;
    static constexpr ::std::size_t kField_EliteGlobalHPLose = 0x40u;
    static constexpr ::std::size_t kField_AvatarReviveDelayLose = 0x48u;
    static constexpr ::std::size_t kField_MinionGlobalHPLose = 0x50u;
    static constexpr ::std::size_t kField_ThresholdPassBasicGlobalHPLose = 0x54u;
    static constexpr ::std::size_t kField_MinionProgressValue = 0x58u;
    static constexpr ::std::size_t kField_ThresholdFailGlobalHPLose = 0x5Cu;
    static constexpr ::std::size_t kField_ThresholdPosition = 0x60u;
    static constexpr ::std::size_t kField_WaveIndex = 0x68u;
    static constexpr ::std::size_t kField_BossGlobalHPLose = 0x6Cu;
    static constexpr ::std::size_t kField_TotalTurn = 0x70u;
    static constexpr ::std::size_t kField_EliteProgressValue = 0x78u;
    static constexpr ::std::size_t kField_StageRuleID = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F830350u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F82FCD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightStageInfoConfigRow_TypeDefinitionIndex = 12029u;
#pragma pack(push, 1)
class GridFightStageInfoConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* VictoryBonusList; // 0x10
    ::Il2CppArray<::System::UInt32>* CardStolenList; // 0x18
    ::Il2CppArray<::System::UInt32>* ThresholdBonusList; // 0x20
    ::RPG::Client::TextID StageDescription; // 0x28
    ::System::UInt32 BossProgressValue; // 0x38
    ::System::UInt32 StageID; // 0x3C
    ::System::UInt32 EliteGlobalHPLose; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::GameCore::FixPoint AvatarReviveDelayLose; // 0x48
    ::System::UInt32 MinionGlobalHPLose; // 0x50
    ::System::UInt32 ThresholdPassBasicGlobalHPLose; // 0x54
    ::System::UInt32 MinionProgressValue; // 0x58
    ::System::UInt32 ThresholdFailGlobalHPLose; // 0x5C
    ::RPG::GameCore::FixPoint ThresholdPosition; // 0x60
    ::System::UInt32 WaveIndex; // 0x68
    ::System::UInt32 BossGlobalHPLose; // 0x6C
    ::RPG::GameCore::FixPoint TotalTurn; // 0x70
    ::System::UInt32 EliteProgressValue; // 0x78
    ::System::UInt32 StageRuleID; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F830350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSTAGEINFOCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSTAGEINFOCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightStageInfoConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F82FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightStageInfoConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSTAGEINFOCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightStageInfoConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSTAGEINFOCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightStageInfoConfigRow) == 0x80, "GridFightStageInfoConfigRow size mismatch");
static_assert(offsetof(GridFightStageInfoConfigRow, VictoryBonusList) == 0x10, "GridFightStageInfoConfigRow.VictoryBonusList offset mismatch");
static_assert(offsetof(GridFightStageInfoConfigRow, CardStolenList) == 0x18, "GridFightStageInfoConfigRow.CardStolenList offset mismatch");
static_assert(offsetof(GridFightStageInfoConfigRow, ThresholdBonusList) == 0x20, "GridFightStageInfoConfigRow.ThresholdBonusList offset mismatch");
static_assert(offsetof(GridFightStageInfoConfigRow, StageDescription) == 0x28, "GridFightStageInfoConfigRow.StageDescription offset mismatch");
static_assert(offsetof(GridFightStageInfoConfigRow, BossProgressValue) == 0x38, "GridFightStageInfoConfigRow.BossProgressValue offset mismatch");
static_assert(offsetof(GridFightStageInfoConfigRow, StageID) == 0x3C, "GridFightStageInfoConfigRow.StageID offset mismatch");
static_assert(offsetof(GridFightStageInfoConfigRow, EliteGlobalHPLose) == 0x40, "GridFightStageInfoConfigRow.EliteGlobalHPLose offset mismatch");
static_assert(offsetof(GridFightStageInfoConfigRow, AvatarReviveDelayLose) == 0x48, "GridFightStageInfoConfigRow.AvatarReviveDelayLose offset mismatch");
static_assert(offsetof(GridFightStageInfoConfigRow, MinionGlobalHPLose) == 0x50, "GridFightStageInfoConfigRow.MinionGlobalHPLose offset mismatch");
static_assert(offsetof(GridFightStageInfoConfigRow, ThresholdPassBasicGlobalHPLose) == 0x54, "GridFightStageInfoConfigRow.ThresholdPassBasicGlobalHPLose offset mismatch");
static_assert(offsetof(GridFightStageInfoConfigRow, MinionProgressValue) == 0x58, "GridFightStageInfoConfigRow.MinionProgressValue offset mismatch");
static_assert(offsetof(GridFightStageInfoConfigRow, ThresholdFailGlobalHPLose) == 0x5C, "GridFightStageInfoConfigRow.ThresholdFailGlobalHPLose offset mismatch");
static_assert(offsetof(GridFightStageInfoConfigRow, ThresholdPosition) == 0x60, "GridFightStageInfoConfigRow.ThresholdPosition offset mismatch");
static_assert(offsetof(GridFightStageInfoConfigRow, WaveIndex) == 0x68, "GridFightStageInfoConfigRow.WaveIndex offset mismatch");
static_assert(offsetof(GridFightStageInfoConfigRow, BossGlobalHPLose) == 0x6C, "GridFightStageInfoConfigRow.BossGlobalHPLose offset mismatch");
static_assert(offsetof(GridFightStageInfoConfigRow, TotalTurn) == 0x70, "GridFightStageInfoConfigRow.TotalTurn offset mismatch");
static_assert(offsetof(GridFightStageInfoConfigRow, EliteProgressValue) == 0x78, "GridFightStageInfoConfigRow.EliteProgressValue offset mismatch");
static_assert(offsetof(GridFightStageInfoConfigRow, StageRuleID) == 0x7C, "GridFightStageInfoConfigRow.StageRuleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_ROADRASHGAMEMODIFIER_MATCHLEVELAIGLOBALPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3DC230)
#define RPG_CLIENT_ROADRASHGAMEMODIFIER_MATCHLEVELAIGLOBALPARAMS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3DA520)

namespace RPG::Client {
namespace offsets {
struct RoadRashGameModifier_MatchLevelAIGlobalParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10618u;
    static constexpr ::std::size_t kSize = 0x110u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AheadEnterDistance = 0x10u;
    static constexpr ::std::size_t kField_AheadExitDistance = 0x18u;
    static constexpr ::std::size_t kField_LeadDistanceDecayMin = 0x20u;
    static constexpr ::std::size_t kField_OvertakeProtectionDuration = 0x28u;
    static constexpr ::std::size_t kField_OvertakeProtectionSpeedRatio = 0x30u;
    static constexpr ::std::size_t kField_OvertakeProtectionMinLeadDistance = 0x38u;
    static constexpr ::std::size_t kField_OvertakenConfirmDuration = 0x40u;
    static constexpr ::std::size_t kField_OvertakenSpeedRatio = 0x48u;
    static constexpr ::std::size_t kField_OvertakenProtectionDuration = 0x50u;
    static constexpr ::std::size_t kField_BehindBehaviorCooldown = 0x58u;
    static constexpr ::std::size_t kField_BehindBuffDuration = 0x60u;
    static constexpr ::std::size_t kField_BehindBuffSpeedBoost = 0x68u;
    static constexpr ::std::size_t kField_DriftCurvatureThreshold = 0x70u;
    static constexpr ::std::size_t kField_DriftMinDistance = 0x78u;
    static constexpr ::std::size_t kField_DriftMaxDistance = 0x80u;
    static constexpr ::std::size_t kField_DriftCooldown = 0x88u;
    static constexpr ::std::size_t kField_SpeedAdjSmoothDuration = 0x90u;
    static constexpr ::std::size_t kField_SpeedAdjMaxRatePerSec = 0x98u;
    static constexpr ::std::size_t kField_SpeedGainPerMeter = 0xA0u;
    static constexpr ::std::size_t kField_MinAISpeedRatio = 0xA8u;
    static constexpr ::std::size_t kField_DelayChaseTime = 0xB0u;
    static constexpr ::std::size_t kField_OvertakenEnterDistance = 0xB8u;
    static constexpr ::std::size_t kField_ChaseDelayTime = 0xC0u;
    static constexpr ::std::size_t kField_HighSpeedChaseSpeedAdjRate = 0xC8u;
    static constexpr ::std::size_t kField_LaunchModifierName = 0xD0u;
    static constexpr ::std::size_t kField_DriftLookAheadDistance = 0xD8u;
    static constexpr ::std::size_t kField_DriftDetectDistance = 0xE0u;
    static constexpr ::std::size_t kField_DriftReleaseAngleThreshold = 0xE8u;
    static constexpr ::std::size_t kField_DriftMaxHoldTime = 0xF0u;
    static constexpr ::std::size_t kField_DriftMinHoldTime = 0xF8u;
    static constexpr ::std::size_t kField_DriftMinSpeed = 0x100u;
    static constexpr ::std::size_t kField_SprintMinSpeedMultiple = 0x108u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3DC230u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3DA520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashGameModifier_MatchLevelAIGlobalParams_TypeDefinitionIndex = 10618u;
#pragma pack(push, 1)
class RoadRashGameModifier_MatchLevelAIGlobalParams : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::FixPoint AheadEnterDistance; // 0x10
    ::RPG::GameCore::FixPoint AheadExitDistance; // 0x18
    ::RPG::GameCore::FixPoint LeadDistanceDecayMin; // 0x20
    ::RPG::GameCore::FixPoint OvertakeProtectionDuration; // 0x28
    ::RPG::GameCore::FixPoint OvertakeProtectionSpeedRatio; // 0x30
    ::RPG::GameCore::FixPoint OvertakeProtectionMinLeadDistance; // 0x38
    ::RPG::GameCore::FixPoint OvertakenConfirmDuration; // 0x40
    ::RPG::GameCore::FixPoint OvertakenSpeedRatio; // 0x48
    ::RPG::GameCore::FixPoint OvertakenProtectionDuration; // 0x50
    ::RPG::GameCore::FixPoint BehindBehaviorCooldown; // 0x58
    ::RPG::GameCore::FixPoint BehindBuffDuration; // 0x60
    ::RPG::GameCore::FixPoint BehindBuffSpeedBoost; // 0x68
    ::RPG::GameCore::FixPoint DriftCurvatureThreshold; // 0x70
    ::RPG::GameCore::FixPoint DriftMinDistance; // 0x78
    ::RPG::GameCore::FixPoint DriftMaxDistance; // 0x80
    ::RPG::GameCore::FixPoint DriftCooldown; // 0x88
    ::RPG::GameCore::FixPoint SpeedAdjSmoothDuration; // 0x90
    ::RPG::GameCore::FixPoint SpeedAdjMaxRatePerSec; // 0x98
    ::RPG::GameCore::FixPoint SpeedGainPerMeter; // 0xA0
    ::RPG::GameCore::FixPoint MinAISpeedRatio; // 0xA8
    ::RPG::GameCore::FixPoint DelayChaseTime; // 0xB0
    ::RPG::GameCore::FixPoint OvertakenEnterDistance; // 0xB8
    ::RPG::GameCore::FixPoint ChaseDelayTime; // 0xC0
    ::RPG::GameCore::FixPoint HighSpeedChaseSpeedAdjRate; // 0xC8
    ::System::String* LaunchModifierName; // 0xD0
    ::RPG::GameCore::FixPoint DriftLookAheadDistance; // 0xD8
    ::RPG::GameCore::FixPoint DriftDetectDistance; // 0xE0
    ::RPG::GameCore::FixPoint DriftReleaseAngleThreshold; // 0xE8
    ::RPG::GameCore::FixPoint DriftMaxHoldTime; // 0xF0
    ::RPG::GameCore::FixPoint DriftMinHoldTime; // 0xF8
    ::RPG::GameCore::FixPoint DriftMinSpeed; // 0x100
    ::RPG::GameCore::FixPoint SprintMinSpeedMultiple; // 0x108
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3DC230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEMODIFIER_MATCHLEVELAIGLOBALPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEMODIFIER_MATCHLEVELAIGLOBALPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameModifier_MatchLevelAIGlobalParams**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3DA520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::RoadRashGameModifier_MatchLevelAIGlobalParams** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEMODIFIER_MATCHLEVELAIGLOBALPARAMS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameModifier_MatchLevelAIGlobalParams**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEMODIFIER_MATCHLEVELAIGLOBALPARAMS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashGameModifier_MatchLevelAIGlobalParams) == 0x110, "RoadRashGameModifier_MatchLevelAIGlobalParams size mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIGlobalParams, AheadEnterDistance) == 0x10, "RoadRashGameModifier_MatchLevelAIGlobalParams.AheadEnterDistance offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIGlobalParams, AheadExitDistance) == 0x18, "RoadRashGameModifier_MatchLevelAIGlobalParams.AheadExitDistance offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIGlobalParams, LeadDistanceDecayMin) == 0x20, "RoadRashGameModifier_MatchLevelAIGlobalParams.LeadDistanceDecayMin offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIGlobalParams, OvertakeProtectionDuration) == 0x28, "RoadRashGameModifier_MatchLevelAIGlobalParams.OvertakeProtectionDuration offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIGlobalParams, OvertakeProtectionSpeedRatio) == 0x30, "RoadRashGameModifier_MatchLevelAIGlobalParams.OvertakeProtectionSpeedRatio offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIGlobalParams, OvertakeProtectionMinLeadDistance) == 0x38, "RoadRashGameModifier_MatchLevelAIGlobalParams.OvertakeProtectionMinLeadDistance offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIGlobalParams, OvertakenConfirmDuration) == 0x40, "RoadRashGameModifier_MatchLevelAIGlobalParams.OvertakenConfirmDuration offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIGlobalParams, OvertakenSpeedRatio) == 0x48, "RoadRashGameModifier_MatchLevelAIGlobalParams.OvertakenSpeedRatio offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIGlobalParams, OvertakenProtectionDuration) == 0x50, "RoadRashGameModifier_MatchLevelAIGlobalParams.OvertakenProtectionDuration offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIGlobalParams, BehindBehaviorCooldown) == 0x58, "RoadRashGameModifier_MatchLevelAIGlobalParams.BehindBehaviorCooldown offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIGlobalParams, BehindBuffDuration) == 0x60, "RoadRashGameModifier_MatchLevelAIGlobalParams.BehindBuffDuration offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIGlobalParams, BehindBuffSpeedBoost) == 0x68, "RoadRashGameModifier_MatchLevelAIGlobalParams.BehindBuffSpeedBoost offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIGlobalParams, DriftCurvatureThreshold) == 0x70, "RoadRashGameModifier_MatchLevelAIGlobalParams.DriftCurvatureThreshold offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIGlobalParams, DriftMinDistance) == 0x78, "RoadRashGameModifier_MatchLevelAIGlobalParams.DriftMinDistance offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIGlobalParams, DriftMaxDistance) == 0x80, "RoadRashGameModifier_MatchLevelAIGlobalParams.DriftMaxDistance offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIGlobalParams, DriftCooldown) == 0x88, "RoadRashGameModifier_MatchLevelAIGlobalParams.DriftCooldown offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIGlobalParams, SpeedAdjSmoothDuration) == 0x90, "RoadRashGameModifier_MatchLevelAIGlobalParams.SpeedAdjSmoothDuration offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIGlobalParams, SpeedAdjMaxRatePerSec) == 0x98, "RoadRashGameModifier_MatchLevelAIGlobalParams.SpeedAdjMaxRatePerSec offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIGlobalParams, SpeedGainPerMeter) == 0xA0, "RoadRashGameModifier_MatchLevelAIGlobalParams.SpeedGainPerMeter offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIGlobalParams, MinAISpeedRatio) == 0xA8, "RoadRashGameModifier_MatchLevelAIGlobalParams.MinAISpeedRatio offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIGlobalParams, DelayChaseTime) == 0xB0, "RoadRashGameModifier_MatchLevelAIGlobalParams.DelayChaseTime offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIGlobalParams, OvertakenEnterDistance) == 0xB8, "RoadRashGameModifier_MatchLevelAIGlobalParams.OvertakenEnterDistance offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIGlobalParams, ChaseDelayTime) == 0xC0, "RoadRashGameModifier_MatchLevelAIGlobalParams.ChaseDelayTime offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIGlobalParams, HighSpeedChaseSpeedAdjRate) == 0xC8, "RoadRashGameModifier_MatchLevelAIGlobalParams.HighSpeedChaseSpeedAdjRate offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIGlobalParams, LaunchModifierName) == 0xD0, "RoadRashGameModifier_MatchLevelAIGlobalParams.LaunchModifierName offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIGlobalParams, DriftLookAheadDistance) == 0xD8, "RoadRashGameModifier_MatchLevelAIGlobalParams.DriftLookAheadDistance offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIGlobalParams, DriftDetectDistance) == 0xE0, "RoadRashGameModifier_MatchLevelAIGlobalParams.DriftDetectDistance offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIGlobalParams, DriftReleaseAngleThreshold) == 0xE8, "RoadRashGameModifier_MatchLevelAIGlobalParams.DriftReleaseAngleThreshold offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIGlobalParams, DriftMaxHoldTime) == 0xF0, "RoadRashGameModifier_MatchLevelAIGlobalParams.DriftMaxHoldTime offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIGlobalParams, DriftMinHoldTime) == 0xF8, "RoadRashGameModifier_MatchLevelAIGlobalParams.DriftMinHoldTime offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIGlobalParams, DriftMinSpeed) == 0x100, "RoadRashGameModifier_MatchLevelAIGlobalParams.DriftMinSpeed offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIGlobalParams, SprintMinSpeedMultiple) == 0x108, "RoadRashGameModifier_MatchLevelAIGlobalParams.SprintMinSpeedMultiple offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

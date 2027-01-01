#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_ROADRASHGAMEMODIFIER_MATCHLEVELAICONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3DC060)
#define RPG_CLIENT_ROADRASHGAMEMODIFIER_MATCHLEVELAICONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3DB630)

namespace RPG::Client {
namespace offsets {
struct RoadRashGameModifier_MatchLevelAIConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10617u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsLeader = 0x10u;
    static constexpr ::std::size_t kField_MinSpeedMultiple = 0x18u;
    static constexpr ::std::size_t kField_MaxSpeedMultiple = 0x20u;
    static constexpr ::std::size_t kField_OpeningSpeedRatio = 0x28u;
    static constexpr ::std::size_t kField_TargetLeadingDistance = 0x30u;
    static constexpr ::std::size_t kField_GiveUpLeadingProgress = 0x38u;
    static constexpr ::std::size_t kField_TargetLeadingDistanceProgression = 0x40u;
    static constexpr ::std::size_t kField_TargetFollowDistance = 0x48u;
    static constexpr ::std::size_t kField_MidAheadSpeedRatio = 0x50u;
    static constexpr ::std::size_t kField_MidBehindDoNothingWeight = 0x58u;
    static constexpr ::std::size_t kField_MidBehindSpeedUpWeight = 0x60u;
    static constexpr ::std::size_t kField_MidBehindBuffWeight = 0x68u;
    static constexpr ::std::size_t kField_MidBehindSpeedRatio = 0x70u;
    static constexpr ::std::size_t kField_OvertakenRecoveryRatio = 0x78u;
    static constexpr ::std::size_t kField_DriftOvertakeChance = 0x80u;
    static constexpr ::std::size_t kField_DriftChance = 0x88u;
    static constexpr ::std::size_t kField_SprintAheadRatio = 0x90u;
    static constexpr ::std::size_t kField_SprintBehindRatio = 0x98u;
    static constexpr ::std::size_t kField_ChaseMinSpeedMultiple = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3DC060u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3DB630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashGameModifier_MatchLevelAIConfig_TypeDefinitionIndex = 10617u;
#pragma pack(push, 1)
class RoadRashGameModifier_MatchLevelAIConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean IsLeader; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::GameCore::FixPoint MinSpeedMultiple; // 0x18
    ::RPG::GameCore::FixPoint MaxSpeedMultiple; // 0x20
    ::RPG::GameCore::FixPoint OpeningSpeedRatio; // 0x28
    ::RPG::GameCore::FixPoint TargetLeadingDistance; // 0x30
    ::RPG::GameCore::FixPoint GiveUpLeadingProgress; // 0x38
    ::Il2CppArray<::RPG::Client::RoadRashGameModifier_MatchLevelAIConfig_ProgressKeyframe*>* TargetLeadingDistanceProgression; // 0x40
    ::RPG::GameCore::FixPoint TargetFollowDistance; // 0x48
    ::RPG::GameCore::FixPoint MidAheadSpeedRatio; // 0x50
    ::RPG::GameCore::FixPoint MidBehindDoNothingWeight; // 0x58
    ::RPG::GameCore::FixPoint MidBehindSpeedUpWeight; // 0x60
    ::RPG::GameCore::FixPoint MidBehindBuffWeight; // 0x68
    ::RPG::GameCore::FixPoint MidBehindSpeedRatio; // 0x70
    ::RPG::GameCore::FixPoint OvertakenRecoveryRatio; // 0x78
    ::RPG::GameCore::FixPoint DriftOvertakeChance; // 0x80
    ::RPG::GameCore::FixPoint DriftChance; // 0x88
    ::RPG::GameCore::FixPoint SprintAheadRatio; // 0x90
    ::RPG::GameCore::FixPoint SprintBehindRatio; // 0x98
    ::RPG::GameCore::FixPoint ChaseMinSpeedMultiple; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3DC060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEMODIFIER_MATCHLEVELAICONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEMODIFIER_MATCHLEVELAICONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameModifier_MatchLevelAIConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3DB630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::RoadRashGameModifier_MatchLevelAIConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEMODIFIER_MATCHLEVELAICONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameModifier_MatchLevelAIConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEMODIFIER_MATCHLEVELAICONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashGameModifier_MatchLevelAIConfig) == 0xA8, "RoadRashGameModifier_MatchLevelAIConfig size mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIConfig, IsLeader) == 0x10, "RoadRashGameModifier_MatchLevelAIConfig.IsLeader offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIConfig, MinSpeedMultiple) == 0x18, "RoadRashGameModifier_MatchLevelAIConfig.MinSpeedMultiple offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIConfig, MaxSpeedMultiple) == 0x20, "RoadRashGameModifier_MatchLevelAIConfig.MaxSpeedMultiple offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIConfig, OpeningSpeedRatio) == 0x28, "RoadRashGameModifier_MatchLevelAIConfig.OpeningSpeedRatio offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIConfig, TargetLeadingDistance) == 0x30, "RoadRashGameModifier_MatchLevelAIConfig.TargetLeadingDistance offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIConfig, GiveUpLeadingProgress) == 0x38, "RoadRashGameModifier_MatchLevelAIConfig.GiveUpLeadingProgress offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIConfig, TargetLeadingDistanceProgression) == 0x40, "RoadRashGameModifier_MatchLevelAIConfig.TargetLeadingDistanceProgression offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIConfig, TargetFollowDistance) == 0x48, "RoadRashGameModifier_MatchLevelAIConfig.TargetFollowDistance offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIConfig, MidAheadSpeedRatio) == 0x50, "RoadRashGameModifier_MatchLevelAIConfig.MidAheadSpeedRatio offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIConfig, MidBehindDoNothingWeight) == 0x58, "RoadRashGameModifier_MatchLevelAIConfig.MidBehindDoNothingWeight offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIConfig, MidBehindSpeedUpWeight) == 0x60, "RoadRashGameModifier_MatchLevelAIConfig.MidBehindSpeedUpWeight offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIConfig, MidBehindBuffWeight) == 0x68, "RoadRashGameModifier_MatchLevelAIConfig.MidBehindBuffWeight offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIConfig, MidBehindSpeedRatio) == 0x70, "RoadRashGameModifier_MatchLevelAIConfig.MidBehindSpeedRatio offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIConfig, OvertakenRecoveryRatio) == 0x78, "RoadRashGameModifier_MatchLevelAIConfig.OvertakenRecoveryRatio offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIConfig, DriftOvertakeChance) == 0x80, "RoadRashGameModifier_MatchLevelAIConfig.DriftOvertakeChance offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIConfig, DriftChance) == 0x88, "RoadRashGameModifier_MatchLevelAIConfig.DriftChance offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIConfig, SprintAheadRatio) == 0x90, "RoadRashGameModifier_MatchLevelAIConfig.SprintAheadRatio offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIConfig, SprintBehindRatio) == 0x98, "RoadRashGameModifier_MatchLevelAIConfig.SprintBehindRatio offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIConfig, ChaseMinSpeedMultiple) == 0xA0, "RoadRashGameModifier_MatchLevelAIConfig.ChaseMinSpeedMultiple offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

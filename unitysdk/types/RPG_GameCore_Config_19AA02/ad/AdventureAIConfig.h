#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ADVENTUREAICONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4707B0)
#define RPG_GAMECORE_ADVENTUREAICONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F470080)

namespace RPG::GameCore {
namespace offsets {
struct AdventureAIConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18216u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AttackRange = 0x10u;
    static constexpr ::std::size_t kField_AttackAngle = 0x14u;
    static constexpr ::std::size_t kField_AttackCD = 0x18u;
    static constexpr ::std::size_t kField_ChaseTolerance = 0x1Cu;
    static constexpr ::std::size_t kField_ChaseAngleTolerance = 0x20u;
    static constexpr ::std::size_t kField_FourFeetMode = 0x24u;
    static constexpr ::std::size_t kField_MaxChaseDistance = 0x28u;
    static constexpr ::std::size_t kField_AlertnessIncreaseRatio = 0x2Cu;
    static constexpr ::std::size_t kField_LOSLoseTargetDelay = 0x30u;
    static constexpr ::std::size_t kField_VisionSetConfigs = 0x38u;
    static constexpr ::std::size_t kField_OverrideVisionConfigs = 0x40u;
    static constexpr ::std::size_t kField_MinWalkScale = 0x48u;
    static constexpr ::std::size_t kField_MaxWalkScale = 0x4Cu;
    static constexpr ::std::size_t kField_MinRunScale = 0x50u;
    static constexpr ::std::size_t kField_MaxRunScale = 0x54u;
    static constexpr ::std::size_t kField_MinFastRunScale = 0x58u;
    static constexpr ::std::size_t kField_MaxFastRunScale = 0x5Cu;
    static constexpr ::std::size_t kField_BeforeFollowTeleport = 0x60u;
    static constexpr ::std::size_t kField_AfterFollowTeleport = 0x68u;
    static constexpr ::std::size_t kField_ReactionList = 0x70u;
    static constexpr ::std::size_t kField_RepathHighFrequency = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4707B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F470080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureAIConfig_TypeDefinitionIndex = 18216u;
#pragma pack(push, 1)
class AdventureAIConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single AttackRange; // 0x10
    ::System::Single AttackAngle; // 0x14
    ::System::Single AttackCD; // 0x18
    ::System::Single ChaseTolerance; // 0x1C
    ::System::Single ChaseAngleTolerance; // 0x20
    ::System::Boolean FourFeetMode; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single MaxChaseDistance; // 0x28
    ::System::Single AlertnessIncreaseRatio; // 0x2C
    ::System::Single LOSLoseTargetDelay; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::VisionSetConfig*>* VisionSetConfigs; // 0x38
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::VisionBaseConfig*>* OverrideVisionConfigs; // 0x40
    ::System::Single MinWalkScale; // 0x48
    ::System::Single MaxWalkScale; // 0x4C
    ::System::Single MinRunScale; // 0x50
    ::System::Single MaxRunScale; // 0x54
    ::System::Single MinFastRunScale; // 0x58
    ::System::Single MaxFastRunScale; // 0x5C
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* BeforeFollowTeleport; // 0x60
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* AfterFollowTeleport; // 0x68
    ::Il2CppArray<::System::String*>* ReactionList; // 0x70
    ::System::Boolean RepathHighFrequency; // 0x78
    ::std::uint8_t _tail_pad_0x79[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4707B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREAICONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREAICONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureAIConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F470080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureAIConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREAICONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureAIConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREAICONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureAIConfig) == 0x80, "AdventureAIConfig size mismatch");
static_assert(offsetof(AdventureAIConfig, AttackRange) == 0x10, "AdventureAIConfig.AttackRange offset mismatch");
static_assert(offsetof(AdventureAIConfig, AttackAngle) == 0x14, "AdventureAIConfig.AttackAngle offset mismatch");
static_assert(offsetof(AdventureAIConfig, AttackCD) == 0x18, "AdventureAIConfig.AttackCD offset mismatch");
static_assert(offsetof(AdventureAIConfig, ChaseTolerance) == 0x1C, "AdventureAIConfig.ChaseTolerance offset mismatch");
static_assert(offsetof(AdventureAIConfig, ChaseAngleTolerance) == 0x20, "AdventureAIConfig.ChaseAngleTolerance offset mismatch");
static_assert(offsetof(AdventureAIConfig, FourFeetMode) == 0x24, "AdventureAIConfig.FourFeetMode offset mismatch");
static_assert(offsetof(AdventureAIConfig, MaxChaseDistance) == 0x28, "AdventureAIConfig.MaxChaseDistance offset mismatch");
static_assert(offsetof(AdventureAIConfig, AlertnessIncreaseRatio) == 0x2C, "AdventureAIConfig.AlertnessIncreaseRatio offset mismatch");
static_assert(offsetof(AdventureAIConfig, LOSLoseTargetDelay) == 0x30, "AdventureAIConfig.LOSLoseTargetDelay offset mismatch");
static_assert(offsetof(AdventureAIConfig, VisionSetConfigs) == 0x38, "AdventureAIConfig.VisionSetConfigs offset mismatch");
static_assert(offsetof(AdventureAIConfig, OverrideVisionConfigs) == 0x40, "AdventureAIConfig.OverrideVisionConfigs offset mismatch");
static_assert(offsetof(AdventureAIConfig, MinWalkScale) == 0x48, "AdventureAIConfig.MinWalkScale offset mismatch");
static_assert(offsetof(AdventureAIConfig, MaxWalkScale) == 0x4C, "AdventureAIConfig.MaxWalkScale offset mismatch");
static_assert(offsetof(AdventureAIConfig, MinRunScale) == 0x50, "AdventureAIConfig.MinRunScale offset mismatch");
static_assert(offsetof(AdventureAIConfig, MaxRunScale) == 0x54, "AdventureAIConfig.MaxRunScale offset mismatch");
static_assert(offsetof(AdventureAIConfig, MinFastRunScale) == 0x58, "AdventureAIConfig.MinFastRunScale offset mismatch");
static_assert(offsetof(AdventureAIConfig, MaxFastRunScale) == 0x5C, "AdventureAIConfig.MaxFastRunScale offset mismatch");
static_assert(offsetof(AdventureAIConfig, BeforeFollowTeleport) == 0x60, "AdventureAIConfig.BeforeFollowTeleport offset mismatch");
static_assert(offsetof(AdventureAIConfig, AfterFollowTeleport) == 0x68, "AdventureAIConfig.AfterFollowTeleport offset mismatch");
static_assert(offsetof(AdventureAIConfig, ReactionList) == 0x70, "AdventureAIConfig.ReactionList offset mismatch");
static_assert(offsetof(AdventureAIConfig, RepathHighFrequency) == 0x78, "AdventureAIConfig.RepathHighFrequency offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

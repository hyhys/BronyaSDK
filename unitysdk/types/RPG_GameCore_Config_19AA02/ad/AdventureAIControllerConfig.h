#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ADVENTUREAICONTROLLERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F470B70)
#define RPG_GAMECORE_ADVENTUREAICONTROLLERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4707F0)

namespace RPG::GameCore {
namespace offsets {
struct AdventureAIControllerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18221u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HasTurn = 0x10u;
    static constexpr ::std::size_t kField_AllowAlertTurnInPlace = 0x11u;
    static constexpr ::std::size_t kField_HasWalkStop = 0x12u;
    static constexpr ::std::size_t kField_HasRunStop = 0x13u;
    static constexpr ::std::size_t kField_TriggerTurnThresholdOnFacing = 0x14u;
    static constexpr ::std::size_t kField_TriggerTurnThresholdOnMove = 0x18u;
    static constexpr ::std::size_t kField_WalkStopTurnThreshold = 0x1Cu;
    static constexpr ::std::size_t kField_RunStopTurnThreshold = 0x20u;
    static constexpr ::std::size_t kField_RootMotionBakedConfigPath = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F470B70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4707F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureAIControllerConfig_TypeDefinitionIndex = 18221u;
#pragma pack(push, 1)
class AdventureAIControllerConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean HasTurn; // 0x10
    ::System::Boolean AllowAlertTurnInPlace; // 0x11
    ::System::Boolean HasWalkStop; // 0x12
    ::System::Boolean HasRunStop; // 0x13
    ::System::Single TriggerTurnThresholdOnFacing; // 0x14
    ::System::Single TriggerTurnThresholdOnMove; // 0x18
    ::System::Single WalkStopTurnThreshold; // 0x1C
    ::System::Single RunStopTurnThreshold; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* RootMotionBakedConfigPath; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F470B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREAICONTROLLERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREAICONTROLLERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureAIControllerConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4707F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureAIControllerConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREAICONTROLLERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureAIControllerConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREAICONTROLLERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureAIControllerConfig) == 0x30, "AdventureAIControllerConfig size mismatch");
static_assert(offsetof(AdventureAIControllerConfig, HasTurn) == 0x10, "AdventureAIControllerConfig.HasTurn offset mismatch");
static_assert(offsetof(AdventureAIControllerConfig, AllowAlertTurnInPlace) == 0x11, "AdventureAIControllerConfig.AllowAlertTurnInPlace offset mismatch");
static_assert(offsetof(AdventureAIControllerConfig, HasWalkStop) == 0x12, "AdventureAIControllerConfig.HasWalkStop offset mismatch");
static_assert(offsetof(AdventureAIControllerConfig, HasRunStop) == 0x13, "AdventureAIControllerConfig.HasRunStop offset mismatch");
static_assert(offsetof(AdventureAIControllerConfig, TriggerTurnThresholdOnFacing) == 0x14, "AdventureAIControllerConfig.TriggerTurnThresholdOnFacing offset mismatch");
static_assert(offsetof(AdventureAIControllerConfig, TriggerTurnThresholdOnMove) == 0x18, "AdventureAIControllerConfig.TriggerTurnThresholdOnMove offset mismatch");
static_assert(offsetof(AdventureAIControllerConfig, WalkStopTurnThreshold) == 0x1C, "AdventureAIControllerConfig.WalkStopTurnThreshold offset mismatch");
static_assert(offsetof(AdventureAIControllerConfig, RunStopTurnThreshold) == 0x20, "AdventureAIControllerConfig.RunStopTurnThreshold offset mismatch");
static_assert(offsetof(AdventureAIControllerConfig, RootMotionBakedConfigPath) == 0x28, "AdventureAIControllerConfig.RootMotionBakedConfigPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

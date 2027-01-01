#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FIVEDIMSWITCHPLATFORMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F780200)
#define RPG_GAMECORE_FIVEDIMSWITCHPLATFORMCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7801D0)
#define RPG_GAMECORE_FIVEDIMSWITCHPLATFORMCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F780210)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimSwitchPlatformConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19339u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsSwitchPlatform = 0x10u;
    static constexpr ::std::size_t kField_BindLevelVarName = 0x18u;
    static constexpr ::std::size_t kField_ActiveValues = 0x20u;
    static constexpr ::std::size_t kField_InactiveValues = 0x28u;
    static constexpr ::std::size_t kField_DefaultActive = 0x30u;
    static constexpr ::std::size_t kField_DisableColliderOnInactive = 0x31u;
    static constexpr ::std::size_t kField_DisableRenderOnInactive = 0x32u;
    static constexpr ::std::size_t kField_PlaceholderRIStateName = 0x38u;
    static constexpr ::std::size_t kField_SendEventOnInit = 0x40u;
    static constexpr ::std::size_t kField_InactiveEvent = 0x48u;
    static constexpr ::std::size_t kField_ActiveEvent = 0x50u;
    static constexpr ::std::size_t kField_DelayActiveEvent = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F780200u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7801D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F780210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimSwitchPlatformConfig_TypeDefinitionIndex = 19339u;
#pragma pack(push, 1)
class FiveDimSwitchPlatformConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsSwitchPlatform; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::GameCore::LittleGameDynamicVar* BindLevelVarName; // 0x18
    ::Il2CppArray<::System::Int16>* ActiveValues; // 0x20
    ::Il2CppArray<::System::Int16>* InactiveValues; // 0x28
    ::System::Boolean DefaultActive; // 0x30
    ::System::Boolean DisableColliderOnInactive; // 0x31
    ::System::Boolean DisableRenderOnInactive; // 0x32
    ::std::uint8_t _pad_0x33[0x5];
    ::System::String* PlaceholderRIStateName; // 0x38
    ::System::Boolean SendEventOnInit; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::RPG::GameCore::LittleGameEvent* InactiveEvent; // 0x48
    ::RPG::GameCore::LittleGameEvent* ActiveEvent; // 0x50
    ::RPG::GameCore::LittleGameEvent* DelayActiveEvent; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F780200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSWITCHPLATFORMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSWITCHPLATFORMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSwitchPlatformConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7801D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSwitchPlatformConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSWITCHPLATFORMCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSwitchPlatformConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSWITCHPLATFORMCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSwitchPlatformConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F780210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSwitchPlatformConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSWITCHPLATFORMCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSwitchPlatformConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSWITCHPLATFORMCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimSwitchPlatformConfig) == 0x60, "FiveDimSwitchPlatformConfig size mismatch");
static_assert(offsetof(FiveDimSwitchPlatformConfig, IsSwitchPlatform) == 0x10, "FiveDimSwitchPlatformConfig.IsSwitchPlatform offset mismatch");
static_assert(offsetof(FiveDimSwitchPlatformConfig, BindLevelVarName) == 0x18, "FiveDimSwitchPlatformConfig.BindLevelVarName offset mismatch");
static_assert(offsetof(FiveDimSwitchPlatformConfig, ActiveValues) == 0x20, "FiveDimSwitchPlatformConfig.ActiveValues offset mismatch");
static_assert(offsetof(FiveDimSwitchPlatformConfig, InactiveValues) == 0x28, "FiveDimSwitchPlatformConfig.InactiveValues offset mismatch");
static_assert(offsetof(FiveDimSwitchPlatformConfig, DefaultActive) == 0x30, "FiveDimSwitchPlatformConfig.DefaultActive offset mismatch");
static_assert(offsetof(FiveDimSwitchPlatformConfig, DisableColliderOnInactive) == 0x31, "FiveDimSwitchPlatformConfig.DisableColliderOnInactive offset mismatch");
static_assert(offsetof(FiveDimSwitchPlatformConfig, DisableRenderOnInactive) == 0x32, "FiveDimSwitchPlatformConfig.DisableRenderOnInactive offset mismatch");
static_assert(offsetof(FiveDimSwitchPlatformConfig, PlaceholderRIStateName) == 0x38, "FiveDimSwitchPlatformConfig.PlaceholderRIStateName offset mismatch");
static_assert(offsetof(FiveDimSwitchPlatformConfig, SendEventOnInit) == 0x40, "FiveDimSwitchPlatformConfig.SendEventOnInit offset mismatch");
static_assert(offsetof(FiveDimSwitchPlatformConfig, InactiveEvent) == 0x48, "FiveDimSwitchPlatformConfig.InactiveEvent offset mismatch");
static_assert(offsetof(FiveDimSwitchPlatformConfig, ActiveEvent) == 0x50, "FiveDimSwitchPlatformConfig.ActiveEvent offset mismatch");
static_assert(offsetof(FiveDimSwitchPlatformConfig, DelayActiveEvent) == 0x58, "FiveDimSwitchPlatformConfig.DelayActiveEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

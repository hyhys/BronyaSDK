#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/da/DashOverrideCalcMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FIVEDIMDASHORBCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7589D0)
#define RPG_GAMECORE_FIVEDIMDASHORBCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7589A0)
#define RPG_GAMECORE_FIVEDIMDASHORBCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7589E0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimDashOrbConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19357u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsDashOrb = 0x10u;
    static constexpr ::std::size_t kField_OverrideDashParam = 0x11u;
    static constexpr ::std::size_t kField_OverrideCalcMode = 0x14u;
    static constexpr ::std::size_t kField_DashBasicConfigOverride = 0x18u;
    static constexpr ::std::size_t kField_IsUpgradeDash = 0x20u;
    static constexpr ::std::size_t kField_IsAutoDash = 0x21u;
    static constexpr ::std::size_t kField_SnapAttachPoint = 0x28u;
    static constexpr ::std::size_t kField_SnapTime = 0x30u;
    static constexpr ::std::size_t kField_DelayDashTime = 0x34u;
    static constexpr ::std::size_t kField_OrbTrigger = 0x38u;
    static constexpr ::std::size_t kField_DashOrbAbsorbEffects = 0x40u;
    static constexpr ::std::size_t kField_EnterEvent = 0x48u;
    static constexpr ::std::size_t kField_TriggerDashEvent = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7589D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7589A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7589E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimDashOrbConfig_TypeDefinitionIndex = 19357u;
#pragma pack(push, 1)
class FiveDimDashOrbConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsDashOrb; // 0x10
    ::System::Boolean OverrideDashParam; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::RPG::GameCore::DashOverrideCalcMode OverrideCalcMode; // 0x14
    ::RPG::GameCore::FiveDimDashBasicConfig* DashBasicConfigOverride; // 0x18
    ::System::Boolean IsUpgradeDash; // 0x20
    ::System::Boolean IsAutoDash; // 0x21
    ::std::uint8_t _pad_0x22[0x6];
    ::System::String* SnapAttachPoint; // 0x28
    ::System::Single SnapTime; // 0x30
    ::System::Single DelayDashTime; // 0x34
    ::RPG::GameCore::FiveDimTriggerShape* OrbTrigger; // 0x38
    ::Il2CppArray<::RPG::GameCore::FiveDimEffectItem*>* DashOrbAbsorbEffects; // 0x40
    ::RPG::GameCore::LittleGameEvent* EnterEvent; // 0x48
    ::RPG::GameCore::LittleGameEvent* TriggerDashEvent; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7589D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMDASHORBCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMDASHORBCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimDashOrbConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7589A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimDashOrbConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMDASHORBCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimDashOrbConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMDASHORBCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimDashOrbConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7589E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimDashOrbConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMDASHORBCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimDashOrbConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMDASHORBCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimDashOrbConfig) == 0x58, "FiveDimDashOrbConfig size mismatch");
static_assert(offsetof(FiveDimDashOrbConfig, IsDashOrb) == 0x10, "FiveDimDashOrbConfig.IsDashOrb offset mismatch");
static_assert(offsetof(FiveDimDashOrbConfig, OverrideDashParam) == 0x11, "FiveDimDashOrbConfig.OverrideDashParam offset mismatch");
static_assert(offsetof(FiveDimDashOrbConfig, OverrideCalcMode) == 0x14, "FiveDimDashOrbConfig.OverrideCalcMode offset mismatch");
static_assert(offsetof(FiveDimDashOrbConfig, DashBasicConfigOverride) == 0x18, "FiveDimDashOrbConfig.DashBasicConfigOverride offset mismatch");
static_assert(offsetof(FiveDimDashOrbConfig, IsUpgradeDash) == 0x20, "FiveDimDashOrbConfig.IsUpgradeDash offset mismatch");
static_assert(offsetof(FiveDimDashOrbConfig, IsAutoDash) == 0x21, "FiveDimDashOrbConfig.IsAutoDash offset mismatch");
static_assert(offsetof(FiveDimDashOrbConfig, SnapAttachPoint) == 0x28, "FiveDimDashOrbConfig.SnapAttachPoint offset mismatch");
static_assert(offsetof(FiveDimDashOrbConfig, SnapTime) == 0x30, "FiveDimDashOrbConfig.SnapTime offset mismatch");
static_assert(offsetof(FiveDimDashOrbConfig, DelayDashTime) == 0x34, "FiveDimDashOrbConfig.DelayDashTime offset mismatch");
static_assert(offsetof(FiveDimDashOrbConfig, OrbTrigger) == 0x38, "FiveDimDashOrbConfig.OrbTrigger offset mismatch");
static_assert(offsetof(FiveDimDashOrbConfig, DashOrbAbsorbEffects) == 0x40, "FiveDimDashOrbConfig.DashOrbAbsorbEffects offset mismatch");
static_assert(offsetof(FiveDimDashOrbConfig, EnterEvent) == 0x48, "FiveDimDashOrbConfig.EnterEvent offset mismatch");
static_assert(offsetof(FiveDimDashOrbConfig, TriggerDashEvent) == 0x50, "FiveDimDashOrbConfig.TriggerDashEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

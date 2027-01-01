#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimLeverSwitchState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FIVEDIMLEVERSWITCHCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7686F0)
#define RPG_GAMECORE_FIVEDIMLEVERSWITCHCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7686C0)
#define RPG_GAMECORE_FIVEDIMLEVERSWITCHCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F768700)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimLeverSwitchConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19334u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsLeverSwitch = 0x10u;
    static constexpr ::std::size_t kField_BindLevelVarName = 0x18u;
    static constexpr ::std::size_t kField_LeftValues = 0x20u;
    static constexpr ::std::size_t kField_RightValues = 0x28u;
    static constexpr ::std::size_t kField_DefautState = 0x30u;
    static constexpr ::std::size_t kField_TriggerShape = 0x38u;
    static constexpr ::std::size_t kField_InteractButtonConfig = 0x40u;
    static constexpr ::std::size_t kField_ArrowInteractEffect = 0x48u;
    static constexpr ::std::size_t kField_ArrowInteractEffectDelay = 0x50u;
    static constexpr ::std::size_t kField_SendEventOnInit = 0x54u;
    static constexpr ::std::size_t kField_SwitchLeftEvent = 0x58u;
    static constexpr ::std::size_t kField_SwitchRightEvent = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7686F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7686C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F768700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimLeverSwitchConfig_TypeDefinitionIndex = 19334u;
#pragma pack(push, 1)
class FiveDimLeverSwitchConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsLeverSwitch; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::GameCore::LittleGameDynamicVar* BindLevelVarName; // 0x18
    ::Il2CppArray<::System::Int16>* LeftValues; // 0x20
    ::Il2CppArray<::System::Int16>* RightValues; // 0x28
    ::RPG::GameCore::FiveDimLeverSwitchState DefautState; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::GameCore::FiveDimTriggerShape* TriggerShape; // 0x38
    ::RPG::GameCore::PropButtonConfig* InteractButtonConfig; // 0x40
    ::RPG::GameCore::FiveDimEffectItem* ArrowInteractEffect; // 0x48
    ::System::Single ArrowInteractEffectDelay; // 0x50
    ::System::Boolean SendEventOnInit; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::RPG::GameCore::LittleGameEvent* SwitchLeftEvent; // 0x58
    ::RPG::GameCore::LittleGameEvent* SwitchRightEvent; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7686F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMLEVERSWITCHCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMLEVERSWITCHCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimLeverSwitchConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7686C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimLeverSwitchConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMLEVERSWITCHCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimLeverSwitchConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMLEVERSWITCHCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimLeverSwitchConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F768700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimLeverSwitchConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMLEVERSWITCHCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimLeverSwitchConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMLEVERSWITCHCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimLeverSwitchConfig) == 0x68, "FiveDimLeverSwitchConfig size mismatch");
static_assert(offsetof(FiveDimLeverSwitchConfig, IsLeverSwitch) == 0x10, "FiveDimLeverSwitchConfig.IsLeverSwitch offset mismatch");
static_assert(offsetof(FiveDimLeverSwitchConfig, BindLevelVarName) == 0x18, "FiveDimLeverSwitchConfig.BindLevelVarName offset mismatch");
static_assert(offsetof(FiveDimLeverSwitchConfig, LeftValues) == 0x20, "FiveDimLeverSwitchConfig.LeftValues offset mismatch");
static_assert(offsetof(FiveDimLeverSwitchConfig, RightValues) == 0x28, "FiveDimLeverSwitchConfig.RightValues offset mismatch");
static_assert(offsetof(FiveDimLeverSwitchConfig, DefautState) == 0x30, "FiveDimLeverSwitchConfig.DefautState offset mismatch");
static_assert(offsetof(FiveDimLeverSwitchConfig, TriggerShape) == 0x38, "FiveDimLeverSwitchConfig.TriggerShape offset mismatch");
static_assert(offsetof(FiveDimLeverSwitchConfig, InteractButtonConfig) == 0x40, "FiveDimLeverSwitchConfig.InteractButtonConfig offset mismatch");
static_assert(offsetof(FiveDimLeverSwitchConfig, ArrowInteractEffect) == 0x48, "FiveDimLeverSwitchConfig.ArrowInteractEffect offset mismatch");
static_assert(offsetof(FiveDimLeverSwitchConfig, ArrowInteractEffectDelay) == 0x50, "FiveDimLeverSwitchConfig.ArrowInteractEffectDelay offset mismatch");
static_assert(offsetof(FiveDimLeverSwitchConfig, SendEventOnInit) == 0x54, "FiveDimLeverSwitchConfig.SendEventOnInit offset mismatch");
static_assert(offsetof(FiveDimLeverSwitchConfig, SwitchLeftEvent) == 0x58, "FiveDimLeverSwitchConfig.SwitchLeftEvent offset mismatch");
static_assert(offsetof(FiveDimLeverSwitchConfig, SwitchRightEvent) == 0x60, "FiveDimLeverSwitchConfig.SwitchRightEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

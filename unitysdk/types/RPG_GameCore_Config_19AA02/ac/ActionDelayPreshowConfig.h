#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ACTIONDELAYPRESHOWCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3ED9E0)
#define RPG_GAMECORE_ACTIONDELAYPRESHOWCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3ED4A0)

namespace RPG::GameCore {
namespace offsets {
struct ActionDelayPreshowConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18961u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AddDelayValue = 0x10u;
    static constexpr ::std::size_t kField_AddDelayRatio = 0x18u;
    static constexpr ::std::size_t kField_SetDelayValue = 0x20u;
    static constexpr ::std::size_t kField_AddSpeedValue = 0x28u;
    static constexpr ::std::size_t kField_AddSpeedRatio = 0x30u;
    static constexpr ::std::size_t kField_SetSpeedValue = 0x38u;
    static constexpr ::std::size_t kField_AddExtraSpeedRatio1 = 0x40u;
    static constexpr ::std::size_t kField_AddExtraSpeedRatio2 = 0x48u;
    static constexpr ::std::size_t kField_AddExtraSpeedRatio3 = 0x50u;
    static constexpr ::std::size_t kField_AddExtraSpeedRatio4 = 0x58u;
    static constexpr ::std::size_t kField_ImmediateAction = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3ED9E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3ED4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActionDelayPreshowConfig_TypeDefinitionIndex = 18961u;
#pragma pack(push, 1)
class ActionDelayPreshowConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::DynamicFloat* AddDelayValue; // 0x10
    ::RPG::GameCore::DynamicFloat* AddDelayRatio; // 0x18
    ::RPG::GameCore::DynamicFloat* SetDelayValue; // 0x20
    ::RPG::GameCore::DynamicFloat* AddSpeedValue; // 0x28
    ::RPG::GameCore::DynamicFloat* AddSpeedRatio; // 0x30
    ::RPG::GameCore::DynamicFloat* SetSpeedValue; // 0x38
    ::RPG::GameCore::DynamicFloat* AddExtraSpeedRatio1; // 0x40
    ::RPG::GameCore::DynamicFloat* AddExtraSpeedRatio2; // 0x48
    ::RPG::GameCore::DynamicFloat* AddExtraSpeedRatio3; // 0x50
    ::RPG::GameCore::DynamicFloat* AddExtraSpeedRatio4; // 0x58
    ::System::Boolean ImmediateAction; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3ED9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIONDELAYPRESHOWCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIONDELAYPRESHOWCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActionDelayPreshowConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3ED4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActionDelayPreshowConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIONDELAYPRESHOWCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActionDelayPreshowConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIONDELAYPRESHOWCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActionDelayPreshowConfig) == 0x68, "ActionDelayPreshowConfig size mismatch");
static_assert(offsetof(ActionDelayPreshowConfig, AddDelayValue) == 0x10, "ActionDelayPreshowConfig.AddDelayValue offset mismatch");
static_assert(offsetof(ActionDelayPreshowConfig, AddDelayRatio) == 0x18, "ActionDelayPreshowConfig.AddDelayRatio offset mismatch");
static_assert(offsetof(ActionDelayPreshowConfig, SetDelayValue) == 0x20, "ActionDelayPreshowConfig.SetDelayValue offset mismatch");
static_assert(offsetof(ActionDelayPreshowConfig, AddSpeedValue) == 0x28, "ActionDelayPreshowConfig.AddSpeedValue offset mismatch");
static_assert(offsetof(ActionDelayPreshowConfig, AddSpeedRatio) == 0x30, "ActionDelayPreshowConfig.AddSpeedRatio offset mismatch");
static_assert(offsetof(ActionDelayPreshowConfig, SetSpeedValue) == 0x38, "ActionDelayPreshowConfig.SetSpeedValue offset mismatch");
static_assert(offsetof(ActionDelayPreshowConfig, AddExtraSpeedRatio1) == 0x40, "ActionDelayPreshowConfig.AddExtraSpeedRatio1 offset mismatch");
static_assert(offsetof(ActionDelayPreshowConfig, AddExtraSpeedRatio2) == 0x48, "ActionDelayPreshowConfig.AddExtraSpeedRatio2 offset mismatch");
static_assert(offsetof(ActionDelayPreshowConfig, AddExtraSpeedRatio3) == 0x50, "ActionDelayPreshowConfig.AddExtraSpeedRatio3 offset mismatch");
static_assert(offsetof(ActionDelayPreshowConfig, AddExtraSpeedRatio4) == 0x58, "ActionDelayPreshowConfig.AddExtraSpeedRatio4 offset mismatch");
static_assert(offsetof(ActionDelayPreshowConfig, ImmediateAction) == 0x60, "ActionDelayPreshowConfig.ImmediateAction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

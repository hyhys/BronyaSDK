#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TurnBasedModifierEvent.h"

#define RPG_GAMECORE_TURNBASEDMODIFIERCALLBACKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD1EFE0)
#define RPG_GAMECORE_TURNBASEDMODIFIERCALLBACKCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD1EE50)

namespace RPG::GameCore {
namespace offsets {
struct TurnBasedModifierCallbackConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19017u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Event = 0x10u;
    static constexpr ::std::size_t kField_Priority = 0x14u;
    static constexpr ::std::size_t kField_CallbackConfig = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD1EFE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD1EE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TurnBasedModifierCallbackConfig_TypeDefinitionIndex = 19017u;
#pragma pack(push, 1)
class TurnBasedModifierCallbackConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::TurnBasedModifierEvent Event; // 0x10
    ::System::Int32 Priority; // 0x14
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* CallbackConfig; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD1EFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERCALLBACKCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERCALLBACKCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TurnBasedModifierCallbackConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD1EE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TurnBasedModifierCallbackConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERCALLBACKCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TurnBasedModifierCallbackConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERCALLBACKCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TurnBasedModifierCallbackConfig) == 0x20, "TurnBasedModifierCallbackConfig size mismatch");
static_assert(offsetof(TurnBasedModifierCallbackConfig, Event) == 0x10, "TurnBasedModifierCallbackConfig.Event offset mismatch");
static_assert(offsetof(TurnBasedModifierCallbackConfig, Priority) == 0x14, "TurnBasedModifierCallbackConfig.Priority offset mismatch");
static_assert(offsetof(TurnBasedModifierCallbackConfig, CallbackConfig) == 0x18, "TurnBasedModifierCallbackConfig.CallbackConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

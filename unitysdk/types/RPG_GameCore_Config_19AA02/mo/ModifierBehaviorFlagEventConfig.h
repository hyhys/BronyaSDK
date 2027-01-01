#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierBehaviorFlagEventType.h"

#define RPG_GAMECORE_MODIFIERBEHAVIORFLAGEVENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F950FA0)
#define RPG_GAMECORE_MODIFIERBEHAVIORFLAGEVENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F950E70)

namespace RPG::GameCore {
namespace offsets {
struct ModifierBehaviorFlagEventConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17895u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CallbackConfig = 0x10u;
    static constexpr ::std::size_t kField_EventType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F950FA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F950E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifierBehaviorFlagEventConfig_TypeDefinitionIndex = 17895u;
#pragma pack(push, 1)
class ModifierBehaviorFlagEventConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* CallbackConfig; // 0x10
    ::RPG::GameCore::ModifierBehaviorFlagEventType EventType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F950FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIERBEHAVIORFLAGEVENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIERBEHAVIORFLAGEVENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierBehaviorFlagEventConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F950E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifierBehaviorFlagEventConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIERBEHAVIORFLAGEVENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierBehaviorFlagEventConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIERBEHAVIORFLAGEVENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifierBehaviorFlagEventConfig) == 0x20, "ModifierBehaviorFlagEventConfig size mismatch");
static_assert(offsetof(ModifierBehaviorFlagEventConfig, CallbackConfig) == 0x10, "ModifierBehaviorFlagEventConfig.CallbackConfig offset mismatch");
static_assert(offsetof(ModifierBehaviorFlagEventConfig, EventType) == 0x18, "ModifierBehaviorFlagEventConfig.EventType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

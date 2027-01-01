#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_COMPONENTDELAYEDTICKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6A4E00)
#define RPG_GAMECORE_COMPONENTDELAYEDTICKCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6A4C80)

namespace RPG::GameCore {
namespace offsets {
struct ComponentDelayedTickConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17170u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConfigTickTime = 0x10u;
    static constexpr ::std::size_t kField_ConfigLateUpdateTime = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6A4E00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6A4C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComponentDelayedTickConfig_TypeDefinitionIndex = 17170u;
#pragma pack(push, 1)
class ComponentDelayedTickConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::System::String*, ::System::Single>* ConfigTickTime; // 0x10
    ::Il2CppDictionary<::System::String*, ::System::Single>* ConfigLateUpdateTime; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6A4E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPONENTDELAYEDTICKCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPONENTDELAYEDTICKCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComponentDelayedTickConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6A4C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComponentDelayedTickConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPONENTDELAYEDTICKCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComponentDelayedTickConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPONENTDELAYEDTICKCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComponentDelayedTickConfig) == 0x20, "ComponentDelayedTickConfig size mismatch");
static_assert(offsetof(ComponentDelayedTickConfig, ConfigTickTime) == 0x10, "ComponentDelayedTickConfig.ConfigTickTime offset mismatch");
static_assert(offsetof(ComponentDelayedTickConfig, ConfigLateUpdateTime) == 0x18, "ComponentDelayedTickConfig.ConfigLateUpdateTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

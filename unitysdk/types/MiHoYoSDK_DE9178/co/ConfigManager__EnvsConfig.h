#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONFIGMANAGER_ENVSCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC03F00)

namespace MiHoYo::SDK {
namespace offsets {
struct ConfigManager__EnvsConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8255u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_envs = 0x10u;
    static constexpr ::std::size_t kField_client_config = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC03F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfigManager__EnvsConfig_TypeDefinitionIndex = 8255u;
#pragma pack(push, 1)
class ConfigManager__EnvsConfig : public ::Il2CppObject {
public:
    ::Il2CppList<::System::String*>* envs; // 0x10
    ::MiHoYo::SDK::LocalConfig* client_config; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC03F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_ENVSCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_ENVSCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfigManager__EnvsConfig) == 0x20, "ConfigManager__EnvsConfig size mismatch");
static_assert(offsetof(ConfigManager__EnvsConfig, envs) == 0x10, "ConfigManager__EnvsConfig.envs offset mismatch");
static_assert(offsetof(ConfigManager__EnvsConfig, client_config) == 0x18, "ConfigManager__EnvsConfig.client_config offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONFIGMANAGER_DEVICELIMITCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC03ED0)

namespace MiHoYo::SDK {
namespace offsets {
struct ConfigManager__DeviceLimitConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8266u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_available = 0x10u;
    static constexpr ::std::size_t kField_enable_envs = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC03ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfigManager__DeviceLimitConfig_TypeDefinitionIndex = 8266u;
#pragma pack(push, 1)
class ConfigManager__DeviceLimitConfig : public ::Il2CppObject {
public:
    ::System::Boolean available; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::Il2CppList<::System::Int32>* enable_envs; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC03ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_DEVICELIMITCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_DEVICELIMITCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfigManager__DeviceLimitConfig) == 0x20, "ConfigManager__DeviceLimitConfig size mismatch");
static_assert(offsetof(ConfigManager__DeviceLimitConfig, available) == 0x10, "ConfigManager__DeviceLimitConfig.available offset mismatch");
static_assert(offsetof(ConfigManager__DeviceLimitConfig, enable_envs) == 0x18, "ConfigManager__DeviceLimitConfig.enable_envs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK

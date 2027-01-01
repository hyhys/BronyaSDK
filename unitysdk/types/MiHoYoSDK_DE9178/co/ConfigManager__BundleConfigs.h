#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONFIGMANAGER_BUNDLECONFIGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC03EB0)

namespace MiHoYo::SDK {
namespace offsets {
struct ConfigManager__BundleConfigs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8256u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_all_env_config = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC03EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfigManager__BundleConfigs_TypeDefinitionIndex = 8256u;
#pragma pack(push, 1)
class ConfigManager__BundleConfigs : public ::Il2CppObject {
public:
    ::Il2CppList<::MiHoYo::SDK::ConfigManager__EnvsConfig*>* all_env_config; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC03EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_BUNDLECONFIGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_BUNDLECONFIGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfigManager__BundleConfigs) == 0x18, "ConfigManager__BundleConfigs size mismatch");
static_assert(offsetof(ConfigManager__BundleConfigs, all_env_config) == 0x10, "ConfigManager__BundleConfigs.all_env_config offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK

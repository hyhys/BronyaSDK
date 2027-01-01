#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONFIGMANAGER_ACCOUNTPLATCONFIGMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC03EA0)

namespace MiHoYo::SDK {
namespace offsets {
struct ConfigManager__AccountPlatConfigModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8257u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_available = 0x10u;
    static constexpr ::std::size_t kField_default_account_platform = 0x11u;
    static constexpr ::std::size_t kField_default_account_center = 0x12u;
    static constexpr ::std::size_t kField_abtest = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC03EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfigManager__AccountPlatConfigModel_TypeDefinitionIndex = 8257u;
#pragma pack(push, 1)
class ConfigManager__AccountPlatConfigModel : public ::Il2CppObject {
public:
    ::System::Boolean available; // 0x10
    ::System::Boolean default_account_platform; // 0x11
    ::System::Boolean default_account_center; // 0x12
    ::std::uint8_t _pad_0x13[0x5];
    ::Il2CppList<::MiHoYo::SDK::AccountPlatABTestInfo*>* abtest; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC03EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_ACCOUNTPLATCONFIGMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_ACCOUNTPLATCONFIGMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfigManager__AccountPlatConfigModel) == 0x20, "ConfigManager__AccountPlatConfigModel size mismatch");
static_assert(offsetof(ConfigManager__AccountPlatConfigModel, available) == 0x10, "ConfigManager__AccountPlatConfigModel.available offset mismatch");
static_assert(offsetof(ConfigManager__AccountPlatConfigModel, default_account_platform) == 0x11, "ConfigManager__AccountPlatConfigModel.default_account_platform offset mismatch");
static_assert(offsetof(ConfigManager__AccountPlatConfigModel, default_account_center) == 0x12, "ConfigManager__AccountPlatConfigModel.default_account_center offset mismatch");
static_assert(offsetof(ConfigManager__AccountPlatConfigModel, abtest) == 0x18, "ConfigManager__AccountPlatConfigModel.abtest offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK

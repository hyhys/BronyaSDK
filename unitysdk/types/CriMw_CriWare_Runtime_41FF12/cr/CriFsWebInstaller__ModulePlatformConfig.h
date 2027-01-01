#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIFSWEBINSTALLER_MODULEPLATFORMCONFIG_GET_DEFAULTCONFIG_OFFSET UNITYSDK_OFFSET(0x17E57B60)

namespace CriWare {
namespace offsets {
struct CriFsWebInstaller__ModulePlatformConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41757u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_reserved = 0x0u;
    static constexpr ::std::uintptr_t kRva_get_defaultConfig = 0x17E57B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriFsWebInstaller__ModulePlatformConfig_TypeDefinitionIndex = 41757u;
#pragma pack(push, 1)
struct CriFsWebInstaller__ModulePlatformConfig {
    ::System::Byte reserved; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_defaultConfig = ::CriWare::CriFsWebInstaller__ModulePlatformConfig (*)(const ::MethodInfo*);
    struct Hook_get_defaultConfig { static constexpr ::std::uintptr_t rva = 0x17E57B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_defaultConfig"; using Fn = Fn_get_defaultConfig; };
    static ::CriWare::CriFsWebInstaller__ModulePlatformConfig get_defaultConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSWEBINSTALLER_MODULEPLATFORMCONFIG_GET_DEFAULTCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriFsWebInstaller__ModulePlatformConfig (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSWEBINSTALLER_MODULEPLATFORMCONFIG_GET_DEFAULTCONFIG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriFsWebInstaller__ModulePlatformConfig) == 0x1, "CriFsWebInstaller__ModulePlatformConfig size mismatch");
static_assert(offsetof(CriFsWebInstaller__ModulePlatformConfig, reserved) == 0x0, "CriFsWebInstaller__ModulePlatformConfig.reserved offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare

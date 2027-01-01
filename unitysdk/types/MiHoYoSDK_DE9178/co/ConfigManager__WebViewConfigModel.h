#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONFIGMANAGER_WEBVIEWCONFIGMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC03F60)

namespace MiHoYo::SDK {
namespace offsets {
struct ConfigManager__WebViewConfigModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8262u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_available = 0x10u;
    static constexpr ::std::size_t kField_abtest = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC03F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfigManager__WebViewConfigModel_TypeDefinitionIndex = 8262u;
#pragma pack(push, 1)
class ConfigManager__WebViewConfigModel : public ::Il2CppObject {
public:
    ::System::Boolean available; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::Il2CppList<::MiHoYo::SDK::ConfigManager__WebViewABTestModel*>* abtest; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC03F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_WEBVIEWCONFIGMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_WEBVIEWCONFIGMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfigManager__WebViewConfigModel) == 0x20, "ConfigManager__WebViewConfigModel size mismatch");
static_assert(offsetof(ConfigManager__WebViewConfigModel, available) == 0x10, "ConfigManager__WebViewConfigModel.available offset mismatch");
static_assert(offsetof(ConfigManager__WebViewConfigModel, abtest) == 0x18, "ConfigManager__WebViewConfigModel.abtest offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK

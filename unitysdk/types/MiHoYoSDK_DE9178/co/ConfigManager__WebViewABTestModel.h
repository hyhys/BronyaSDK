#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONFIGMANAGER_WEBVIEWABTESTMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC03F40)

namespace MiHoYo::SDK {
namespace offsets {
struct ConfigManager__WebViewABTestModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8263u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_app_id = 0x10u;
    static constexpr ::std::size_t kField_app_key = 0x18u;
    static constexpr ::std::size_t kField_webview_render_method_scene = 0x20u;
    static constexpr ::std::size_t kField_enable_envs = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC03F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfigManager__WebViewABTestModel_TypeDefinitionIndex = 8263u;
#pragma pack(push, 1)
class ConfigManager__WebViewABTestModel : public ::Il2CppObject {
public:
    ::System::String* app_id; // 0x10
    ::System::String* app_key; // 0x18
    ::MiHoYo::SDK::WebViewRenderMethodScene* webview_render_method_scene; // 0x20
    ::Il2CppList<::System::Int32>* enable_envs; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC03F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_WEBVIEWABTESTMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_WEBVIEWABTESTMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfigManager__WebViewABTestModel) == 0x30, "ConfigManager__WebViewABTestModel size mismatch");
static_assert(offsetof(ConfigManager__WebViewABTestModel, app_id) == 0x10, "ConfigManager__WebViewABTestModel.app_id offset mismatch");
static_assert(offsetof(ConfigManager__WebViewABTestModel, app_key) == 0x18, "ConfigManager__WebViewABTestModel.app_key offset mismatch");
static_assert(offsetof(ConfigManager__WebViewABTestModel, webview_render_method_scene) == 0x20, "ConfigManager__WebViewABTestModel.webview_render_method_scene offset mismatch");
static_assert(offsetof(ConfigManager__WebViewABTestModel, enable_envs) == 0x28, "ConfigManager__WebViewABTestModel.enable_envs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK

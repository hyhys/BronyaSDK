#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ip/IPluginUIService.h"

#define MIHOYO_SDK_PLUGINUI_PLUGINUISAFESERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF73050)
#define MIHOYO_SDK_PLUGINUI_PLUGINUISAFESERVICE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DF750A0)
#define MIHOYO_SDK_PLUGINUI_PLUGINUISAFESERVICE_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0x1DF593C0)
#define MIHOYO_SDK_PLUGINUI_PLUGINUISAFESERVICE_ONCREATESERVICE_OFFSET UNITYSDK_OFFSET(0x1DF73060)
#define MIHOYO_SDK_PLUGINUI_PLUGINUISAFESERVICE_SHOWDEVICELOGINTIPSPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DF73310)
#define MIHOYO_SDK_PLUGINUI_PLUGINUISAFESERVICE_SHOWBINDMOBILEPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DF74030)
#define MIHOYO_SDK_PLUGINUI_PLUGINUISAFESERVICE_SHOWVERIFYMAILPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DF74780)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct PluginUISafeService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9285u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_sm_instance = 0xD190u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF73050u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DF750A0u;
    static constexpr ::std::uintptr_t kRva_GetInstance = 0x1DF593C0u;
    static constexpr ::std::uintptr_t kRva_OnCreateService = 0x1DF73060u;
    static constexpr int kSlot_OnCreateService = 4;
    static constexpr ::std::uintptr_t kRva_ShowDeviceLoginTipsPluginUI = 0x1DF73310u;
    static constexpr ::std::uintptr_t kRva_ShowBindMobilePluginUI = 0x1DF74030u;
    static constexpr ::std::uintptr_t kRva_ShowVerifyMailPluginUI = 0x1DF74780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PluginUISafeService_TypeDefinitionIndex = 9285u;
#pragma pack(push, 1)
class PluginUISafeService : public ::MiHoYo::SDK::PluginUI::IPluginUIService {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PluginUI::PluginUISafeService** StaticGet_sm_instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PluginUI::PluginUISafeService**>(::Il2CppClass::GetStaticFieldFromIndex(PluginUISafeService_TypeDefinitionIndex, 0xD190u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF73050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUISAFESERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUISAFESERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DF750A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUISAFESERVICE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUISAFESERVICE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetInstance = ::MiHoYo::SDK::PluginUI::PluginUISafeService* (*)(const ::MethodInfo*);
    struct Hook_GetInstance { static constexpr ::std::uintptr_t rva = 0x1DF593C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInstance"; using Fn = Fn_GetInstance; };
    static ::MiHoYo::SDK::PluginUI::PluginUISafeService* GetInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUISAFESERVICE_GETINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PluginUI::PluginUISafeService* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUISAFESERVICE_GETINSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnCreateService = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCreateService { static constexpr ::std::uintptr_t rva = 0x1DF73060u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnCreateService"; using Fn = Fn_OnCreateService; };
    ::System::Void OnCreateService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUISAFESERVICE_ONCREATESERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUISAFESERVICE_ONCREATESERVICE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreateService() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ShowDeviceLoginTipsPluginUI = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowDeviceLoginTipsPluginUI { static constexpr ::std::uintptr_t rva = 0x1DF73310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowDeviceLoginTipsPluginUI"; using Fn = Fn_ShowDeviceLoginTipsPluginUI; };
    ::System::Void ShowDeviceLoginTipsPluginUI(::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUISAFESERVICE_SHOWDEVICELOGINTIPSPLUGINUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUISAFESERVICE_SHOWDEVICELOGINTIPSPLUGINUI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowBindMobilePluginUI = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowBindMobilePluginUI { static constexpr ::std::uintptr_t rva = 0x1DF74030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBindMobilePluginUI"; using Fn = Fn_ShowBindMobilePluginUI; };
    ::System::Void ShowBindMobilePluginUI(::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUISAFESERVICE_SHOWBINDMOBILEPLUGINUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUISAFESERVICE_SHOWBINDMOBILEPLUGINUI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowVerifyMailPluginUI = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowVerifyMailPluginUI { static constexpr ::std::uintptr_t rva = 0x1DF74780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowVerifyMailPluginUI"; using Fn = Fn_ShowVerifyMailPluginUI; };
    ::System::Void ShowVerifyMailPluginUI(::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUISAFESERVICE_SHOWVERIFYMAILPLUGINUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUISAFESERVICE_SHOWVERIFYMAILPLUGINUI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PluginUISafeService) == 0x18, "PluginUISafeService size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI

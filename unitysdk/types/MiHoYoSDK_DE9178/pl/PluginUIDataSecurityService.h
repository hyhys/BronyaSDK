#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ip/IPluginUIService.h"

#define MIHOYO_SDK_PLUGINUI_PLUGINUIDATASECURITYSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF56D10)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIDATASECURITYSERVICE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DF58880)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIDATASECURITYSERVICE_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0x1DF56D20)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIDATASECURITYSERVICE_ONCREATESERVICE_OFFSET UNITYSDK_OFFSET(0x1DF56E00)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIDATASECURITYSERVICE_SHOWOVERSEACONSENTBANNERPRIVACYPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DF56FF0)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIDATASECURITYSERVICE_SHOWOVERSEACONSENTBANNERMANAGEPREFERENCESPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DF577A0)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct PluginUIDataSecurityService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9270u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_sm_instance = 0xC510u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF56D10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DF58880u;
    static constexpr ::std::uintptr_t kRva_GetInstance = 0x1DF56D20u;
    static constexpr ::std::uintptr_t kRva_OnCreateService = 0x1DF56E00u;
    static constexpr int kSlot_OnCreateService = 4;
    static constexpr ::std::uintptr_t kRva_ShowOverseaConsentBannerPrivacyPluginUI = 0x1DF56FF0u;
    static constexpr ::std::uintptr_t kRva_ShowOverseaConsentBannerManagePreferencesPluginUI = 0x1DF577A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PluginUIDataSecurityService_TypeDefinitionIndex = 9270u;
#pragma pack(push, 1)
class PluginUIDataSecurityService : public ::MiHoYo::SDK::PluginUI::IPluginUIService {
public:
    using CookiesItem = ::MiHoYo::SDK::PluginUI::PluginUIDataSecurityService__CookiesItem;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PluginUI::PluginUIDataSecurityService** StaticGet_sm_instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PluginUI::PluginUIDataSecurityService**>(::Il2CppClass::GetStaticFieldFromIndex(PluginUIDataSecurityService_TypeDefinitionIndex, 0xC510u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF56D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIDATASECURITYSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIDATASECURITYSERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DF58880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIDATASECURITYSERVICE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIDATASECURITYSERVICE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetInstance = ::MiHoYo::SDK::PluginUI::PluginUIDataSecurityService* (*)(const ::MethodInfo*);
    struct Hook_GetInstance { static constexpr ::std::uintptr_t rva = 0x1DF56D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInstance"; using Fn = Fn_GetInstance; };
    static ::MiHoYo::SDK::PluginUI::PluginUIDataSecurityService* GetInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIDATASECURITYSERVICE_GETINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PluginUI::PluginUIDataSecurityService* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIDATASECURITYSERVICE_GETINSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnCreateService = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCreateService { static constexpr ::std::uintptr_t rva = 0x1DF56E00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnCreateService"; using Fn = Fn_OnCreateService; };
    ::System::Void OnCreateService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIDATASECURITYSERVICE_ONCREATESERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIDATASECURITYSERVICE_ONCREATESERVICE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreateService() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ShowOverseaConsentBannerPrivacyPluginUI = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowOverseaConsentBannerPrivacyPluginUI { static constexpr ::std::uintptr_t rva = 0x1DF56FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowOverseaConsentBannerPrivacyPluginUI"; using Fn = Fn_ShowOverseaConsentBannerPrivacyPluginUI; };
    ::System::Void ShowOverseaConsentBannerPrivacyPluginUI(::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIDATASECURITYSERVICE_SHOWOVERSEACONSENTBANNERPRIVACYPLUGINUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIDATASECURITYSERVICE_SHOWOVERSEACONSENTBANNERPRIVACYPLUGINUI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowOverseaConsentBannerManagePreferencesPluginUI = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowOverseaConsentBannerManagePreferencesPluginUI { static constexpr ::std::uintptr_t rva = 0x1DF577A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowOverseaConsentBannerManagePreferencesPluginUI"; using Fn = Fn_ShowOverseaConsentBannerManagePreferencesPluginUI; };
    ::System::Void ShowOverseaConsentBannerManagePreferencesPluginUI(::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIDATASECURITYSERVICE_SHOWOVERSEACONSENTBANNERMANAGEPREFERENCESPLUGINUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIDATASECURITYSERVICE_SHOWOVERSEACONSENTBANNERMANAGEPREFERENCESPLUGINUI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PluginUIDataSecurityService) == 0x18, "PluginUIDataSecurityService size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI

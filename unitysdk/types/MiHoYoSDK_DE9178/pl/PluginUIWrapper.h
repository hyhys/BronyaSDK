#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF750C0)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DF75A30)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0x1DF750D0)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_UPDATEPLUGINUIELEMENT_OFFSET UNITYSDK_OFFSET(0x1DF751B0)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_NOTIFYGETCAPTCHASUCCESS_OFFSET UNITYSDK_OFFSET(0x1DF75370)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_NOTIFYGETCAPTCHAFAILED_OFFSET UNITYSDK_OFFSET(0x1DF75550)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_CREATEBRIDGEELEMENT_OFFSET UNITYSDK_OFFSET(0x1DF533A0)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_NOTIFYSHOWELEMENTS_OFFSET UNITYSDK_OFFSET(0x1DF75620)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_NOTIFYHIDEELEMENTS_OFFSET UNITYSDK_OFFSET(0x1DF758F0)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_NOTIFYSHOWORHIDEELEMENTS_OFFSET UNITYSDK_OFFSET(0x1DF75630)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_NOTIFYELEMENTSTATUSCHANGED_OFFSET UNITYSDK_OFFSET(0x1DF75900)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_UPDATEGETCAPTCHAELEMENTTEXT_OFFSET UNITYSDK_OFFSET(0x1DF754C0)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct PluginUIWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9286u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_sm_instance = 0xD2C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF750C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DF75A30u;
    static constexpr ::std::uintptr_t kRva_GetInstance = 0x1DF750D0u;
    static constexpr ::std::uintptr_t kRva_UpdatePluginUIElement = 0x1DF751B0u;
    static constexpr ::std::uintptr_t kRva_NotifyGetCaptchaSuccess = 0x1DF75370u;
    static constexpr ::std::uintptr_t kRva_NotifyGetCaptchaFailed = 0x1DF75550u;
    static constexpr ::std::uintptr_t kRva_CreateBridgeElement = 0x1DF533A0u;
    static constexpr ::std::uintptr_t kRva_NotifyShowElements = 0x1DF75620u;
    static constexpr ::std::uintptr_t kRva_NotifyHideElements = 0x1DF758F0u;
    static constexpr ::std::uintptr_t kRva_NotifyShowOrHideElements = 0x1DF75630u;
    static constexpr ::std::uintptr_t kRva_NotifyElementStatusChanged = 0x1DF75900u;
    static constexpr ::std::uintptr_t kRva_UpdateGetCaptchaElementText = 0x1DF754C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PluginUIWrapper_TypeDefinitionIndex = 9286u;
#pragma pack(push, 1)
class PluginUIWrapper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PluginUI::PluginUIWrapper** StaticGet_sm_instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PluginUI::PluginUIWrapper**>(::Il2CppClass::GetStaticFieldFromIndex(PluginUIWrapper_TypeDefinitionIndex, 0xD2C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF750C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DF75A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetInstance = ::MiHoYo::SDK::PluginUI::PluginUIWrapper* (*)(const ::MethodInfo*);
    struct Hook_GetInstance { static constexpr ::std::uintptr_t rva = 0x1DF750D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInstance"; using Fn = Fn_GetInstance; };
    static ::MiHoYo::SDK::PluginUI::PluginUIWrapper* GetInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_GETINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PluginUI::PluginUIWrapper* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_GETINSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_UpdatePluginUIElement = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_UpdatePluginUIElement { static constexpr ::std::uintptr_t rva = 0x1DF751B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePluginUIElement"; using Fn = Fn_UpdatePluginUIElement; };
    ::System::Void UpdatePluginUIElement(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_UPDATEPLUGINUIELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_UPDATEPLUGINUIELEMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NotifyGetCaptchaSuccess = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_NotifyGetCaptchaSuccess { static constexpr ::std::uintptr_t rva = 0x1DF75370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyGetCaptchaSuccess"; using Fn = Fn_NotifyGetCaptchaSuccess; };
    ::System::Void NotifyGetCaptchaSuccess(::Il2CppObject* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_NOTIFYGETCAPTCHASUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_NOTIFYGETCAPTCHASUCCESS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NotifyGetCaptchaFailed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NotifyGetCaptchaFailed { static constexpr ::std::uintptr_t rva = 0x1DF75550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyGetCaptchaFailed"; using Fn = Fn_NotifyGetCaptchaFailed; };
    ::System::Void NotifyGetCaptchaFailed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_NOTIFYGETCAPTCHAFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_NOTIFYGETCAPTCHAFAILED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateBridgeElement = ::MiHoYo::SDK::PluginUI::PluginUIBridgeElement* (*)(::System::String*, ::Il2CppObject*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Int16, const ::MethodInfo*);
    struct Hook_CreateBridgeElement { static constexpr ::std::uintptr_t rva = 0x1DF533A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBridgeElement"; using Fn = Fn_CreateBridgeElement; };
    static ::MiHoYo::SDK::PluginUI::PluginUIBridgeElement* CreateBridgeElement(::System::String* a1, ::Il2CppObject* a2, ::System::String* a3, ::System::String* a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Int16 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_CREATEBRIDGEELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PluginUI::PluginUIBridgeElement* (*)(::System::String*, ::Il2CppObject*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_CREATEBRIDGEELEMENT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_NotifyShowElements = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_NotifyShowElements { static constexpr ::std::uintptr_t rva = 0x1DF75620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyShowElements"; using Fn = Fn_NotifyShowElements; };
    ::System::Void NotifyShowElements(::System::String* a1, ::Il2CppList<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_NOTIFYSHOWELEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_NOTIFYSHOWELEMENTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NotifyHideElements = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_NotifyHideElements { static constexpr ::std::uintptr_t rva = 0x1DF758F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyHideElements"; using Fn = Fn_NotifyHideElements; };
    ::System::Void NotifyHideElements(::System::String* a1, ::Il2CppList<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_NOTIFYHIDEELEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_NOTIFYHIDEELEMENTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NotifyShowOrHideElements = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NotifyShowOrHideElements { static constexpr ::std::uintptr_t rva = 0x1DF75630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyShowOrHideElements"; using Fn = Fn_NotifyShowOrHideElements; };
    ::System::Void NotifyShowOrHideElements(::System::String* a1, ::Il2CppList<::System::String*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_NOTIFYSHOWORHIDEELEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_NOTIFYSHOWORHIDEELEMENTS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NotifyElementStatusChanged = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_NotifyElementStatusChanged { static constexpr ::std::uintptr_t rva = 0x1DF75900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyElementStatusChanged"; using Fn = Fn_NotifyElementStatusChanged; };
    ::System::Void NotifyElementStatusChanged(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_NOTIFYELEMENTSTATUSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_NOTIFYELEMENTSTATUSCHANGED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UpdateGetCaptchaElementText = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_UpdateGetCaptchaElementText { static constexpr ::std::uintptr_t rva = 0x1DF754C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateGetCaptchaElementText"; using Fn = Fn_UpdateGetCaptchaElementText; };
    ::System::Void UpdateGetCaptchaElementText(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_UPDATEGETCAPTCHAELEMENTTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_UPDATEGETCAPTCHAELEMENTTEXT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PluginUIWrapper) == 0x10, "PluginUIWrapper size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI

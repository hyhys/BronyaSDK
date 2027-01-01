#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF75A50)
#define MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DF77380)
#define MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0x1DF75A60)
#define MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_ISUSINGPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DF75B50)
#define MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOW_OFFSET UNITYSDK_OFFSET(0x1DF75BD0)
#define MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_HIDE_OFFSET UNITYSDK_OFFSET(0x1DF75D30)
#define MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWQRCODELOADING_OFFSET UNITYSDK_OFFSET(0x1DF75DD0)
#define MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWNETWORKERROR_OFFSET UNITYSDK_OFFSET(0x1DF76850)
#define MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWQRCODE_OFFSET UNITYSDK_OFFSET(0x1DF76860)
#define MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWQRCODEOVERDUE_OFFSET UNITYSDK_OFFSET(0x1DF768F0)
#define MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWSCANSUCCESS_OFFSET UNITYSDK_OFFSET(0x1DF76900)
#define MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWLOGINSUCCESS_OFFSET UNITYSDK_OFFSET(0x1DF76910)
#define MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWELEMENTS_OFFSET UNITYSDK_OFFSET(0x1DF75DE0)
#define MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWLOADINGELEMENETS_OFFSET UNITYSDK_OFFSET(0x1DF76920)
#define MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWNETWORKERRORELEMENTS_OFFSET UNITYSDK_OFFSET(0x1DF769D0)
#define MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWLOADSUCCESSELEMENTS_OFFSET UNITYSDK_OFFSET(0x1DF76BF0)
#define MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWOVERDUEELEMENTS_OFFSET UNITYSDK_OFFSET(0x1DF76CA0)
#define MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWSCANSUCCESSELEMENTS_OFFSET UNITYSDK_OFFSET(0x1DF76E50)
#define MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWSCANSUCCESSSWITCHACCOUNTELEMENTS_OFFSET UNITYSDK_OFFSET(0x1DF77000)
#define MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWLOGININGELEMENTS_OFFSET UNITYSDK_OFFSET(0x1DF770B0)
#define MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWSUPPORTSCANELEMENTS_OFFSET UNITYSDK_OFFSET(0x1DF77160)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct QRLoginPluginUIHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9269u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_strUIName = 0x10u;
    static constexpr ::std::uint32_t kStatic_sm_instance = 0xD360u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF75A50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DF77380u;
    static constexpr ::std::uintptr_t kRva_GetInstance = 0x1DF75A60u;
    static constexpr ::std::uintptr_t kRva_IsUsingPluginUI = 0x1DF75B50u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DF75BD0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DF75D30u;
    static constexpr ::std::uintptr_t kRva_ShowQRCodeLoading = 0x1DF75DD0u;
    static constexpr ::std::uintptr_t kRva_ShowNetworkError = 0x1DF76850u;
    static constexpr ::std::uintptr_t kRva_ShowQRCode = 0x1DF76860u;
    static constexpr ::std::uintptr_t kRva_ShowQRCodeOverdue = 0x1DF768F0u;
    static constexpr ::std::uintptr_t kRva_ShowScanSuccess = 0x1DF76900u;
    static constexpr ::std::uintptr_t kRva_ShowLoginSuccess = 0x1DF76910u;
    static constexpr ::std::uintptr_t kRva_ShowElements = 0x1DF75DE0u;
    static constexpr ::std::uintptr_t kRva_ShowLoadingElemenets = 0x1DF76920u;
    static constexpr ::std::uintptr_t kRva_ShowNetworkErrorElements = 0x1DF769D0u;
    static constexpr ::std::uintptr_t kRva_ShowLoadSuccessElements = 0x1DF76BF0u;
    static constexpr ::std::uintptr_t kRva_ShowOverdueElements = 0x1DF76CA0u;
    static constexpr ::std::uintptr_t kRva_ShowScanSuccessElements = 0x1DF76E50u;
    static constexpr ::std::uintptr_t kRva_ShowScanSuccessSwitchAccountElements = 0x1DF77000u;
    static constexpr ::std::uintptr_t kRva_ShowLoginingElements = 0x1DF770B0u;
    static constexpr ::std::uintptr_t kRva_ShowSupportScanElements = 0x1DF77160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QRLoginPluginUIHelper_TypeDefinitionIndex = 9269u;
#pragma pack(push, 1)
class QRLoginPluginUIHelper : public ::Il2CppObject {
public:
    ::System::String* m_strUIName; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PluginUI::QRLoginPluginUIHelper** StaticGet_sm_instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PluginUI::QRLoginPluginUIHelper**>(::Il2CppClass::GetStaticFieldFromIndex(QRLoginPluginUIHelper_TypeDefinitionIndex, 0xD360u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF75A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DF77380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetInstance = ::MiHoYo::SDK::PluginUI::QRLoginPluginUIHelper* (*)(const ::MethodInfo*);
    struct Hook_GetInstance { static constexpr ::std::uintptr_t rva = 0x1DF75A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInstance"; using Fn = Fn_GetInstance; };
    static ::MiHoYo::SDK::PluginUI::QRLoginPluginUIHelper* GetInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_GETINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PluginUI::QRLoginPluginUIHelper* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_GETINSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsUsingPluginUI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsUsingPluginUI { static constexpr ::std::uintptr_t rva = 0x1DF75B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUsingPluginUI"; using Fn = Fn_IsUsingPluginUI; };
    ::System::Boolean IsUsingPluginUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_ISUSINGPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_ISUSINGPLUGINUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DF75BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DF75D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowQRCodeLoading = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowQRCodeLoading { static constexpr ::std::uintptr_t rva = 0x1DF75DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowQRCodeLoading"; using Fn = Fn_ShowQRCodeLoading; };
    ::System::Void ShowQRCodeLoading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWQRCODELOADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWQRCODELOADING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowNetworkError = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowNetworkError { static constexpr ::std::uintptr_t rva = 0x1DF76850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowNetworkError"; using Fn = Fn_ShowNetworkError; };
    ::System::Void ShowNetworkError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWNETWORKERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWNETWORKERROR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowQRCode = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowQRCode { static constexpr ::std::uintptr_t rva = 0x1DF76860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowQRCode"; using Fn = Fn_ShowQRCode; };
    ::System::Void ShowQRCode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWQRCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowQRCodeOverdue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowQRCodeOverdue { static constexpr ::std::uintptr_t rva = 0x1DF768F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowQRCodeOverdue"; using Fn = Fn_ShowQRCodeOverdue; };
    ::System::Void ShowQRCodeOverdue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWQRCODEOVERDUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWQRCODEOVERDUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowScanSuccess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowScanSuccess { static constexpr ::std::uintptr_t rva = 0x1DF76900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowScanSuccess"; using Fn = Fn_ShowScanSuccess; };
    ::System::Void ShowScanSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWSCANSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWSCANSUCCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowLoginSuccess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowLoginSuccess { static constexpr ::std::uintptr_t rva = 0x1DF76910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowLoginSuccess"; using Fn = Fn_ShowLoginSuccess; };
    ::System::Void ShowLoginSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWLOGINSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWLOGINSUCCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowElements = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ShowElements { static constexpr ::std::uintptr_t rva = 0x1DF75DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowElements"; using Fn = Fn_ShowElements; };
    ::System::Void ShowElements(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWELEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWELEMENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowLoadingElemenets = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowLoadingElemenets { static constexpr ::std::uintptr_t rva = 0x1DF76920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowLoadingElemenets"; using Fn = Fn_ShowLoadingElemenets; };
    ::System::Void ShowLoadingElemenets(::Il2CppList<::System::String*>* a1, ::Il2CppList<::System::String*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWLOADINGELEMENETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWLOADINGELEMENETS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowNetworkErrorElements = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowNetworkErrorElements { static constexpr ::std::uintptr_t rva = 0x1DF769D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowNetworkErrorElements"; using Fn = Fn_ShowNetworkErrorElements; };
    ::System::Void ShowNetworkErrorElements(::Il2CppList<::System::String*>* a1, ::Il2CppList<::System::String*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWNETWORKERRORELEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWNETWORKERRORELEMENTS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowLoadSuccessElements = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowLoadSuccessElements { static constexpr ::std::uintptr_t rva = 0x1DF76BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowLoadSuccessElements"; using Fn = Fn_ShowLoadSuccessElements; };
    ::System::Void ShowLoadSuccessElements(::Il2CppList<::System::String*>* a1, ::Il2CppList<::System::String*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWLOADSUCCESSELEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWLOADSUCCESSELEMENTS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowOverdueElements = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowOverdueElements { static constexpr ::std::uintptr_t rva = 0x1DF76CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowOverdueElements"; using Fn = Fn_ShowOverdueElements; };
    ::System::Void ShowOverdueElements(::Il2CppList<::System::String*>* a1, ::Il2CppList<::System::String*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWOVERDUEELEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWOVERDUEELEMENTS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowScanSuccessElements = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowScanSuccessElements { static constexpr ::std::uintptr_t rva = 0x1DF76E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowScanSuccessElements"; using Fn = Fn_ShowScanSuccessElements; };
    ::System::Void ShowScanSuccessElements(::Il2CppList<::System::String*>* a1, ::Il2CppList<::System::String*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWSCANSUCCESSELEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWSCANSUCCESSELEMENTS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowScanSuccessSwitchAccountElements = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowScanSuccessSwitchAccountElements { static constexpr ::std::uintptr_t rva = 0x1DF77000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowScanSuccessSwitchAccountElements"; using Fn = Fn_ShowScanSuccessSwitchAccountElements; };
    ::System::Void ShowScanSuccessSwitchAccountElements(::Il2CppList<::System::String*>* a1, ::Il2CppList<::System::String*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWSCANSUCCESSSWITCHACCOUNTELEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWSCANSUCCESSSWITCHACCOUNTELEMENTS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowLoginingElements = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowLoginingElements { static constexpr ::std::uintptr_t rva = 0x1DF770B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowLoginingElements"; using Fn = Fn_ShowLoginingElements; };
    ::System::Void ShowLoginingElements(::Il2CppList<::System::String*>* a1, ::Il2CppList<::System::String*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWLOGININGELEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWLOGININGELEMENTS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowSupportScanElements = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowSupportScanElements { static constexpr ::std::uintptr_t rva = 0x1DF77160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowSupportScanElements"; using Fn = Fn_ShowSupportScanElements; };
    ::System::Void ShowSupportScanElements(::Il2CppList<::System::String*>* a1, ::Il2CppList<::System::String*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWSUPPORTSCANELEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_QRLOGINPLUGINUIHELPER_SHOWSUPPORTSCANELEMENTS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QRLoginPluginUIHelper) == 0x18, "QRLoginPluginUIHelper size mismatch");
static_assert(offsetof(QRLoginPluginUIHelper, m_strUIName) == 0x10, "QRLoginPluginUIHelper.m_strUIName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI

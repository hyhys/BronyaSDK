#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xB9C9220)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0xB9C9320)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_REGISTERPLUGINUI_OFFSET UNITYSDK_OFFSET(0xB9C93C0)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_REGISTERPLUGINUI_OFFSET_2 UNITYSDK_OFFSET(0xB9C93E0)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_GETREGISTEREDPLUGINUINAMES_OFFSET UNITYSDK_OFFSET(0xB9C9640)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_MANUALLYSHOWPLUGINUI_OFFSET UNITYSDK_OFFSET(0xB9C9880)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_ISUSINGPLUGINUI_OFFSET UNITYSDK_OFFSET(0xB9C9900)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_ISREGISTEREDPLUGINUI_OFFSET UNITYSDK_OFFSET(0xB9C9A70)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_GETNATIVEUICOUNT_OFFSET UNITYSDK_OFFSET(0xB9C9A90)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_GETPLUGINUI_OFFSET UNITYSDK_OFFSET(0xB9C9920)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_PLUGINUISHOW_OFFSET UNITYSDK_OFFSET(0xB9C9B10)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_PLUGINUICLOSE_OFFSET UNITYSDK_OFFSET(0xB9CA300)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_PLUGINUICLEARACTIONS_OFFSET UNITYSDK_OFFSET(0xB9CA4E0)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_PLUGINUIUPDATEELEMENTS_OFFSET UNITYSDK_OFFSET(0xB9CA7E0)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_PLUGINUINOTIFYMESSAGE_OFFSET UNITYSDK_OFFSET(0xB9CA830)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_BRIDGE2NATIVE_OFFSET UNITYSDK_OFFSET(0xB9CA8E0)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_BRIDGE2NATIVE_OFFSET_2 UNITYSDK_OFFSET(0xB9CAB00)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_BRIDGE2NATIVE_OFFSET_3 UNITYSDK_OFFSET(0xB9C9D70)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_ONSHOWUI_OFFSET UNITYSDK_OFFSET(0xB9CAE60)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_ONCLOSEUI_OFFSET UNITYSDK_OFFSET(0xB9CAF60)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_ONUPDATEUI_OFFSET UNITYSDK_OFFSET(0xB9CB050)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_ONNOTIFYMESSAGE_OFFSET UNITYSDK_OFFSET(0xB9CB180)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_ADDTIME_OFFSET UNITYSDK_OFFSET(0xB9CB320)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct MiHoYoSDKUIManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48759u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_dicUIInstance = 0x18u;
    static constexpr ::std::size_t kField_m_lstShowingPluginUI = 0x20u;
    static constexpr ::std::size_t kField_m_dicUIActions = 0x28u;
    static constexpr ::std::size_t kField_m_bIsExternalPluginUIRegistered = 0x30u;
    static constexpr ::std::uint32_t kStatic_sm_instance = 0x9C40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9C9220u;
    static constexpr ::std::uintptr_t kRva_GetInstance = 0xB9C9320u;
    static constexpr ::std::uintptr_t kRva_RegisterPluginUI = 0xB9C93C0u;
    static constexpr ::std::uintptr_t kRva_RegisterPluginUI_2 = 0xB9C93E0u;
    static constexpr ::std::uintptr_t kRva_GetRegisteredPluginUINames = 0xB9C9640u;
    static constexpr ::std::uintptr_t kRva_ManuallyShowPluginUI = 0xB9C9880u;
    static constexpr ::std::uintptr_t kRva_IsUsingPluginUI = 0xB9C9900u;
    static constexpr ::std::uintptr_t kRva_IsRegisteredPluginUI = 0xB9C9A70u;
    static constexpr ::std::uintptr_t kRva_GetNativeUICount = 0xB9C9A90u;
    static constexpr ::std::uintptr_t kRva_GetPluginUI = 0xB9C9920u;
    static constexpr ::std::uintptr_t kRva_PluginUIShow = 0xB9C9B10u;
    static constexpr ::std::uintptr_t kRva_PluginUIClose = 0xB9CA300u;
    static constexpr ::std::uintptr_t kRva_PluginUIClearActions = 0xB9CA4E0u;
    static constexpr ::std::uintptr_t kRva_PluginUIUpdateElements = 0xB9CA7E0u;
    static constexpr ::std::uintptr_t kRva_PluginUINotifyMessage = 0xB9CA830u;
    static constexpr ::std::uintptr_t kRva_Bridge2Native = 0xB9CA8E0u;
    static constexpr ::std::uintptr_t kRva_Bridge2Native_2 = 0xB9CAB00u;
    static constexpr ::std::uintptr_t kRva_Bridge2Native_3 = 0xB9C9D70u;
    static constexpr ::std::uintptr_t kRva_OnShowUI = 0xB9CAE60u;
    static constexpr ::std::uintptr_t kRva_OnCloseUI = 0xB9CAF60u;
    static constexpr ::std::uintptr_t kRva_OnUpdateUI = 0xB9CB050u;
    static constexpr ::std::uintptr_t kRva_OnNotifyMessage = 0xB9CB180u;
    static constexpr ::std::uintptr_t kRva_AddTime = 0xB9CB320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKUIManager_TypeDefinitionIndex = 48759u;
#pragma pack(push, 1)
class MiHoYoSDKUIManager : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c = ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIManager__u_u_c;
    using u_u_c_u_DisplayClass16_0 = ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIManager__u_u_c_u_DisplayClass16_0;
    using m_AddTime_d_u_22 = ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIManager__m_AddTime_d_u_22;
    ::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIContainer*>* m_dicUIInstance; // 0x18
    ::Il2CppList<::System::String*>* m_lstShowingPluginUI; // 0x20
    ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::Int32>*>* m_dicUIActions; // 0x28
    ::System::Boolean m_bIsExternalPluginUIRegistered; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIManager** StaticGet_sm_instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PluginUI::MiHoYoSDKUIManager**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKUIManager_TypeDefinitionIndex, 0x9C40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9C9220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetInstance = ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIManager* (*)(const ::MethodInfo*);
    struct Hook_GetInstance { static constexpr ::std::uintptr_t rva = 0xB9C9320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInstance"; using Fn = Fn_GetInstance; };
    static ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIManager* GetInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_GETINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PluginUI::MiHoYoSDKUIManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_GETINSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RegisterPluginUI = ::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIContainer*, const ::MethodInfo*);
    struct Hook_RegisterPluginUI { static constexpr ::std::uintptr_t rva = 0xB9C93C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPluginUI"; using Fn = Fn_RegisterPluginUI; };
    ::System::Void RegisterPluginUI(::System::String* a1, ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIContainer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_REGISTERPLUGINUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIContainer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_REGISTERPLUGINUI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RegisterPluginUI_2 = ::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIContainer*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RegisterPluginUI_2 { static constexpr ::std::uintptr_t rva = 0xB9C93E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPluginUI"; using Fn = Fn_RegisterPluginUI_2; };
    ::System::Void RegisterPluginUI_2(::System::String* a1, ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIContainer* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_REGISTERPLUGINUI_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIContainer*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_REGISTERPLUGINUI_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetRegisteredPluginUINames = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRegisteredPluginUINames { static constexpr ::std::uintptr_t rva = 0xB9C9640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRegisteredPluginUINames"; using Fn = Fn_GetRegisteredPluginUINames; };
    ::Il2CppList<::System::String*>* GetRegisteredPluginUINames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_GETREGISTEREDPLUGINUINAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_GETREGISTEREDPLUGINUINAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ManuallyShowPluginUI = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ManuallyShowPluginUI { static constexpr ::std::uintptr_t rva = 0xB9C9880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManuallyShowPluginUI"; using Fn = Fn_ManuallyShowPluginUI; };
    ::System::Void ManuallyShowPluginUI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_MANUALLYSHOWPLUGINUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_MANUALLYSHOWPLUGINUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsUsingPluginUI = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsUsingPluginUI { static constexpr ::std::uintptr_t rva = 0xB9C9900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUsingPluginUI"; using Fn = Fn_IsUsingPluginUI; };
    ::System::Boolean IsUsingPluginUI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_ISUSINGPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_ISUSINGPLUGINUI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsRegisteredPluginUI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsRegisteredPluginUI { static constexpr ::std::uintptr_t rva = 0xB9C9A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRegisteredPluginUI"; using Fn = Fn_IsRegisteredPluginUI; };
    ::System::Boolean IsRegisteredPluginUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_ISREGISTEREDPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_ISREGISTEREDPLUGINUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNativeUICount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNativeUICount { static constexpr ::std::uintptr_t rva = 0xB9C9A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNativeUICount"; using Fn = Fn_GetNativeUICount; };
    ::System::Int32 GetNativeUICount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_GETNATIVEUICOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_GETNATIVEUICOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPluginUI = ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIContainer* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetPluginUI { static constexpr ::std::uintptr_t rva = 0xB9C9920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPluginUI"; using Fn = Fn_GetPluginUI; };
    ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIContainer* GetPluginUI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_GETPLUGINUI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PluginUI::MiHoYoSDKUIContainer* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_GETPLUGINUI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PluginUIShow = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::MiHoYo::SDK::PluginUI::MiHoYoSDKBridgeUIElement*>*, const ::MethodInfo*);
    struct Hook_PluginUIShow { static constexpr ::std::uintptr_t rva = 0xB9C9B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PluginUIShow"; using Fn = Fn_PluginUIShow; };
    ::System::Void PluginUIShow(::System::String* a1, ::Il2CppList<::MiHoYo::SDK::PluginUI::MiHoYoSDKBridgeUIElement*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_PLUGINUISHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::MiHoYo::SDK::PluginUI::MiHoYoSDKBridgeUIElement*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_PLUGINUISHOW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PluginUIClose = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PluginUIClose { static constexpr ::std::uintptr_t rva = 0xB9CA300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PluginUIClose"; using Fn = Fn_PluginUIClose; };
    ::System::Void PluginUIClose(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_PLUGINUICLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_PLUGINUICLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PluginUIClearActions = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PluginUIClearActions { static constexpr ::std::uintptr_t rva = 0xB9CA4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PluginUIClearActions"; using Fn = Fn_PluginUIClearActions; };
    ::System::Void PluginUIClearActions(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_PLUGINUICLEARACTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_PLUGINUICLEARACTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PluginUIUpdateElements = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::MiHoYo::SDK::PluginUI::MiHoYoSDKBridgeUIElement*>*, const ::MethodInfo*);
    struct Hook_PluginUIUpdateElements { static constexpr ::std::uintptr_t rva = 0xB9CA7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PluginUIUpdateElements"; using Fn = Fn_PluginUIUpdateElements; };
    ::System::Void PluginUIUpdateElements(::System::String* a1, ::Il2CppList<::MiHoYo::SDK::PluginUI::MiHoYoSDKBridgeUIElement*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_PLUGINUIUPDATEELEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::MiHoYo::SDK::PluginUI::MiHoYoSDKBridgeUIElement*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_PLUGINUIUPDATEELEMENTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PluginUINotifyMessage = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_PluginUINotifyMessage { static constexpr ::std::uintptr_t rva = 0xB9CA830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PluginUINotifyMessage"; using Fn = Fn_PluginUINotifyMessage; };
    ::System::Void PluginUINotifyMessage(::System::String* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_PLUGINUINOTIFYMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_PLUGINUINOTIFYMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Bridge2Native = ::Il2CppList<::MiHoYo::SDK::PluginUI::MiHoYoSDKUIListItem*>* (*)(void*, ::System::String*, ::Il2CppList<::MiHoYo::SDK::PluginUI::MiHoYoSDKBridgeUIListItem*>*, const ::MethodInfo*);
    struct Hook_Bridge2Native { static constexpr ::std::uintptr_t rva = 0xB9CA8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bridge2Native"; using Fn = Fn_Bridge2Native; };
    ::Il2CppList<::MiHoYo::SDK::PluginUI::MiHoYoSDKUIListItem*>* Bridge2Native(::System::String* a1, ::Il2CppList<::MiHoYo::SDK::PluginUI::MiHoYoSDKBridgeUIListItem*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_BRIDGE2NATIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::MiHoYo::SDK::PluginUI::MiHoYoSDKUIListItem*>* (*)(void*, ::System::String*, ::Il2CppList<::MiHoYo::SDK::PluginUI::MiHoYoSDKBridgeUIListItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_BRIDGE2NATIVE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Bridge2Native_2 = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Bridge2Native_2 { static constexpr ::std::uintptr_t rva = 0xB9CAB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bridge2Native"; using Fn = Fn_Bridge2Native_2; };
    ::Il2CppObject* Bridge2Native_2(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_BRIDGE2NATIVE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_BRIDGE2NATIVE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Bridge2Native_3 = ::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIElement*>* (*)(void*, ::System::String*, ::Il2CppList<::MiHoYo::SDK::PluginUI::MiHoYoSDKBridgeUIElement*>*, const ::MethodInfo*);
    struct Hook_Bridge2Native_3 { static constexpr ::std::uintptr_t rva = 0xB9C9D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bridge2Native"; using Fn = Fn_Bridge2Native_3; };
    ::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIElement*>* Bridge2Native_3(::System::String* a1, ::Il2CppList<::MiHoYo::SDK::PluginUI::MiHoYoSDKBridgeUIElement*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_BRIDGE2NATIVE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIElement*>* (*)(void*, ::System::String*, ::Il2CppList<::MiHoYo::SDK::PluginUI::MiHoYoSDKBridgeUIElement*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_BRIDGE2NATIVE_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnShowUI = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnShowUI { static constexpr ::std::uintptr_t rva = 0xB9CAE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnShowUI"; using Fn = Fn_OnShowUI; };
    ::System::Void OnShowUI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_ONSHOWUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_ONSHOWUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCloseUI = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnCloseUI { static constexpr ::std::uintptr_t rva = 0xB9CAF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCloseUI"; using Fn = Fn_OnCloseUI; };
    ::System::Void OnCloseUI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_ONCLOSEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_ONCLOSEUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnUpdateUI = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnUpdateUI { static constexpr ::std::uintptr_t rva = 0xB9CB050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUpdateUI"; using Fn = Fn_OnUpdateUI; };
    ::System::Void OnUpdateUI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_ONUPDATEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_ONUPDATEUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnNotifyMessage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnNotifyMessage { static constexpr ::std::uintptr_t rva = 0xB9CB180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNotifyMessage"; using Fn = Fn_OnNotifyMessage; };
    ::System::Void OnNotifyMessage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_ONNOTIFYMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_ONNOTIFYMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddTime = ::System::Collections::IEnumerator* (*)(void*, ::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_AddTime { static constexpr ::std::uintptr_t rva = 0xB9CB320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTime"; using Fn = Fn_AddTime; };
    ::System::Collections::IEnumerator* AddTime(::System::Single a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_ADDTIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_ADDTIME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKUIManager) == 0x38, "MiHoYoSDKUIManager size mismatch");
static_assert(offsetof(MiHoYoSDKUIManager, m_dicUIInstance) == 0x18, "MiHoYoSDKUIManager.m_dicUIInstance offset mismatch");
static_assert(offsetof(MiHoYoSDKUIManager, m_lstShowingPluginUI) == 0x20, "MiHoYoSDKUIManager.m_lstShowingPluginUI offset mismatch");
static_assert(offsetof(MiHoYoSDKUIManager, m_dicUIActions) == 0x28, "MiHoYoSDKUIManager.m_dicUIActions offset mismatch");
static_assert(offsetof(MiHoYoSDKUIManager, m_bIsExternalPluginUIRegistered) == 0x30, "MiHoYoSDKUIManager.m_bIsExternalPluginUIRegistered offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/mi/MiHoYoSDKUIContainer.h"

#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_CTOR_OFFSET UNITYSDK_OFFSET(0xB9B2E00)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB9B2D50)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_ONSHOW_OFFSET UNITYSDK_OFFSET(0xB9B2E80)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_ONCLOSE_OFFSET UNITYSDK_OFFSET(0xB9B34A0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_DOSHOW_OFFSET UNITYSDK_OFFSET(0xB9B2F40)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_REGISTERDELEGATE_OFFSET UNITYSDK_OFFSET(0xB9B3670)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_UNREGISTERDELEGATE_OFFSET UNITYSDK_OFFSET(0xB9B3980)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_DOCLOSE_OFFSET UNITYSDK_OFFSET(0xB9B35F0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_ONNOTICEEXPANDDROPDOWN_OFFSET UNITYSDK_OFFSET(0xB9B3A90)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_ONCOLLAPSELIST_OFFSET UNITYSDK_OFFSET(0xB9B3B80)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_ONSHOWELEMENT_OFFSET UNITYSDK_OFFSET(0xB9B3C70)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_ONHIDEELEMENT_OFFSET UNITYSDK_OFFSET(0xB9B3EF0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_SHOWELEMENT_OFFSET UNITYSDK_OFFSET(0xB9B3C80)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_REGISTERDELEGATE_B_7_0_OFFSET UNITYSDK_OFFSET(0xB9B3F00)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_REGISTERDELEGATE_B_7_1_OFFSET UNITYSDK_OFFSET(0xB9B3F40)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_REGISTERDELEGATE_B_7_2_OFFSET UNITYSDK_OFFSET(0xB9B3F80)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_REGISTERDELEGATE_B_7_3_OFFSET UNITYSDK_OFFSET(0xB9B3FC0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_REGISTERDELEGATE_B_7_4_OFFSET UNITYSDK_OFFSET(0xB9B4020)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_REGISTERDELEGATE_B_7_5_OFFSET UNITYSDK_OFFSET(0xB9B4100)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct HoYoSDKAccountList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48608u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_bIsAccountListExpand = 0x18u;
    static constexpr ::std::size_t kField_m_bIsIgonreFoldAndUnfoldEvent = 0x19u;
    static constexpr ::std::uint32_t kStatic__instance = 0x6E50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9B2E00u;
    static constexpr ::std::uintptr_t kRva_Instance = 0xB9B2D50u;
    static constexpr ::std::uintptr_t kRva_OnShow = 0xB9B2E80u;
    static constexpr int kSlot_OnShow = 4;
    static constexpr ::std::uintptr_t kRva_OnClose = 0xB9B34A0u;
    static constexpr int kSlot_OnClose = 5;
    static constexpr ::std::uintptr_t kRva_DoShow = 0xB9B2F40u;
    static constexpr ::std::uintptr_t kRva_RegisterDelegate = 0xB9B3670u;
    static constexpr ::std::uintptr_t kRva_UnRegisterDelegate = 0xB9B3980u;
    static constexpr ::std::uintptr_t kRva_DoClose = 0xB9B35F0u;
    static constexpr ::std::uintptr_t kRva_OnNoticeExpandDropdown = 0xB9B3A90u;
    static constexpr ::std::uintptr_t kRva_OnCollapseList = 0xB9B3B80u;
    static constexpr ::std::uintptr_t kRva_OnShowElement = 0xB9B3C70u;
    static constexpr int kSlot_OnShowElement = 7;
    static constexpr ::std::uintptr_t kRva_OnHideElement = 0xB9B3EF0u;
    static constexpr int kSlot_OnHideElement = 8;
    static constexpr ::std::uintptr_t kRva_ShowElement = 0xB9B3C80u;
    static constexpr ::std::uintptr_t kRva_m_RegisterDelegate_b_u_7_0 = 0xB9B3F00u;
    static constexpr ::std::uintptr_t kRva_m_RegisterDelegate_b_u_7_1 = 0xB9B3F40u;
    static constexpr ::std::uintptr_t kRva_m_RegisterDelegate_b_u_7_2 = 0xB9B3F80u;
    static constexpr ::std::uintptr_t kRva_m_RegisterDelegate_b_u_7_3 = 0xB9B3FC0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterDelegate_b_u_7_4 = 0xB9B4020u;
    static constexpr ::std::uintptr_t kRva_m_RegisterDelegate_b_u_7_5 = 0xB9B4100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKAccountList_TypeDefinitionIndex = 48608u;
#pragma pack(push, 1)
class HoYoSDKAccountList : public ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIContainer {
public:
    using u_u_c = ::MiHoYo::SDK::PluginUI::HoYoSDKAccountList__u_u_c;
    using u_u_c_u_DisplayClass7_0 = ::MiHoYo::SDK::PluginUI::HoYoSDKAccountList__u_u_c_u_DisplayClass7_0;
    ::System::Boolean m_bIsAccountListExpand; // 0x18
    ::System::Boolean m_bIsIgonreFoldAndUnfoldEvent; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PluginUI::HoYoSDKAccountList** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PluginUI::HoYoSDKAccountList**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoSDKAccountList_TypeDefinitionIndex, 0x6E50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9B2E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Instance = ::MiHoYo::SDK::PluginUI::HoYoSDKAccountList* (*)(const ::MethodInfo*);
    struct Hook_Instance { static constexpr ::std::uintptr_t rva = 0xB9B2D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Instance"; using Fn = Fn_Instance; };
    static ::MiHoYo::SDK::PluginUI::HoYoSDKAccountList* Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PluginUI::HoYoSDKAccountList* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnShow { static constexpr ::std::uintptr_t rva = 0xB9B2E80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnShow"; using Fn = Fn_OnShow; };
    ::System::Void OnShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_ONSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_ONSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnShow() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClose { static constexpr ::std::uintptr_t rva = 0xB9B34A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnClose"; using Fn = Fn_OnClose; };
    ::System::Void OnClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_ONCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_ONCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DoShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoShow { static constexpr ::std::uintptr_t rva = 0xB9B2F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoShow"; using Fn = Fn_DoShow; };
    ::System::Void DoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_DOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_DOSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterDelegate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegisterDelegate { static constexpr ::std::uintptr_t rva = 0xB9B3670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterDelegate"; using Fn = Fn_RegisterDelegate; };
    ::System::Void RegisterDelegate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_REGISTERDELEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_REGISTERDELEGATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnRegisterDelegate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnRegisterDelegate { static constexpr ::std::uintptr_t rva = 0xB9B3980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterDelegate"; using Fn = Fn_UnRegisterDelegate; };
    ::System::Void UnRegisterDelegate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_UNREGISTERDELEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_UNREGISTERDELEGATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoClose { static constexpr ::std::uintptr_t rva = 0xB9B35F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoClose"; using Fn = Fn_DoClose; };
    ::System::Void DoClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_DOCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_DOCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnNoticeExpandDropdown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnNoticeExpandDropdown { static constexpr ::std::uintptr_t rva = 0xB9B3A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNoticeExpandDropdown"; using Fn = Fn_OnNoticeExpandDropdown; };
    ::System::Void OnNoticeExpandDropdown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_ONNOTICEEXPANDDROPDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_ONNOTICEEXPANDDROPDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCollapseList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCollapseList { static constexpr ::std::uintptr_t rva = 0xB9B3B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollapseList"; using Fn = Fn_OnCollapseList; };
    ::System::Void OnCollapseList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_ONCOLLAPSELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_ONCOLLAPSELIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnShowElement = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_OnShowElement { static constexpr ::std::uintptr_t rva = 0xB9B3C70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnShowElement"; using Fn = Fn_OnShowElement; };
    ::System::Void OnShowElement(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_ONSHOWELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_ONSHOWELEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnShowElement(::Il2CppList<::System::String*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_OnHideElement = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_OnHideElement { static constexpr ::std::uintptr_t rva = 0xB9B3EF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnHideElement"; using Fn = Fn_OnHideElement; };
    ::System::Void OnHideElement(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_ONHIDEELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_ONHIDEELEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnHideElement(::Il2CppList<::System::String*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ShowElement = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowElement { static constexpr ::std::uintptr_t rva = 0xB9B3C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowElement"; using Fn = Fn_ShowElement; };
    ::System::Void ShowElement(::Il2CppList<::System::String*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_SHOWELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_SHOWELEMENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RegisterDelegate_b_u_7_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterDelegate_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xB9B3F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterDelegate>b__7_0"; using Fn = Fn_m_RegisterDelegate_b_u_7_0; };
    ::System::Void m_RegisterDelegate_b_u_7_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_REGISTERDELEGATE_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_REGISTERDELEGATE_B_7_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterDelegate_b_u_7_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterDelegate_b_u_7_1 { static constexpr ::std::uintptr_t rva = 0xB9B3F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterDelegate>b__7_1"; using Fn = Fn_m_RegisterDelegate_b_u_7_1; };
    ::System::Void m_RegisterDelegate_b_u_7_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_REGISTERDELEGATE_B_7_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_REGISTERDELEGATE_B_7_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterDelegate_b_u_7_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterDelegate_b_u_7_2 { static constexpr ::std::uintptr_t rva = 0xB9B3F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterDelegate>b__7_2"; using Fn = Fn_m_RegisterDelegate_b_u_7_2; };
    ::System::Void m_RegisterDelegate_b_u_7_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_REGISTERDELEGATE_B_7_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_REGISTERDELEGATE_B_7_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterDelegate_b_u_7_3 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_RegisterDelegate_b_u_7_3 { static constexpr ::std::uintptr_t rva = 0xB9B3FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterDelegate>b__7_3"; using Fn = Fn_m_RegisterDelegate_b_u_7_3; };
    ::System::Void m_RegisterDelegate_b_u_7_3(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_REGISTERDELEGATE_B_7_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_REGISTERDELEGATE_B_7_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RegisterDelegate_b_u_7_4 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RegisterDelegate_b_u_7_4 { static constexpr ::std::uintptr_t rva = 0xB9B4020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterDelegate>b__7_4"; using Fn = Fn_m_RegisterDelegate_b_u_7_4; };
    ::System::Void m_RegisterDelegate_b_u_7_4(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_REGISTERDELEGATE_B_7_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_REGISTERDELEGATE_B_7_4_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RegisterDelegate_b_u_7_5 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterDelegate_b_u_7_5 { static constexpr ::std::uintptr_t rva = 0xB9B4100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterDelegate>b__7_5"; using Fn = Fn_m_RegisterDelegate_b_u_7_5; };
    ::System::Void m_RegisterDelegate_b_u_7_5(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_REGISTERDELEGATE_B_7_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_REGISTERDELEGATE_B_7_5_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKAccountList) == 0x20, "HoYoSDKAccountList size mismatch");
static_assert(offsetof(HoYoSDKAccountList, m_bIsAccountListExpand) == 0x18, "HoYoSDKAccountList.m_bIsAccountListExpand offset mismatch");
static_assert(offsetof(HoYoSDKAccountList, m_bIsIgonreFoldAndUnfoldEvent) == 0x19, "HoYoSDKAccountList.m_bIsIgonreFoldAndUnfoldEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI

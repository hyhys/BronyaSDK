#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/th/ThirdpartyMethod.h"

#define MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFD0FF0)
#define MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_GET_ONCANCELBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD0660)
#define MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_SET_ONCANCELBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD0670)
#define MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_GET_ONRETRYBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD0680)
#define MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_SET_ONRETRYBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD0690)
#define MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_HIDE_OFFSET UNITYSDK_OFFSET(0x1DFD06A0)
#define MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFD07B0)
#define MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_UPDATESTATE_OFFSET UNITYSDK_OFFSET(0x1DFD0AE0)
#define MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_UPDATEPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DFD0AF0)
#define MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_SHOWTHIRDPARTYOAUTHPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DFD07C0)
#define MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_HIDETHIRDPARTYOAUTHPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DFD06B0)
#define MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_SHOWTHIRDPARTYOAUTHPLUGINUI_B_13_0_OFFSET UNITYSDK_OFFSET(0x1DFD1000)
#define MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_SHOWTHIRDPARTYOAUTHPLUGINUI_B_13_1_OFFSET UNITYSDK_OFFSET(0x1DFD1020)

namespace MiHoYo::SDK::UI::External::OS {
namespace offsets {
struct ThirdpartyOAuthWaitingPluginUI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8484u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnRetryBtnClicked_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OnCancelBtnClicked_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_loginMethod = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFD0FF0u;
    static constexpr ::std::uintptr_t kRva_get_OnCancelBtnClicked = 0x1DFD0660u;
    static constexpr int kSlot_get_OnCancelBtnClicked = 4;
    static constexpr ::std::uintptr_t kRva_set_OnCancelBtnClicked = 0x1DFD0670u;
    static constexpr int kSlot_set_OnCancelBtnClicked = 5;
    static constexpr ::std::uintptr_t kRva_get_OnRetryBtnClicked = 0x1DFD0680u;
    static constexpr int kSlot_get_OnRetryBtnClicked = 6;
    static constexpr ::std::uintptr_t kRva_set_OnRetryBtnClicked = 0x1DFD0690u;
    static constexpr int kSlot_set_OnRetryBtnClicked = 7;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DFD06A0u;
    static constexpr int kSlot_Hide = 10;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DFD07B0u;
    static constexpr int kSlot_Show = 8;
    static constexpr ::std::uintptr_t kRva_UpdateState = 0x1DFD0AE0u;
    static constexpr int kSlot_UpdateState = 9;
    static constexpr ::std::uintptr_t kRva_UpdatePluginUI = 0x1DFD0AF0u;
    static constexpr ::std::uintptr_t kRva_ShowThirdPartyOAuthPluginUI = 0x1DFD07C0u;
    static constexpr ::std::uintptr_t kRva_HideThirdPartyOAuthPluginUI = 0x1DFD06B0u;
    static constexpr ::std::uintptr_t kRva_m_ShowThirdPartyOAuthPluginUI_b_u_13_0 = 0x1DFD1000u;
    static constexpr ::std::uintptr_t kRva_m_ShowThirdPartyOAuthPluginUI_b_u_13_1 = 0x1DFD1020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThirdpartyOAuthWaitingPluginUI_TypeDefinitionIndex = 8484u;
#pragma pack(push, 1)
class ThirdpartyOAuthWaitingPluginUI : public ::Il2CppObject {
public:
    ::System::Action* m_OnRetryBtnClicked_k_u_BackingField; // 0x10
    ::System::Action* m_OnCancelBtnClicked_k_u_BackingField; // 0x18
    ::MiHoYo::SDK::PC::OS::ThirdpartyMethod loginMethod; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFD0FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnCancelBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnCancelBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD0660u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OnCancelBtnClicked"; using Fn = Fn_get_OnCancelBtnClicked; };
    ::System::Action* get_OnCancelBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_GET_ONCANCELBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_GET_ONCANCELBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnCancelBtnClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_OnCancelBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnCancelBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD0670u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_OnCancelBtnClicked"; using Fn = Fn_set_OnCancelBtnClicked; };
    ::System::Void set_OnCancelBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_SET_ONCANCELBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_SET_ONCANCELBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnCancelBtnClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_OnRetryBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnRetryBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD0680u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_OnRetryBtnClicked"; using Fn = Fn_get_OnRetryBtnClicked; };
    ::System::Action* get_OnRetryBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_GET_ONRETRYBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_GET_ONRETRYBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnRetryBtnClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_OnRetryBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnRetryBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD0690u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_OnRetryBtnClicked"; using Fn = Fn_set_OnRetryBtnClicked; };
    ::System::Void set_OnRetryBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_SET_ONRETRYBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_SET_ONRETRYBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnRetryBtnClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DFD06A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Hide() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Show = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::ThirdpartyMethod, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DFD07B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(::MiHoYo::SDK::PC::OS::ThirdpartyMethod a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::ThirdpartyMethod, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_SHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Show(::MiHoYo::SDK::PC::OS::ThirdpartyMethod a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_UpdateState = ::System::Void (*)(void*, ::MiHoYo::SDK::UI::OS::ThirdpartyOAuthState, const ::MethodInfo*);
    struct Hook_UpdateState { static constexpr ::std::uintptr_t rva = 0x1DFD0AE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UpdateState"; using Fn = Fn_UpdateState; };
    ::System::Void UpdateState(::MiHoYo::SDK::UI::OS::ThirdpartyOAuthState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_UPDATESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::UI::OS::ThirdpartyOAuthState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_UPDATESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateState(::MiHoYo::SDK::UI::OS::ThirdpartyOAuthState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_UpdatePluginUI = ::System::Void (*)(void*, ::MiHoYo::SDK::UI::OS::ThirdpartyOAuthState, const ::MethodInfo*);
    struct Hook_UpdatePluginUI { static constexpr ::std::uintptr_t rva = 0x1DFD0AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePluginUI"; using Fn = Fn_UpdatePluginUI; };
    ::System::Void UpdatePluginUI(::MiHoYo::SDK::UI::OS::ThirdpartyOAuthState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_UPDATEPLUGINUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::UI::OS::ThirdpartyOAuthState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_UPDATEPLUGINUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowThirdPartyOAuthPluginUI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShowThirdPartyOAuthPluginUI { static constexpr ::std::uintptr_t rva = 0x1DFD07C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowThirdPartyOAuthPluginUI"; using Fn = Fn_ShowThirdPartyOAuthPluginUI; };
    ::System::Boolean ShowThirdPartyOAuthPluginUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_SHOWTHIRDPARTYOAUTHPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_SHOWTHIRDPARTYOAUTHPLUGINUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HideThirdPartyOAuthPluginUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideThirdPartyOAuthPluginUI { static constexpr ::std::uintptr_t rva = 0x1DFD06B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideThirdPartyOAuthPluginUI"; using Fn = Fn_HideThirdPartyOAuthPluginUI; };
    ::System::Void HideThirdPartyOAuthPluginUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_HIDETHIRDPARTYOAUTHPLUGINUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_HIDETHIRDPARTYOAUTHPLUGINUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowThirdPartyOAuthPluginUI_b_u_13_0 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowThirdPartyOAuthPluginUI_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0x1DFD1000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowThirdPartyOAuthPluginUI>b__13_0"; using Fn = Fn_m_ShowThirdPartyOAuthPluginUI_b_u_13_0; };
    ::System::Void m_ShowThirdPartyOAuthPluginUI_b_u_13_0(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_SHOWTHIRDPARTYOAUTHPLUGINUI_B_13_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_SHOWTHIRDPARTYOAUTHPLUGINUI_B_13_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowThirdPartyOAuthPluginUI_b_u_13_1 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowThirdPartyOAuthPluginUI_b_u_13_1 { static constexpr ::std::uintptr_t rva = 0x1DFD1020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowThirdPartyOAuthPluginUI>b__13_1"; using Fn = Fn_m_ShowThirdPartyOAuthPluginUI_b_u_13_1; };
    ::System::Void m_ShowThirdPartyOAuthPluginUI_b_u_13_1(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_SHOWTHIRDPARTYOAUTHPLUGINUI_B_13_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_THIRDPARTYOAUTHWAITINGPLUGINUI_SHOWTHIRDPARTYOAUTHPLUGINUI_B_13_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThirdpartyOAuthWaitingPluginUI) == 0x28, "ThirdpartyOAuthWaitingPluginUI size mismatch");
static_assert(offsetof(ThirdpartyOAuthWaitingPluginUI, m_OnRetryBtnClicked_k_u_BackingField) == 0x10, "ThirdpartyOAuthWaitingPluginUI.m_OnRetryBtnClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(ThirdpartyOAuthWaitingPluginUI, m_OnCancelBtnClicked_k_u_BackingField) == 0x18, "ThirdpartyOAuthWaitingPluginUI.m_OnCancelBtnClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(ThirdpartyOAuthWaitingPluginUI, loginMethod) == 0x20, "ThirdpartyOAuthWaitingPluginUI.loginMethod offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI::External::OS

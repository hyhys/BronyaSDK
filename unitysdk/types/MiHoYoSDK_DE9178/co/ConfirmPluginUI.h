#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UI_EXTERNAL_OS_CONFIRMPLUGINUI_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFCF4F0)
#define MIHOYO_SDK_UI_EXTERNAL_OS_CONFIRMPLUGINUI_GET_ONCANCELBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFCEF20)
#define MIHOYO_SDK_UI_EXTERNAL_OS_CONFIRMPLUGINUI_SET_ONCANCELBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFCEF30)
#define MIHOYO_SDK_UI_EXTERNAL_OS_CONFIRMPLUGINUI_GET_ONCONFIRMBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFCEF40)
#define MIHOYO_SDK_UI_EXTERNAL_OS_CONFIRMPLUGINUI_SET_ONCONFIRMBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFCEF50)
#define MIHOYO_SDK_UI_EXTERNAL_OS_CONFIRMPLUGINUI_SHOWPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DFCEF60)
#define MIHOYO_SDK_UI_EXTERNAL_OS_CONFIRMPLUGINUI_HIDEPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DFCF430)
#define MIHOYO_SDK_UI_EXTERNAL_OS_CONFIRMPLUGINUI_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFCF4D0)
#define MIHOYO_SDK_UI_EXTERNAL_OS_CONFIRMPLUGINUI_HIDE_OFFSET UNITYSDK_OFFSET(0x1DFCF4E0)
#define MIHOYO_SDK_UI_EXTERNAL_OS_CONFIRMPLUGINUI_SHOWPLUGINUI_B_8_0_OFFSET UNITYSDK_OFFSET(0x1DFCF500)
#define MIHOYO_SDK_UI_EXTERNAL_OS_CONFIRMPLUGINUI_SHOWPLUGINUI_B_8_1_OFFSET UNITYSDK_OFFSET(0x1DFCF530)

namespace MiHoYo::SDK::UI::External::OS {
namespace offsets {
struct ConfirmPluginUI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8479u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnConfirmBtnClicked_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OnCancelBtnClicked_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFCF4F0u;
    static constexpr ::std::uintptr_t kRva_get_OnCancelBtnClicked = 0x1DFCEF20u;
    static constexpr int kSlot_get_OnCancelBtnClicked = 4;
    static constexpr ::std::uintptr_t kRva_set_OnCancelBtnClicked = 0x1DFCEF30u;
    static constexpr int kSlot_set_OnCancelBtnClicked = 5;
    static constexpr ::std::uintptr_t kRva_get_OnConfirmBtnClicked = 0x1DFCEF40u;
    static constexpr int kSlot_get_OnConfirmBtnClicked = 6;
    static constexpr ::std::uintptr_t kRva_set_OnConfirmBtnClicked = 0x1DFCEF50u;
    static constexpr int kSlot_set_OnConfirmBtnClicked = 7;
    static constexpr ::std::uintptr_t kRva_ShowPluginUI = 0x1DFCEF60u;
    static constexpr ::std::uintptr_t kRva_HidePluginUI = 0x1DFCF430u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DFCF4D0u;
    static constexpr int kSlot_Show = 8;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DFCF4E0u;
    static constexpr int kSlot_Hide = 9;
    static constexpr ::std::uintptr_t kRva_m_ShowPluginUI_b_u_8_0 = 0x1DFCF500u;
    static constexpr ::std::uintptr_t kRva_m_ShowPluginUI_b_u_8_1 = 0x1DFCF530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfirmPluginUI_TypeDefinitionIndex = 8479u;
#pragma pack(push, 1)
class ConfirmPluginUI : public ::Il2CppObject {
public:
    ::System::Action* m_OnConfirmBtnClicked_k_u_BackingField; // 0x10
    ::System::Action* m_OnCancelBtnClicked_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFCF4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_CONFIRMPLUGINUI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_CONFIRMPLUGINUI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnCancelBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnCancelBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFCEF20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OnCancelBtnClicked"; using Fn = Fn_get_OnCancelBtnClicked; };
    ::System::Action* get_OnCancelBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_CONFIRMPLUGINUI_GET_ONCANCELBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_CONFIRMPLUGINUI_GET_ONCANCELBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnCancelBtnClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_OnCancelBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnCancelBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFCEF30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_OnCancelBtnClicked"; using Fn = Fn_set_OnCancelBtnClicked; };
    ::System::Void set_OnCancelBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_CONFIRMPLUGINUI_SET_ONCANCELBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_CONFIRMPLUGINUI_SET_ONCANCELBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnCancelBtnClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_OnConfirmBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnConfirmBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFCEF40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_OnConfirmBtnClicked"; using Fn = Fn_get_OnConfirmBtnClicked; };
    ::System::Action* get_OnConfirmBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_CONFIRMPLUGINUI_GET_ONCONFIRMBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_CONFIRMPLUGINUI_GET_ONCONFIRMBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnConfirmBtnClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_OnConfirmBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnConfirmBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFCEF50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_OnConfirmBtnClicked"; using Fn = Fn_set_OnConfirmBtnClicked; };
    ::System::Void set_OnConfirmBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_CONFIRMPLUGINUI_SET_ONCONFIRMBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_CONFIRMPLUGINUI_SET_ONCONFIRMBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnConfirmBtnClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_ShowPluginUI = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowPluginUI { static constexpr ::std::uintptr_t rva = 0x1DFCEF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPluginUI"; using Fn = Fn_ShowPluginUI; };
    ::System::Boolean ShowPluginUI(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_CONFIRMPLUGINUI_SHOWPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_CONFIRMPLUGINUI_SHOWPLUGINUI_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HidePluginUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HidePluginUI { static constexpr ::std::uintptr_t rva = 0x1DFCF430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HidePluginUI"; using Fn = Fn_HidePluginUI; };
    ::System::Void HidePluginUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_CONFIRMPLUGINUI_HIDEPLUGINUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_CONFIRMPLUGINUI_HIDEPLUGINUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DFCF4D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_CONFIRMPLUGINUI_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_CONFIRMPLUGINUI_SHOW_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Show(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DFCF4E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_CONFIRMPLUGINUI_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_CONFIRMPLUGINUI_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Hide() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_ShowPluginUI_b_u_8_0 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowPluginUI_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0x1DFCF500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowPluginUI>b__8_0"; using Fn = Fn_m_ShowPluginUI_b_u_8_0; };
    ::System::Void m_ShowPluginUI_b_u_8_0(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_CONFIRMPLUGINUI_SHOWPLUGINUI_B_8_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_CONFIRMPLUGINUI_SHOWPLUGINUI_B_8_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowPluginUI_b_u_8_1 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowPluginUI_b_u_8_1 { static constexpr ::std::uintptr_t rva = 0x1DFCF530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowPluginUI>b__8_1"; using Fn = Fn_m_ShowPluginUI_b_u_8_1; };
    ::System::Void m_ShowPluginUI_b_u_8_1(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_CONFIRMPLUGINUI_SHOWPLUGINUI_B_8_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_CONFIRMPLUGINUI_SHOWPLUGINUI_B_8_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfirmPluginUI) == 0x20, "ConfirmPluginUI size mismatch");
static_assert(offsetof(ConfirmPluginUI, m_OnConfirmBtnClicked_k_u_BackingField) == 0x10, "ConfirmPluginUI.m_OnConfirmBtnClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(ConfirmPluginUI, m_OnCancelBtnClicked_k_u_BackingField) == 0x18, "ConfirmPluginUI.m_OnCancelBtnClicked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI::External::OS

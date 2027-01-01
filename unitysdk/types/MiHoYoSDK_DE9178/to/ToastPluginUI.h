#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UI_EXTERNAL_OS_TOASTPLUGINUI_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFD1BB0)
#define MIHOYO_SDK_UI_EXTERNAL_OS_TOASTPLUGINUI_SET_ONTOASTCOMPLETED_OFFSET UNITYSDK_OFFSET(0x1DFD17D0)
#define MIHOYO_SDK_UI_EXTERNAL_OS_TOASTPLUGINUI_GET_ONTOASTCOMPLETED_OFFSET UNITYSDK_OFFSET(0x1DFD17E0)
#define MIHOYO_SDK_UI_EXTERNAL_OS_TOASTPLUGINUI_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFD17F0)
#define MIHOYO_SDK_UI_EXTERNAL_OS_TOASTPLUGINUI_SHOW_B_4_0_OFFSET UNITYSDK_OFFSET(0x1DFD1BC0)

namespace MiHoYo::SDK::UI::External::OS {
namespace offsets {
struct ToastPluginUI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8486u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnToastCompleted_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFD1BB0u;
    static constexpr ::std::uintptr_t kRva_set_OnToastCompleted = 0x1DFD17D0u;
    static constexpr ::std::uintptr_t kRva_get_OnToastCompleted = 0x1DFD17E0u;
    static constexpr int kSlot_get_OnToastCompleted = 4;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DFD17F0u;
    static constexpr int kSlot_Show = 5;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_4_0 = 0x1DFD1BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ToastPluginUI_TypeDefinitionIndex = 8486u;
#pragma pack(push, 1)
class ToastPluginUI : public ::Il2CppObject {
public:
    ::System::Action* m_OnToastCompleted_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFD1BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_TOASTPLUGINUI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_TOASTPLUGINUI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnToastCompleted = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnToastCompleted { static constexpr ::std::uintptr_t rva = 0x1DFD17D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnToastCompleted"; using Fn = Fn_set_OnToastCompleted; };
    ::System::Void set_OnToastCompleted(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_TOASTPLUGINUI_SET_ONTOASTCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_TOASTPLUGINUI_SET_ONTOASTCOMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnToastCompleted = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnToastCompleted { static constexpr ::std::uintptr_t rva = 0x1DFD17E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OnToastCompleted"; using Fn = Fn_get_OnToastCompleted; };
    ::System::Action* get_OnToastCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_TOASTPLUGINUI_GET_ONTOASTCOMPLETED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_TOASTPLUGINUI_GET_ONTOASTCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnToastCompleted() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Show = ::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DFD17F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(::System::String* a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_TOASTPLUGINUI_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_TOASTPLUGINUI_SHOW_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Show(::System::String* a1, ::System::Single a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_m_Show_b_u_4_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0x1DFD1BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__4_0"; using Fn = Fn_m_Show_b_u_4_0; };
    ::System::Void m_Show_b_u_4_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_TOASTPLUGINUI_SHOW_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_TOASTPLUGINUI_SHOW_B_4_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ToastPluginUI) == 0x18, "ToastPluginUI size mismatch");
static_assert(offsetof(ToastPluginUI, m_OnToastCompleted_k_u_BackingField) == 0x10, "ToastPluginUI.m_OnToastCompleted_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI::External::OS

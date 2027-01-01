#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xF8C0FB0)
#define RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xF8C06D0)
#define RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xF8C0E10)
#define RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_BINDING_B_5_2_OFFSET UNITYSDK_OFFSET(0xF8C0FF0)
#define RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_POPULATING_B_6_0_OFFSET UNITYSDK_OFFSET(0xF8C1180)
#define RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_POPULATING_B_6_1_OFFSET UNITYSDK_OFFSET(0xF8C1200)

namespace RPG::Client::Ui::Samples {
namespace offsets {
struct UINavigationFocusSampleControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76824u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NavigationButton = 0x60u;
    static constexpr ::std::size_t kField_m_NavigationArea = 0x68u;
    static constexpr ::std::size_t kField_m_CanvasGroup = 0x70u;
    static constexpr ::std::size_t kField_m_StatusText = 0x78u;
    static constexpr ::std::size_t kField_m_FocusCountText = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8C0FB0u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xF8C06D0u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xF8C0E10u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_5_2 = 0xF8C0FF0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_6_0 = 0xF8C1180u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_6_1 = 0xF8C1200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UINavigationFocusSampleControl_TypeDefinitionIndex = 76824u;
#pragma pack(push, 1)
class UINavigationFocusSampleControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::Ui::Samples::UINavigationFocusSampleControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::UINavigation::UINavigationButton* m_NavigationButton; // 0x60
    ::RPG::UINavigation::UINavigationArea* m_NavigationArea; // 0x68
    ::UnityEngine::CanvasGroup* m_CanvasGroup; // 0x70
    ::RPG::Client::LocalizedText* m_StatusText; // 0x78
    ::RPG::Client::LocalizedText* m_FocusCountText; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8C0FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xF8C06D0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xF8C0E10u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_u_u_Binding_b_u_5_2 = ::Il2CppObject* (*)(void*, ::CAALFIDBNMJ*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_5_2 { static constexpr ::std::uintptr_t rva = 0xF8C0FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__5_2"; using Fn = Fn_u_u_Binding_b_u_5_2; };
    ::Il2CppObject* u_u_Binding_b_u_5_2(::CAALFIDBNMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_BINDING_B_5_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::CAALFIDBNMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_BINDING_B_5_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_6_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xF8C1180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__6_0"; using Fn = Fn_u_u_Populating_b_u_6_0; };
    ::System::Boolean u_u_Populating_b_u_6_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_POPULATING_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_POPULATING_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_6_1 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0xF8C1200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__6_1"; using Fn = Fn_u_u_Populating_b_u_6_1; };
    ::System::Void u_u_Populating_b_u_6_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_POPULATING_B_6_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_POPULATING_B_6_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UINavigationFocusSampleControl) == 0x88, "UINavigationFocusSampleControl size mismatch");
static_assert(offsetof(UINavigationFocusSampleControl, m_NavigationButton) == 0x60, "UINavigationFocusSampleControl.m_NavigationButton offset mismatch");
static_assert(offsetof(UINavigationFocusSampleControl, m_NavigationArea) == 0x68, "UINavigationFocusSampleControl.m_NavigationArea offset mismatch");
static_assert(offsetof(UINavigationFocusSampleControl, m_CanvasGroup) == 0x70, "UINavigationFocusSampleControl.m_CanvasGroup offset mismatch");
static_assert(offsetof(UINavigationFocusSampleControl, m_StatusText) == 0x78, "UINavigationFocusSampleControl.m_StatusText offset mismatch");
static_assert(offsetof(UINavigationFocusSampleControl, m_FocusCountText) == 0x80, "UINavigationFocusSampleControl.m_FocusCountText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Ui::Samples

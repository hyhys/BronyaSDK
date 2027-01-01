#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLEITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xF8C1710)
#define RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLEITEMCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xF8C1490)

namespace RPG::Client::Ui::Samples {
namespace offsets {
struct UINavigationFocusSampleItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76826u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NavigationButton = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8C1710u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xF8C1490u;
    static constexpr int kSlot_m_Binding = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UINavigationFocusSampleItemControl_TypeDefinitionIndex = 76826u;
#pragma pack(push, 1)
class UINavigationFocusSampleItemControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::Ui::Samples::UINavigationFocusSampleItemControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::UINavigation::UINavigationButton* m_NavigationButton; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8C1710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLEITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLEITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xF8C1490u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLEITEMCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLEITEMCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UINavigationFocusSampleItemControl) == 0x68, "UINavigationFocusSampleItemControl size mismatch");
static_assert(offsetof(UINavigationFocusSampleItemControl, m_NavigationButton) == 0x60, "UINavigationFocusSampleItemControl.m_NavigationButton offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Ui::Samples

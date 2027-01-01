#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMMONBUTTON_COMMONBUTTONCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDE554E0)
#define RPG_CLIENT_COMMONBUTTON_COMMONBUTTONCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xDE54A60)

namespace RPG::Client::CommonButton {
namespace offsets {
struct CommonButtonControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86684u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Button = 0x60u;
    static constexpr ::std::size_t kField_m_KeepPrefabIcon = 0x68u;
    static constexpr ::std::size_t kField_m_Icon = 0x70u;
    static constexpr ::std::size_t kField_m_KeepPrefabLabel = 0x78u;
    static constexpr ::std::size_t kField_m_Label = 0x80u;
    static constexpr ::std::size_t kField_m_RedDot = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE554E0u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xDE54A60u;
    static constexpr int kSlot_m_Binding = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommonButtonControl_TypeDefinitionIndex = 86684u;
#pragma pack(push, 1)
class CommonButtonControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::CommonButton::CommonButtonControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* m_Button; // 0x60
    ::System::Boolean m_KeepPrefabIcon; // 0x68
    ::std::uint8_t _pad_0x69[0x7];
    ::UnityEngine::UI::Image* m_Icon; // 0x70
    ::System::Boolean m_KeepPrefabLabel; // 0x78
    ::std::uint8_t _pad_0x79[0x7];
    ::RPG::Client::LocalizedText* m_Label; // 0x80
    ::UnityEngine::Transform* m_RedDot; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE554E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONBUTTON_COMMONBUTTONCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONBUTTON_COMMONBUTTONCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xDE54A60u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONBUTTON_COMMONBUTTONCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONBUTTON_COMMONBUTTONCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommonButtonControl) == 0x90, "CommonButtonControl size mismatch");
static_assert(offsetof(CommonButtonControl, m_Button) == 0x60, "CommonButtonControl.m_Button offset mismatch");
static_assert(offsetof(CommonButtonControl, m_KeepPrefabIcon) == 0x68, "CommonButtonControl.m_KeepPrefabIcon offset mismatch");
static_assert(offsetof(CommonButtonControl, m_Icon) == 0x70, "CommonButtonControl.m_Icon offset mismatch");
static_assert(offsetof(CommonButtonControl, m_KeepPrefabLabel) == 0x78, "CommonButtonControl.m_KeepPrefabLabel offset mismatch");
static_assert(offsetof(CommonButtonControl, m_Label) == 0x80, "CommonButtonControl.m_Label offset mismatch");
static_assert(offsetof(CommonButtonControl, m_RedDot) == 0x88, "CommonButtonControl.m_RedDot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CommonButton

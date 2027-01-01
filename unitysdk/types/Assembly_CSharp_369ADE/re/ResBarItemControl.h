#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RESBAR_RESBARITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xF2E0450)
#define RPG_CLIENT_RESBAR_RESBARITEMCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xF2DEDA0)

namespace RPG::Client::ResBar {
namespace offsets {
struct ResBarItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83825u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Icon = 0x60u;
    static constexpr ::std::size_t kField_m_CountText = 0x68u;
    static constexpr ::std::size_t kField_m_BtnDetail = 0x70u;
    static constexpr ::std::size_t kField_m_BtnPlus = 0x78u;
    static constexpr ::std::size_t kField_m_Splash = 0x80u;
    static constexpr ::std::size_t kField_m_TotalNumText = 0x88u;
    static constexpr ::std::size_t kField_m_MaxTip = 0x90u;
    static constexpr ::std::size_t kField_m_MaxEffect = 0x98u;
    static constexpr ::std::size_t kField_m_NavigationButton = 0xA0u;
    static constexpr ::std::size_t kField_m_KeyMapInfo = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2E0450u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xF2DEDA0u;
    static constexpr int kSlot_m_Binding = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResBarItemControl_TypeDefinitionIndex = 83825u;
#pragma pack(push, 1)
class ResBarItemControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ResBar::ResBarItemControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::UnityEngine::UI::Image* m_Icon; // 0x60
    ::RPG::Client::LocalizedText* m_CountText; // 0x68
    ::RPG::Client::AnimatorButton* m_BtnDetail; // 0x70
    ::UnityEngine::Transform* m_BtnPlus; // 0x78
    ::UnityEngine::Transform* m_Splash; // 0x80
    ::RPG::Client::LocalizedText* m_TotalNumText; // 0x88
    ::UnityEngine::Transform* m_MaxTip; // 0x90
    ::UnityEngine::Transform* m_MaxEffect; // 0x98
    ::RPG::UINavigation::UINavigationButton* m_NavigationButton; // 0xA0
    ::UnityEngine::Transform* m_KeyMapInfo; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2E0450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESBAR_RESBARITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESBAR_RESBARITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xF2DEDA0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESBAR_RESBARITEMCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESBAR_RESBARITEMCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResBarItemControl) == 0xB0, "ResBarItemControl size mismatch");
static_assert(offsetof(ResBarItemControl, m_Icon) == 0x60, "ResBarItemControl.m_Icon offset mismatch");
static_assert(offsetof(ResBarItemControl, m_CountText) == 0x68, "ResBarItemControl.m_CountText offset mismatch");
static_assert(offsetof(ResBarItemControl, m_BtnDetail) == 0x70, "ResBarItemControl.m_BtnDetail offset mismatch");
static_assert(offsetof(ResBarItemControl, m_BtnPlus) == 0x78, "ResBarItemControl.m_BtnPlus offset mismatch");
static_assert(offsetof(ResBarItemControl, m_Splash) == 0x80, "ResBarItemControl.m_Splash offset mismatch");
static_assert(offsetof(ResBarItemControl, m_TotalNumText) == 0x88, "ResBarItemControl.m_TotalNumText offset mismatch");
static_assert(offsetof(ResBarItemControl, m_MaxTip) == 0x90, "ResBarItemControl.m_MaxTip offset mismatch");
static_assert(offsetof(ResBarItemControl, m_MaxEffect) == 0x98, "ResBarItemControl.m_MaxEffect offset mismatch");
static_assert(offsetof(ResBarItemControl, m_NavigationButton) == 0xA0, "ResBarItemControl.m_NavigationButton offset mismatch");
static_assert(offsetof(ResBarItemControl, m_KeyMapInfo) == 0xA8, "ResBarItemControl.m_KeyMapInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ResBar

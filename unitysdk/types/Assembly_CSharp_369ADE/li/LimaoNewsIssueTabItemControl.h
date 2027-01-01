#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUETABITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xE7949E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUETABITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xE794270)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUETABITEMCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE794330)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUETABITEMCONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7947E0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsIssueTabItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85080u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Btn = 0x40u;
    static constexpr ::std::size_t kField_m_Text = 0x48u;
    static constexpr ::std::size_t kField_m_NodeRedDot = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7949E0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xE794270u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xE794330u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xE7947E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsIssueTabItemControl_TypeDefinitionIndex = 85080u;
#pragma pack(push, 1)
class LimaoNewsIssueTabItemControl : public ::Sofa::BaseSofaControl {
public:
    using u_u_c = ::RPG::Client::LimaoNews::LimaoNewsIssueTabItemControl__u_u_c;
    ::RPG::Client::AnimatorButton* m_Btn; // 0x40
    ::UnityEngine::UI::Text* m_Text; // 0x48
    ::UnityEngine::Transform* m_NodeRedDot; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7949E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUETABITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUETABITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xE794270u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUETABITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUETABITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xE794330u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUETABITEMCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUETABITEMCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::LimaoNews::LimaoNewsIssueTabViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xE7947E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::LimaoNews::LimaoNewsIssueTabViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUETABITEMCONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsIssueTabViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUETABITEMCONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsIssueTabItemControl) == 0x58, "LimaoNewsIssueTabItemControl size mismatch");
static_assert(offsetof(LimaoNewsIssueTabItemControl, m_Btn) == 0x40, "LimaoNewsIssueTabItemControl.m_Btn offset mismatch");
static_assert(offsetof(LimaoNewsIssueTabItemControl, m_Text) == 0x48, "LimaoNewsIssueTabItemControl.m_Text offset mismatch");
static_assert(offsetof(LimaoNewsIssueTabItemControl, m_NodeRedDot) == 0x50, "LimaoNewsIssueTabItemControl.m_NodeRedDot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews

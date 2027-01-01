#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xE7C1060)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xE7C08F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7C0BC0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsSponsorControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85087u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MonoPrefabSwitcher = 0x40u;
    static constexpr ::std::size_t kField_m_SponsorControls = 0x48u;
    static constexpr ::std::size_t kField_m_BtnContact = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7C1060u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xE7C08F0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xE7C0BC0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsSponsorControl_TypeDefinitionIndex = 85087u;
#pragma pack(push, 1)
class LimaoNewsSponsorControl : public ::Sofa::BaseSofaControl {
public:
    using u_u_c = ::RPG::Client::LimaoNews::LimaoNewsSponsorControl__u_u_c;
    ::RPG::Client::MonoPrefabSwitcher* m_MonoPrefabSwitcher; // 0x40
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsSponsorItemControl*>* m_SponsorControls; // 0x48
    ::UnityEngine::UI::Button* m_BtnContact; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7C1060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xE7C08F0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xE7C0BC0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsSponsorControl) == 0x58, "LimaoNewsSponsorControl size mismatch");
static_assert(offsetof(LimaoNewsSponsorControl, m_MonoPrefabSwitcher) == 0x40, "LimaoNewsSponsorControl.m_MonoPrefabSwitcher offset mismatch");
static_assert(offsetof(LimaoNewsSponsorControl, m_SponsorControls) == 0x48, "LimaoNewsSponsorControl.m_SponsorControls offset mismatch");
static_assert(offsetof(LimaoNewsSponsorControl, m_BtnContact) == 0x50, "LimaoNewsSponsorControl.m_BtnContact offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews

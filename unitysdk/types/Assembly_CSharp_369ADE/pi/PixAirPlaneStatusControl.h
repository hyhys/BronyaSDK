#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEF74E00)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xEF73B10)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEF73BF0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSCONTROL_REFRESHDISPLAY_OFFSET UNITYSDK_OFFSET(0xEF74690)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSCONTROL_UPDATEHPBAR_OFFSET UNITYSDK_OFFSET(0xEF74C70)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSCONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEF748D0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirPlaneStatusControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83934u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HPBar = 0x40u;
    static constexpr ::std::size_t kField_m_TextHPInfo = 0x48u;
    static constexpr ::std::size_t kField_m_TextShield = 0x50u;
    static constexpr ::std::size_t kField_m_TextBurnCount = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF74E00u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xEF73B10u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xEF73BF0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_RefreshDisplay = 0xEF74690u;
    static constexpr ::std::uintptr_t kRva_m_UpdateHPBar = 0xEF74C70u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xEF748D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirPlaneStatusControl_TypeDefinitionIndex = 83934u;
#pragma pack(push, 1)
class PixAirPlaneStatusControl : public ::Sofa::BaseSofaControl {
public:
    using u_u_c = ::RPG::Client::PixAir::PixAirPlaneStatusControl__u_u_c;
    ::UnityEngine::UI::Slider* m_HPBar; // 0x40
    ::UnityEngine::UI::Text* m_TextHPInfo; // 0x48
    ::UnityEngine::UI::Text* m_TextShield; // 0x50
    ::UnityEngine::UI::Text* m_TextBurnCount; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF74E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xEF73B10u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xEF73BF0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_RefreshDisplay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshDisplay { static constexpr ::std::uintptr_t rva = 0xEF74690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshDisplay"; using Fn = Fn_m_RefreshDisplay; };
    ::System::Void m_RefreshDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSCONTROL_REFRESHDISPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSCONTROL_REFRESHDISPLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateHPBar = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateHPBar { static constexpr ::std::uintptr_t rva = 0xEF74C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateHPBar"; using Fn = Fn_m_UpdateHPBar; };
    ::System::Void m_UpdateHPBar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSCONTROL_UPDATEHPBAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSCONTROL_UPDATEHPBAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::PixAir::PixAirPlaneStatusViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xEF748D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::PixAir::PixAirPlaneStatusViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSCONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirPlaneStatusViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSCONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirPlaneStatusControl) == 0x60, "PixAirPlaneStatusControl size mismatch");
static_assert(offsetof(PixAirPlaneStatusControl, m_HPBar) == 0x40, "PixAirPlaneStatusControl.m_HPBar offset mismatch");
static_assert(offsetof(PixAirPlaneStatusControl, m_TextHPInfo) == 0x48, "PixAirPlaneStatusControl.m_TextHPInfo offset mismatch");
static_assert(offsetof(PixAirPlaneStatusControl, m_TextShield) == 0x50, "PixAirPlaneStatusControl.m_TextShield offset mismatch");
static_assert(offsetof(PixAirPlaneStatusControl, m_TextBurnCount) == 0x58, "PixAirPlaneStatusControl.m_TextBurnCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir

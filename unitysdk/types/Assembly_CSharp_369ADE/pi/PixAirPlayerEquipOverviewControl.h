#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_PIXAIR_PIXAIRPLAYEREQUIPOVERVIEWCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEF75FD0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLAYEREQUIPOVERVIEWCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xEF759C0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLAYEREQUIPOVERVIEWCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEF75A80)
#define RPG_CLIENT_PIXAIR_PIXAIRPLAYEREQUIPOVERVIEWCONTROL_BINDEQUIPMENTS_OFFSET UNITYSDK_OFFSET(0xEF75AD0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLAYEREQUIPOVERVIEWCONTROL_CLEAREQUIPCONTROLS_OFFSET UNITYSDK_OFFSET(0xEF75E30)
#define RPG_CLIENT_PIXAIR_PIXAIRPLAYEREQUIPOVERVIEWCONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEF75D80)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirPlayerEquipOverviewControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83936u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EquipLoadMeta = 0x40u;
    static constexpr ::std::size_t kField_m_Container = 0x48u;
    static constexpr ::std::size_t kField_m_EquipControls = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF75FD0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xEF759C0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xEF75A80u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_BindEquipments = 0xEF75AD0u;
    static constexpr ::std::uintptr_t kRva_m_ClearEquipControls = 0xEF75E30u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xEF75D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirPlayerEquipOverviewControl_TypeDefinitionIndex = 83936u;
#pragma pack(push, 1)
class PixAirPlayerEquipOverviewControl : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::PrefabLoadMeta* m_EquipLoadMeta; // 0x40
    ::UnityEngine::Transform* m_Container; // 0x48
    ::Il2CppList<::RPG::Client::PixAir::PixAirEquipControl*>* m_EquipControls; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF75FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLAYEREQUIPOVERVIEWCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLAYEREQUIPOVERVIEWCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xEF759C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLAYEREQUIPOVERVIEWCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLAYEREQUIPOVERVIEWCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xEF75A80u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLAYEREQUIPOVERVIEWCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLAYEREQUIPOVERVIEWCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_BindEquipments = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BindEquipments { static constexpr ::std::uintptr_t rva = 0xEF75AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindEquipments"; using Fn = Fn_m_BindEquipments; };
    ::System::Void m_BindEquipments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLAYEREQUIPOVERVIEWCONTROL_BINDEQUIPMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLAYEREQUIPOVERVIEWCONTROL_BINDEQUIPMENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearEquipControls = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearEquipControls { static constexpr ::std::uintptr_t rva = 0xEF75E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearEquipControls"; using Fn = Fn_m_ClearEquipControls; };
    ::System::Void m_ClearEquipControls(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLAYEREQUIPOVERVIEWCONTROL_CLEAREQUIPCONTROLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLAYEREQUIPOVERVIEWCONTROL_CLEAREQUIPCONTROLS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::PixAir::PixAirEquipOverviewViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xEF75D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::PixAir::PixAirEquipOverviewViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLAYEREQUIPOVERVIEWCONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipOverviewViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLAYEREQUIPOVERVIEWCONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirPlayerEquipOverviewControl) == 0x58, "PixAirPlayerEquipOverviewControl size mismatch");
static_assert(offsetof(PixAirPlayerEquipOverviewControl, m_EquipLoadMeta) == 0x40, "PixAirPlayerEquipOverviewControl.m_EquipLoadMeta offset mismatch");
static_assert(offsetof(PixAirPlayerEquipOverviewControl, m_Container) == 0x48, "PixAirPlayerEquipOverviewControl.m_Container offset mismatch");
static_assert(offsetof(PixAirPlayerEquipOverviewControl, m_EquipControls) == 0x50, "PixAirPlayerEquipOverviewControl.m_EquipControls offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir

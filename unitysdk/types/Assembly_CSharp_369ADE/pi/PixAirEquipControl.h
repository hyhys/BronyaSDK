#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_PIXAIR_PIXAIREQUIPCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEF4D9A0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xEF4B6C0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEF4BD40)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPCONTROL_ONGHOSTPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xEF4D510)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPCONTROL_UPDATESTARS_OFFSET UNITYSDK_OFFSET(0xEF4D1F0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPCONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEF4D330)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirEquipControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83930u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Icon = 0x40u;
    static constexpr ::std::size_t kField_m_CDBar = 0x48u;
    static constexpr ::std::size_t kField_m_TextDamagePower = 0x50u;
    static constexpr ::std::size_t kField_m_TextShieldPower = 0x58u;
    static constexpr ::std::size_t kField_m_TextBurnPower = 0x60u;
    static constexpr ::std::size_t kField_m_TextDamageRoot = 0x68u;
    static constexpr ::std::size_t kField_m_TextShieldRoot = 0x70u;
    static constexpr ::std::size_t kField_m_TextBurnRoot = 0x78u;
    static constexpr ::std::size_t kField_m_ClickBtn = 0x80u;
    static constexpr ::std::size_t kField_m_StarNodes = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF4D9A0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xEF4B6C0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xEF4BD40u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_OnGhostPropertyChanged = 0xEF4D510u;
    static constexpr ::std::uintptr_t kRva_m_UpdateStars = 0xEF4D1F0u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xEF4D330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEquipControl_TypeDefinitionIndex = 83930u;
#pragma pack(push, 1)
class PixAirEquipControl : public ::Sofa::BaseSofaControl {
public:
    using u_u_c = ::RPG::Client::PixAir::PixAirEquipControl__u_u_c;
    ::UnityEngine::UI::Image* m_Icon; // 0x40
    ::UnityEngine::UI::Slider* m_CDBar; // 0x48
    ::UnityEngine::UI::Text* m_TextDamagePower; // 0x50
    ::UnityEngine::UI::Text* m_TextShieldPower; // 0x58
    ::UnityEngine::UI::Text* m_TextBurnPower; // 0x60
    ::UnityEngine::GameObject* m_TextDamageRoot; // 0x68
    ::UnityEngine::GameObject* m_TextShieldRoot; // 0x70
    ::UnityEngine::GameObject* m_TextBurnRoot; // 0x78
    ::UnityEngine::UI::Button* m_ClickBtn; // 0x80
    ::Il2CppArray<::UnityEngine::Transform*>* m_StarNodes; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF4D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xEF4B6C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xEF4BD40u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnGhostPropertyChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnGhostPropertyChanged { static constexpr ::std::uintptr_t rva = 0xEF4D510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGhostPropertyChanged"; using Fn = Fn_m_OnGhostPropertyChanged; };
    ::System::Void m_OnGhostPropertyChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPCONTROL_ONGHOSTPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPCONTROL_ONGHOSTPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateStars = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateStars { static constexpr ::std::uintptr_t rva = 0xEF4D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateStars"; using Fn = Fn_m_UpdateStars; };
    ::System::Void m_UpdateStars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPCONTROL_UPDATESTARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPCONTROL_UPDATESTARS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::PixAir::PixAirEquipViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xEF4D330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::PixAir::PixAirEquipViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPCONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPCONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEquipControl) == 0x90, "PixAirEquipControl size mismatch");
static_assert(offsetof(PixAirEquipControl, m_Icon) == 0x40, "PixAirEquipControl.m_Icon offset mismatch");
static_assert(offsetof(PixAirEquipControl, m_CDBar) == 0x48, "PixAirEquipControl.m_CDBar offset mismatch");
static_assert(offsetof(PixAirEquipControl, m_TextDamagePower) == 0x50, "PixAirEquipControl.m_TextDamagePower offset mismatch");
static_assert(offsetof(PixAirEquipControl, m_TextShieldPower) == 0x58, "PixAirEquipControl.m_TextShieldPower offset mismatch");
static_assert(offsetof(PixAirEquipControl, m_TextBurnPower) == 0x60, "PixAirEquipControl.m_TextBurnPower offset mismatch");
static_assert(offsetof(PixAirEquipControl, m_TextDamageRoot) == 0x68, "PixAirEquipControl.m_TextDamageRoot offset mismatch");
static_assert(offsetof(PixAirEquipControl, m_TextShieldRoot) == 0x70, "PixAirEquipControl.m_TextShieldRoot offset mismatch");
static_assert(offsetof(PixAirEquipControl, m_TextBurnRoot) == 0x78, "PixAirEquipControl.m_TextBurnRoot offset mismatch");
static_assert(offsetof(PixAirEquipControl, m_ClickBtn) == 0x80, "PixAirEquipControl.m_ClickBtn offset mismatch");
static_assert(offsetof(PixAirEquipControl, m_StarNodes) == 0x88, "PixAirEquipControl.m_StarNodes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir

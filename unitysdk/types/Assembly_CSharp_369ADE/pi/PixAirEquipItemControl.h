#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEF530C0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xEF52110)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEF525F0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEF52FC0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirEquipItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83917u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UIStateCtrl = 0x40u;
    static constexpr ::std::size_t kField_m_Btn = 0x48u;
    static constexpr ::std::size_t kField_m_Image = 0x50u;
    static constexpr ::std::size_t kField_m_TextDamage = 0x58u;
    static constexpr ::std::size_t kField_m_TextShield = 0x60u;
    static constexpr ::std::size_t kField_m_TextBurn = 0x68u;
    static constexpr ::std::size_t kField_m_NodeStars = 0x70u;
    static constexpr ::std::size_t kField_m_NodePrice = 0x78u;
    static constexpr ::std::size_t kField_m_TextPrice = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF530C0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xEF52110u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xEF525F0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xEF52FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEquipItemControl_TypeDefinitionIndex = 83917u;
#pragma pack(push, 1)
class PixAirEquipItemControl : public ::Sofa::BaseSofaControl {
public:
    using u_u_c = ::RPG::Client::PixAir::PixAirEquipItemControl__u_u_c;
    ::RPG::Client::UIStateCtrl* m_UIStateCtrl; // 0x40
    ::UnityEngine::UI::Button* m_Btn; // 0x48
    ::UnityEngine::UI::Image* m_Image; // 0x50
    ::UnityEngine::UI::Text* m_TextDamage; // 0x58
    ::UnityEngine::UI::Text* m_TextShield; // 0x60
    ::UnityEngine::UI::Text* m_TextBurn; // 0x68
    ::Il2CppArray<::UnityEngine::Transform*>* m_NodeStars; // 0x70
    ::UnityEngine::Transform* m_NodePrice; // 0x78
    ::UnityEngine::UI::Text* m_TextPrice; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF530C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xEF52110u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xEF525F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::PixAir::PixAirEquipItemViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xEF52FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::PixAir::PixAirEquipItemViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipItemViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEquipItemControl) == 0x88, "PixAirEquipItemControl size mismatch");
static_assert(offsetof(PixAirEquipItemControl, m_UIStateCtrl) == 0x40, "PixAirEquipItemControl.m_UIStateCtrl offset mismatch");
static_assert(offsetof(PixAirEquipItemControl, m_Btn) == 0x48, "PixAirEquipItemControl.m_Btn offset mismatch");
static_assert(offsetof(PixAirEquipItemControl, m_Image) == 0x50, "PixAirEquipItemControl.m_Image offset mismatch");
static_assert(offsetof(PixAirEquipItemControl, m_TextDamage) == 0x58, "PixAirEquipItemControl.m_TextDamage offset mismatch");
static_assert(offsetof(PixAirEquipItemControl, m_TextShield) == 0x60, "PixAirEquipItemControl.m_TextShield offset mismatch");
static_assert(offsetof(PixAirEquipItemControl, m_TextBurn) == 0x68, "PixAirEquipItemControl.m_TextBurn offset mismatch");
static_assert(offsetof(PixAirEquipItemControl, m_NodeStars) == 0x70, "PixAirEquipItemControl.m_NodeStars offset mismatch");
static_assert(offsetof(PixAirEquipItemControl, m_NodePrice) == 0x78, "PixAirEquipItemControl.m_NodePrice offset mismatch");
static_assert(offsetof(PixAirEquipItemControl, m_TextPrice) == 0x80, "PixAirEquipItemControl.m_TextPrice offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir

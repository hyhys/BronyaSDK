#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xE7069A0)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABCONTROL_GET_TYPEDDATACONTEXT_OFFSET UNITYSDK_OFFSET(0xE705E20)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABCONTROL_SET_TYPEDDATACONTEXT_OFFSET UNITYSDK_OFFSET(0xE705ED0)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABCONTROL_GET_ISCHECKED_OFFSET UNITYSDK_OFFSET(0xE705F20)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABCONTROL_SET_ISCHECKED_OFFSET UNITYSDK_OFFSET(0xE705F60)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xE705FD0)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE706100)

namespace RPG::Client::HimekoNovaSpecialSkill {
namespace offsets {
struct HimekoNovaSpecialSkillTabControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85179u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnTab = 0x40u;
    static constexpr ::std::size_t kField_m_TxtTabName = 0x48u;
    static constexpr ::std::size_t kField_m_UiStateCtrl = 0x50u;
    static constexpr ::std::size_t kField_m_UiNaviBtn = 0x58u;
    static constexpr ::std::size_t kField_m_IsChecked = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7069A0u;
    static constexpr ::std::uintptr_t kRva_get_TypedDataContext = 0xE705E20u;
    static constexpr ::std::uintptr_t kRva_set_TypedDataContext = 0xE705ED0u;
    static constexpr ::std::uintptr_t kRva_get_IsChecked = 0xE705F20u;
    static constexpr ::std::uintptr_t kRva_set_IsChecked = 0xE705F60u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xE705FD0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xE706100u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HimekoNovaSpecialSkillTabControl_TypeDefinitionIndex = 85179u;
#pragma pack(push, 1)
class HimekoNovaSpecialSkillTabControl : public ::Sofa::BaseSofaControl {
public:
    using u_u_c = ::RPG::Client::HimekoNovaSpecialSkill::HimekoNovaSpecialSkillTabControl__u_u_c;
    ::RPG::Client::AnimatorButton* m_BtnTab; // 0x40
    ::RPG::Client::LocalizedText* m_TxtTabName; // 0x48
    ::RPG::Client::UIStateCtrl* m_UiStateCtrl; // 0x50
    ::RPG::UINavigation::UINavigationButton* m_UiNaviBtn; // 0x58
    ::System::Boolean m_IsChecked; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7069A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TypedDataContext = ::RPG::Client::HimekoNovaSpecialSkill::HimekoNovaSpecialSkillTabViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypedDataContext { static constexpr ::std::uintptr_t rva = 0xE705E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypedDataContext"; using Fn = Fn_get_TypedDataContext; };
    ::RPG::Client::HimekoNovaSpecialSkill::HimekoNovaSpecialSkillTabViewModel* get_TypedDataContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABCONTROL_GET_TYPEDDATACONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::HimekoNovaSpecialSkill::HimekoNovaSpecialSkillTabViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABCONTROL_GET_TYPEDDATACONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TypedDataContext = ::System::Void (*)(void*, ::RPG::Client::HimekoNovaSpecialSkill::HimekoNovaSpecialSkillTabViewModel*, const ::MethodInfo*);
    struct Hook_set_TypedDataContext { static constexpr ::std::uintptr_t rva = 0xE705ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TypedDataContext"; using Fn = Fn_set_TypedDataContext; };
    ::System::Void set_TypedDataContext(::RPG::Client::HimekoNovaSpecialSkill::HimekoNovaSpecialSkillTabViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABCONTROL_SET_TYPEDDATACONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::HimekoNovaSpecialSkill::HimekoNovaSpecialSkillTabViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABCONTROL_SET_TYPEDDATACONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsChecked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsChecked { static constexpr ::std::uintptr_t rva = 0xE705F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsChecked"; using Fn = Fn_get_IsChecked; };
    ::System::Boolean get_IsChecked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABCONTROL_GET_ISCHECKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABCONTROL_GET_ISCHECKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsChecked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsChecked { static constexpr ::std::uintptr_t rva = 0xE705F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsChecked"; using Fn = Fn_set_IsChecked; };
    ::System::Void set_IsChecked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABCONTROL_SET_ISCHECKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABCONTROL_SET_ISCHECKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xE705FD0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xE706100u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HimekoNovaSpecialSkillTabControl) == 0x68, "HimekoNovaSpecialSkillTabControl size mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillTabControl, m_BtnTab) == 0x40, "HimekoNovaSpecialSkillTabControl.m_BtnTab offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillTabControl, m_TxtTabName) == 0x48, "HimekoNovaSpecialSkillTabControl.m_TxtTabName offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillTabControl, m_UiStateCtrl) == 0x50, "HimekoNovaSpecialSkillTabControl.m_UiStateCtrl offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillTabControl, m_UiNaviBtn) == 0x58, "HimekoNovaSpecialSkillTabControl.m_UiNaviBtn offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillTabControl, m_IsChecked) == 0x60, "HimekoNovaSpecialSkillTabControl.m_IsChecked offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::HimekoNovaSpecialSkill

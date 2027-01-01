#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCE1CE0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDCE0F70)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCE1050)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNCONTROL_ONVIEWMODELPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xDCE1C00)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNCONTROL_REFRESHBTNSTATE_OFFSET UNITYSDK_OFFSET(0xDCE18C0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNCONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCE1810)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameplayFunctionBtnControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86752u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnDetail = 0x40u;
    static constexpr ::std::size_t kField_m_BtnSpeedUp = 0x48u;
    static constexpr ::std::size_t kField_m_StateCtrlDetail = 0x50u;
    static constexpr ::std::size_t kField_m_StateCtrlSpeedUp = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCE1CE0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDCE0F70u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDCE1050u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_OnViewModelPropertyChanged = 0xDCE1C00u;
    static constexpr ::std::uintptr_t kRva_m_RefreshBtnState = 0xDCE18C0u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xDCE1810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameplayFunctionBtnControl_TypeDefinitionIndex = 86752u;
#pragma pack(push, 1)
class ChenLingFesGameplayFunctionBtnControl : public ::Sofa::BaseSofaControl {
public:
    using u_u_c = ::RPG::Client::ChenLingFes::ChenLingFesGameplayFunctionBtnControl__u_u_c;
    ::RPG::Client::AnimatorButton* m_BtnDetail; // 0x40
    ::RPG::Client::AnimatorButton* m_BtnSpeedUp; // 0x48
    ::RPG::Client::UIStateCtrl* m_StateCtrlDetail; // 0x50
    ::RPG::Client::UIStateCtrl* m_StateCtrlSpeedUp; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCE1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDCE0F70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDCE1050u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnViewModelPropertyChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnViewModelPropertyChanged { static constexpr ::std::uintptr_t rva = 0xDCE1C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnViewModelPropertyChanged"; using Fn = Fn_m_OnViewModelPropertyChanged; };
    ::System::Void m_OnViewModelPropertyChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNCONTROL_ONVIEWMODELPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNCONTROL_ONVIEWMODELPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshBtnState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshBtnState { static constexpr ::std::uintptr_t rva = 0xDCE18C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshBtnState"; using Fn = Fn_m_RefreshBtnState; };
    ::System::Void m_RefreshBtnState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNCONTROL_REFRESHBTNSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNCONTROL_REFRESHBTNSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::ChenLingFes::ChenLingFesGameplayFunctionBtnViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xDCE1810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFesGameplayFunctionBtnViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNCONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameplayFunctionBtnViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNCONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameplayFunctionBtnControl) == 0x60, "ChenLingFesGameplayFunctionBtnControl size mismatch");
static_assert(offsetof(ChenLingFesGameplayFunctionBtnControl, m_BtnDetail) == 0x40, "ChenLingFesGameplayFunctionBtnControl.m_BtnDetail offset mismatch");
static_assert(offsetof(ChenLingFesGameplayFunctionBtnControl, m_BtnSpeedUp) == 0x48, "ChenLingFesGameplayFunctionBtnControl.m_BtnSpeedUp offset mismatch");
static_assert(offsetof(ChenLingFesGameplayFunctionBtnControl, m_StateCtrlDetail) == 0x50, "ChenLingFesGameplayFunctionBtnControl.m_StateCtrlDetail offset mismatch");
static_assert(offsetof(ChenLingFesGameplayFunctionBtnControl, m_StateCtrlSpeedUp) == 0x58, "ChenLingFesGameplayFunctionBtnControl.m_StateCtrlSpeedUp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes

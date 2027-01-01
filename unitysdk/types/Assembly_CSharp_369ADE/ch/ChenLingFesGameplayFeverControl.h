#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCE0A70)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERCONTROL_ONTICK_OFFSET UNITYSDK_OFFSET(0xDCDFFC0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERCONTROL_GETNODEFEVERFLYANCHOR_OFFSET UNITYSDK_OFFSET(0xDCE0010)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDCE0080)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCE0140)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERCONTROL_ONVIEWMODELPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xDCE07B0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERCONTROL_REFRESHFEVERANIM_OFFSET UNITYSDK_OFFSET(0xDCE0810)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERCONTROL_ONPROGRESSVIEWMODELPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xDCE0A10)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERCONTROL_REFRESHPROGRESS_OFFSET UNITYSDK_OFFSET(0xDCE06B0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERCONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCE0600)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameplayFeverControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86747u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FeverAnim = 0x40u;
    static constexpr ::std::size_t kField_m_TextProgress = 0x48u;
    static constexpr ::std::size_t kField_m_FeverProgressControl = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCE0A70u;
    static constexpr ::std::uintptr_t kRva_OnTick = 0xDCDFFC0u;
    static constexpr ::std::uintptr_t kRva_GetNodeFeverFlyAnchor = 0xDCE0010u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDCE0080u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDCE0140u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_OnViewModelPropertyChanged = 0xDCE07B0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshFeverAnim = 0xDCE0810u;
    static constexpr ::std::uintptr_t kRva_m_OnProgressViewModelPropertyChanged = 0xDCE0A10u;
    static constexpr ::std::uintptr_t kRva_m_RefreshProgress = 0xDCE06B0u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xDCE0600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameplayFeverControl_TypeDefinitionIndex = 86747u;
#pragma pack(push, 1)
class ChenLingFesGameplayFeverControl : public ::Sofa::BaseSofaControl {
public:
    ::UnityEngine::Animation* m_FeverAnim; // 0x40
    ::UnityEngine::UI::Text* m_TextProgress; // 0x48
    ::RPG::Client::ChenLingFes::ChenLingFesFeverProgressControl* m_FeverProgressControl; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCE0A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTick { static constexpr ::std::uintptr_t rva = 0xDCDFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTick"; using Fn = Fn_OnTick; };
    ::System::Void OnTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERCONTROL_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERCONTROL_ONTICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNodeFeverFlyAnchor = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNodeFeverFlyAnchor { static constexpr ::std::uintptr_t rva = 0xDCE0010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNodeFeverFlyAnchor"; using Fn = Fn_GetNodeFeverFlyAnchor; };
    ::UnityEngine::Transform* GetNodeFeverFlyAnchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERCONTROL_GETNODEFEVERFLYANCHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERCONTROL_GETNODEFEVERFLYANCHOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDCE0080u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDCE0140u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnViewModelPropertyChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnViewModelPropertyChanged { static constexpr ::std::uintptr_t rva = 0xDCE07B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnViewModelPropertyChanged"; using Fn = Fn_m_OnViewModelPropertyChanged; };
    ::System::Void m_OnViewModelPropertyChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERCONTROL_ONVIEWMODELPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERCONTROL_ONVIEWMODELPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshFeverAnim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshFeverAnim { static constexpr ::std::uintptr_t rva = 0xDCE0810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshFeverAnim"; using Fn = Fn_m_RefreshFeverAnim; };
    ::System::Void m_RefreshFeverAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERCONTROL_REFRESHFEVERANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERCONTROL_REFRESHFEVERANIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnProgressViewModelPropertyChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnProgressViewModelPropertyChanged { static constexpr ::std::uintptr_t rva = 0xDCE0A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnProgressViewModelPropertyChanged"; using Fn = Fn_m_OnProgressViewModelPropertyChanged; };
    ::System::Void m_OnProgressViewModelPropertyChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERCONTROL_ONPROGRESSVIEWMODELPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERCONTROL_ONPROGRESSVIEWMODELPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshProgress = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshProgress { static constexpr ::std::uintptr_t rva = 0xDCE06B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshProgress"; using Fn = Fn_m_RefreshProgress; };
    ::System::Void m_RefreshProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERCONTROL_REFRESHPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERCONTROL_REFRESHPROGRESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::ChenLingFes::ChenLingFesGameplayFeverViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xDCE0600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFesGameplayFeverViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERCONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameplayFeverViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERCONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameplayFeverControl) == 0x58, "ChenLingFesGameplayFeverControl size mismatch");
static_assert(offsetof(ChenLingFesGameplayFeverControl, m_FeverAnim) == 0x40, "ChenLingFesGameplayFeverControl.m_FeverAnim offset mismatch");
static_assert(offsetof(ChenLingFesGameplayFeverControl, m_TextProgress) == 0x48, "ChenLingFesGameplayFeverControl.m_TextProgress offset mismatch");
static_assert(offsetof(ChenLingFesGameplayFeverControl, m_FeverProgressControl) == 0x50, "ChenLingFesGameplayFeverControl.m_FeverProgressControl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes

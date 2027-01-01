#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCCF570)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDCCE760)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSCONTROL_GET_NODEANCHOR_OFFSET UNITYSDK_OFFSET(0xDCCE840)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCCE880)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSCONTROL_ONTICK_OFFSET UNITYSDK_OFFSET(0xDCCF0A0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSCONTROL_ONVIEWMODELPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xDCCF170)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSCONTROL_REFRESHANIMSTATE_OFFSET UNITYSDK_OFFSET(0xDCCEE80)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSCONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCCEDD0)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesFeverProgressControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86745u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AnimatorState = 0x40u;
    static constexpr ::std::size_t kField_m_NodeAnchor = 0x48u;
    static constexpr ::std::size_t kField_m_LineControl = 0x50u;
    static constexpr ::std::size_t kField_m_LineControlFever = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCCF570u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDCCE760u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_get_NodeAnchor = 0xDCCE840u;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDCCE880u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_OnTick = 0xDCCF0A0u;
    static constexpr ::std::uintptr_t kRva_m_OnViewModelPropertyChanged = 0xDCCF170u;
    static constexpr ::std::uintptr_t kRva_m_RefreshAnimState = 0xDCCEE80u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xDCCEDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesFeverProgressControl_TypeDefinitionIndex = 86745u;
#pragma pack(push, 1)
class ChenLingFesFeverProgressControl : public ::Sofa::BaseSofaControl {
public:
    ::UnityEngine::Animator* m_AnimatorState; // 0x40
    ::UnityEngine::Transform* m_NodeAnchor; // 0x48
    ::RPG::Client::ChenLingFes::ChenLingFesFeverProgressLineControl* m_LineControl; // 0x50
    ::RPG::Client::ChenLingFes::ChenLingFesFeverProgressLineControl* m_LineControlFever; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCCF570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDCCE760u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_NodeAnchor = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeAnchor { static constexpr ::std::uintptr_t rva = 0xDCCE840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeAnchor"; using Fn = Fn_get_NodeAnchor; };
    ::UnityEngine::Transform* get_NodeAnchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSCONTROL_GET_NODEANCHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSCONTROL_GET_NODEANCHOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDCCE880u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_OnTick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTick { static constexpr ::std::uintptr_t rva = 0xDCCF0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTick"; using Fn = Fn_OnTick; };
    ::System::Void OnTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSCONTROL_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSCONTROL_ONTICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnViewModelPropertyChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnViewModelPropertyChanged { static constexpr ::std::uintptr_t rva = 0xDCCF170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnViewModelPropertyChanged"; using Fn = Fn_m_OnViewModelPropertyChanged; };
    ::System::Void m_OnViewModelPropertyChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSCONTROL_ONVIEWMODELPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSCONTROL_ONVIEWMODELPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshAnimState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshAnimState { static constexpr ::std::uintptr_t rva = 0xDCCEE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshAnimState"; using Fn = Fn_m_RefreshAnimState; };
    ::System::Void m_RefreshAnimState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSCONTROL_REFRESHANIMSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSCONTROL_REFRESHANIMSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::ChenLingFes::ChenLingFesFeverProgressViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xDCCEDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFesFeverProgressViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSCONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesFeverProgressViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSCONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesFeverProgressControl) == 0x60, "ChenLingFesFeverProgressControl size mismatch");
static_assert(offsetof(ChenLingFesFeverProgressControl, m_AnimatorState) == 0x40, "ChenLingFesFeverProgressControl.m_AnimatorState offset mismatch");
static_assert(offsetof(ChenLingFesFeverProgressControl, m_NodeAnchor) == 0x48, "ChenLingFesFeverProgressControl.m_NodeAnchor offset mismatch");
static_assert(offsetof(ChenLingFesFeverProgressControl, m_LineControl) == 0x50, "ChenLingFesFeverProgressControl.m_LineControl offset mismatch");
static_assert(offsetof(ChenLingFesFeverProgressControl, m_LineControlFever) == 0x58, "ChenLingFesFeverProgressControl.m_LineControlFever offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes

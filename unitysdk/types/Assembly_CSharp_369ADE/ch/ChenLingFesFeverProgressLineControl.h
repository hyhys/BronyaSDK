#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSLINECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCD0590)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSLINECONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDCCF980)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSLINECONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCCFAB0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSLINECONTROL_ONVIEWMODELPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xDCD0000)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSLINECONTROL_REFRESHPROGRESSWITHLERP_OFFSET UNITYSDK_OFFSET(0xDCD0140)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSLINECONTROL_REFRESHPROGRESS_OFFSET UNITYSDK_OFFSET(0xDCCFF90)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSLINECONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCCFE90)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesFeverProgressLineControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86744u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LineRenderer = 0x40u;
    static constexpr ::std::size_t kField_m_ValueChangeAnimation = 0x48u;
    static constexpr ::std::size_t kField_m_ProgressValue = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCD0590u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDCCF980u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDCCFAB0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_OnViewModelPropertyChanged = 0xDCD0000u;
    static constexpr ::std::uintptr_t kRva_m_RefreshProgressWithLerp = 0xDCD0140u;
    static constexpr ::std::uintptr_t kRva_m_RefreshProgress = 0xDCCFF90u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xDCCFE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesFeverProgressLineControl_TypeDefinitionIndex = 86744u;
#pragma pack(push, 1)
class ChenLingFesFeverProgressLineControl : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::UILineRenderer* m_LineRenderer; // 0x40
    ::RPG::Client::UIValueChangeAnimation* m_ValueChangeAnimation; // 0x48
    ::System::Single m_ProgressValue; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCD0590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSLINECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSLINECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDCCF980u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSLINECONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSLINECONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDCCFAB0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSLINECONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSLINECONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnViewModelPropertyChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnViewModelPropertyChanged { static constexpr ::std::uintptr_t rva = 0xDCD0000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnViewModelPropertyChanged"; using Fn = Fn_m_OnViewModelPropertyChanged; };
    ::System::Void m_OnViewModelPropertyChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSLINECONTROL_ONVIEWMODELPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSLINECONTROL_ONVIEWMODELPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshProgressWithLerp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshProgressWithLerp { static constexpr ::std::uintptr_t rva = 0xDCD0140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshProgressWithLerp"; using Fn = Fn_m_RefreshProgressWithLerp; };
    ::System::Void m_RefreshProgressWithLerp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSLINECONTROL_REFRESHPROGRESSWITHLERP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSLINECONTROL_REFRESHPROGRESSWITHLERP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshProgress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_RefreshProgress { static constexpr ::std::uintptr_t rva = 0xDCCFF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshProgress"; using Fn = Fn_m_RefreshProgress; };
    ::System::Void m_RefreshProgress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSLINECONTROL_REFRESHPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSLINECONTROL_REFRESHPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::ChenLingFes::ChenLingFesFeverProgressViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xDCCFE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFesFeverProgressViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSLINECONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesFeverProgressViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSLINECONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesFeverProgressLineControl) == 0x58, "ChenLingFesFeverProgressLineControl size mismatch");
static_assert(offsetof(ChenLingFesFeverProgressLineControl, m_LineRenderer) == 0x40, "ChenLingFesFeverProgressLineControl.m_LineRenderer offset mismatch");
static_assert(offsetof(ChenLingFesFeverProgressLineControl, m_ValueChangeAnimation) == 0x48, "ChenLingFesFeverProgressLineControl.m_ValueChangeAnimation offset mismatch");
static_assert(offsetof(ChenLingFesFeverProgressLineControl, m_ProgressValue) == 0x50, "ChenLingFesFeverProgressLineControl.m_ProgressValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes

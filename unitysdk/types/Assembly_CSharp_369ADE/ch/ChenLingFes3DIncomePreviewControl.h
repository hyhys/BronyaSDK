#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCCB380)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDCCA330)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCCA3D0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWCONTROL_ONTICK_OFFSET UNITYSDK_OFFSET(0xDCC7E10)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWCONTROL_UPDATEWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xDCCA8C0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWCONTROL_UPDATEVISIBILITY_OFFSET UNITYSDK_OFFSET(0xDCCADE0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWCONTROL_UPDATESTATE_OFFSET UNITYSDK_OFFSET(0xDCCAFF0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWCONTROL_ONDATAPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xDCCB200)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWCONTROL_REFRESHINCOME_OFFSET UNITYSDK_OFFSET(0xDCCA740)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWCONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCCA690)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFes3DIncomePreviewControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86738u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TextNum = 0x40u;
    static constexpr ::std::size_t kField_m_Animation = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCCB380u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDCCA330u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDCCA3D0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_OnTick = 0xDCC7E10u;
    static constexpr ::std::uintptr_t kRva_m_UpdateWorldPosition = 0xDCCA8C0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateVisibility = 0xDCCADE0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateState = 0xDCCAFF0u;
    static constexpr ::std::uintptr_t kRva_m_OnDataPropertyChanged = 0xDCCB200u;
    static constexpr ::std::uintptr_t kRva_m_RefreshIncome = 0xDCCA740u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xDCCA690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFes3DIncomePreviewControl_TypeDefinitionIndex = 86738u;
#pragma pack(push, 1)
class ChenLingFes3DIncomePreviewControl : public ::Sofa::BaseSofaControl {
public:
    ::UnityEngine::UI::Text* m_TextNum; // 0x40
    ::UnityEngine::Animation* m_Animation; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCCB380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDCCA330u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDCCA3D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_OnTick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTick { static constexpr ::std::uintptr_t rva = 0xDCC7E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTick"; using Fn = Fn_OnTick; };
    ::System::Void OnTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWCONTROL_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWCONTROL_ONTICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateWorldPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateWorldPosition { static constexpr ::std::uintptr_t rva = 0xDCCA8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateWorldPosition"; using Fn = Fn_m_UpdateWorldPosition; };
    ::System::Void m_UpdateWorldPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWCONTROL_UPDATEWORLDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWCONTROL_UPDATEWORLDPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateVisibility = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateVisibility { static constexpr ::std::uintptr_t rva = 0xDCCADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateVisibility"; using Fn = Fn_m_UpdateVisibility; };
    ::System::Void m_UpdateVisibility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWCONTROL_UPDATEVISIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWCONTROL_UPDATEVISIBILITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateState { static constexpr ::std::uintptr_t rva = 0xDCCAFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateState"; using Fn = Fn_m_UpdateState; };
    ::System::Void m_UpdateState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWCONTROL_UPDATESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWCONTROL_UPDATESTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDataPropertyChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnDataPropertyChanged { static constexpr ::std::uintptr_t rva = 0xDCCB200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDataPropertyChanged"; using Fn = Fn_m_OnDataPropertyChanged; };
    ::System::Void m_OnDataPropertyChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWCONTROL_ONDATAPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWCONTROL_ONDATAPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshIncome = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshIncome { static constexpr ::std::uintptr_t rva = 0xDCCA740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshIncome"; using Fn = Fn_m_RefreshIncome; };
    ::System::Void m_RefreshIncome(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWCONTROL_REFRESHINCOME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWCONTROL_REFRESHINCOME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::ChenLingFes::ChenLingFes3DIncomePreviewViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xDCCA690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFes3DIncomePreviewViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWCONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFes3DIncomePreviewViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWCONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFes3DIncomePreviewControl) == 0x50, "ChenLingFes3DIncomePreviewControl size mismatch");
static_assert(offsetof(ChenLingFes3DIncomePreviewControl, m_TextNum) == 0x40, "ChenLingFes3DIncomePreviewControl.m_TextNum offset mismatch");
static_assert(offsetof(ChenLingFes3DIncomePreviewControl, m_Animation) == 0x48, "ChenLingFes3DIncomePreviewControl.m_Animation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes

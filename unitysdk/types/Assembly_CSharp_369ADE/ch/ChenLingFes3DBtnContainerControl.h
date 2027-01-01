#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCC8D70)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERCONTROL_ONTICK_OFFSET UNITYSDK_OFFSET(0xDCC7D70)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDCC7F00)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCC7F40)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERCONTROL_ONDATAPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xDCC8490)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERCONTROL_ONINCOMEPREVIEWVISIBLECHANGED_OFFSET UNITYSDK_OFFSET(0xDCC8260)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERCONTROL_REFRESHINCOMEPREVIEWCONTROLS_OFFSET UNITYSDK_OFFSET(0xDCC8660)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERCONTROL_GETORCREATEINCOMEPREVIEWCONTROL_OFFSET UNITYSDK_OFFSET(0xDCC8B70)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERCONTROL_RECYCLEALLACTIVEINCOMEPREVIEWCONTROLS_OFFSET UNITYSDK_OFFSET(0xDCC89A0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDCC8D00)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERCONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCC81B0)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFes3DBtnContainerControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86737u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IncomePreviewControlPool = 0x40u;
    static constexpr ::std::size_t kField_m_ActiveIncomePreviewControls = 0x48u;
    static constexpr ::std::size_t kField_m_IncomePreviewAsset = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCC8D70u;
    static constexpr ::std::uintptr_t kRva_OnTick = 0xDCC7D70u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDCC7F00u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDCC7F40u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_OnDataPropertyChanged = 0xDCC8490u;
    static constexpr ::std::uintptr_t kRva_m_OnIncomePreviewVisibleChanged = 0xDCC8260u;
    static constexpr ::std::uintptr_t kRva_m_RefreshIncomePreviewControls = 0xDCC8660u;
    static constexpr ::std::uintptr_t kRva_m_GetOrCreateIncomePreviewControl = 0xDCC8B70u;
    static constexpr ::std::uintptr_t kRva_m_RecycleAllActiveIncomePreviewControls = 0xDCC89A0u;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xDCC8D00u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xDCC81B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFes3DBtnContainerControl_TypeDefinitionIndex = 86737u;
#pragma pack(push, 1)
class ChenLingFes3DBtnContainerControl : public ::Sofa::BaseSofaControl {
public:
    ::Il2CppObject* m_IncomePreviewControlPool; // 0x40
    ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFes3DIncomePreviewControl*>* m_ActiveIncomePreviewControls; // 0x48
    ::UnityEngine::GameObject* m_IncomePreviewAsset; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCC8D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTick { static constexpr ::std::uintptr_t rva = 0xDCC7D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTick"; using Fn = Fn_OnTick; };
    ::System::Void OnTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERCONTROL_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERCONTROL_ONTICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDCC7F00u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDCC7F40u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnDataPropertyChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnDataPropertyChanged { static constexpr ::std::uintptr_t rva = 0xDCC8490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDataPropertyChanged"; using Fn = Fn_m_OnDataPropertyChanged; };
    ::System::Void m_OnDataPropertyChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERCONTROL_ONDATAPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERCONTROL_ONDATAPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnIncomePreviewVisibleChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnIncomePreviewVisibleChanged { static constexpr ::std::uintptr_t rva = 0xDCC8260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnIncomePreviewVisibleChanged"; using Fn = Fn_m_OnIncomePreviewVisibleChanged; };
    ::System::Void m_OnIncomePreviewVisibleChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERCONTROL_ONINCOMEPREVIEWVISIBLECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERCONTROL_ONINCOMEPREVIEWVISIBLECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshIncomePreviewControls = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshIncomePreviewControls { static constexpr ::std::uintptr_t rva = 0xDCC8660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshIncomePreviewControls"; using Fn = Fn_m_RefreshIncomePreviewControls; };
    ::System::Void m_RefreshIncomePreviewControls(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERCONTROL_REFRESHINCOMEPREVIEWCONTROLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERCONTROL_REFRESHINCOMEPREVIEWCONTROLS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetOrCreateIncomePreviewControl = ::RPG::Client::ChenLingFes::ChenLingFes3DIncomePreviewControl* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetOrCreateIncomePreviewControl { static constexpr ::std::uintptr_t rva = 0xDCC8B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOrCreateIncomePreviewControl"; using Fn = Fn_m_GetOrCreateIncomePreviewControl; };
    ::RPG::Client::ChenLingFes::ChenLingFes3DIncomePreviewControl* m_GetOrCreateIncomePreviewControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERCONTROL_GETORCREATEINCOMEPREVIEWCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFes3DIncomePreviewControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERCONTROL_GETORCREATEINCOMEPREVIEWCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RecycleAllActiveIncomePreviewControls = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RecycleAllActiveIncomePreviewControls { static constexpr ::std::uintptr_t rva = 0xDCC89A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecycleAllActiveIncomePreviewControls"; using Fn = Fn_m_RecycleAllActiveIncomePreviewControls; };
    ::System::Void m_RecycleAllActiveIncomePreviewControls(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERCONTROL_RECYCLEALLACTIVEINCOMEPREVIEWCONTROLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERCONTROL_RECYCLEALLACTIVEINCOMEPREVIEWCONTROLS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDCC8D00u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::ChenLingFes::ChenLingFes3DBtnContainerViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xDCC81B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFes3DBtnContainerViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERCONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFes3DBtnContainerViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERCONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFes3DBtnContainerControl) == 0x58, "ChenLingFes3DBtnContainerControl size mismatch");
static_assert(offsetof(ChenLingFes3DBtnContainerControl, m_IncomePreviewControlPool) == 0x40, "ChenLingFes3DBtnContainerControl.m_IncomePreviewControlPool offset mismatch");
static_assert(offsetof(ChenLingFes3DBtnContainerControl, m_ActiveIncomePreviewControls) == 0x48, "ChenLingFes3DBtnContainerControl.m_ActiveIncomePreviewControls offset mismatch");
static_assert(offsetof(ChenLingFes3DBtnContainerControl, m_IncomePreviewAsset) == 0x50, "ChenLingFes3DBtnContainerControl.m_IncomePreviewAsset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes

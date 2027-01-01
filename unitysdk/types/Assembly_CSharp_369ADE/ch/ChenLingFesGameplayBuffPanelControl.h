#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCDBBA0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDCDA6C0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCDA8A0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELCONTROL_ENSUREDETAILCONTROL_OFFSET UNITYSDK_OFFSET(0xDCDB470)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELCONTROL_ONBUFFICONSCHANGED_OFFSET UNITYSDK_OFFSET(0xDCDB6A0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELCONTROL_ONDETAILPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xDCDB700)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELCONTROL_REFRESHICONLIST_OFFSET UNITYSDK_OFFSET(0xDCDB100)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELCONTROL_ONGETBUFFICONITEM_OFFSET UNITYSDK_OFFSET(0xDCDB760)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELCONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCDB050)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameplayBuffPanelControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86742u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnBuff = 0x40u;
    static constexpr ::std::size_t kField_m_NodeBuffPanel = 0x48u;
    static constexpr ::std::size_t kField_m_ListView = 0x50u;
    static constexpr ::std::size_t kField_m_DetailLoadMeta = 0x58u;
    static constexpr ::std::size_t kField_m_DetailControl = 0x60u;
    static constexpr ::std::size_t kField_m_SequentialPanelContainer = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCDBBA0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDCDA6C0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDCDA8A0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_EnsureDetailControl = 0xDCDB470u;
    static constexpr ::std::uintptr_t kRva_m_OnBuffIconsChanged = 0xDCDB6A0u;
    static constexpr ::std::uintptr_t kRva_m_OnDetailPropertyChanged = 0xDCDB700u;
    static constexpr ::std::uintptr_t kRva_m_RefreshIconList = 0xDCDB100u;
    static constexpr ::std::uintptr_t kRva_m_OnGetBuffIconItem = 0xDCDB760u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xDCDB050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameplayBuffPanelControl_TypeDefinitionIndex = 86742u;
#pragma pack(push, 1)
class ChenLingFesGameplayBuffPanelControl : public ::Sofa::BaseSofaControl {
public:
    using u_u_c = ::RPG::Client::ChenLingFes::ChenLingFesGameplayBuffPanelControl__u_u_c;
    ::UnityEngine::UI::Button* m_BtnBuff; // 0x40
    ::UnityEngine::Transform* m_NodeBuffPanel; // 0x48
    ::RPG::Client::StaticListView* m_ListView; // 0x50
    ::RPG::Client::PrefabLoadMeta* m_DetailLoadMeta; // 0x58
    ::RPG::Client::ChenLingFes::ChenLingFesBuffDetailControl* m_DetailControl; // 0x60
    ::RPG::Client::SequentialPanelContainer::SequentialPanelContainer* m_SequentialPanelContainer; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCDBBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDCDA6C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDCDA8A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_EnsureDetailControl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnsureDetailControl { static constexpr ::std::uintptr_t rva = 0xDCDB470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureDetailControl"; using Fn = Fn_m_EnsureDetailControl; };
    ::System::Void m_EnsureDetailControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELCONTROL_ENSUREDETAILCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELCONTROL_ENSUREDETAILCONTROL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBuffIconsChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnBuffIconsChanged { static constexpr ::std::uintptr_t rva = 0xDCDB6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBuffIconsChanged"; using Fn = Fn_m_OnBuffIconsChanged; };
    ::System::Void m_OnBuffIconsChanged(::Il2CppObject* a1, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELCONTROL_ONBUFFICONSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELCONTROL_ONBUFFICONSCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnDetailPropertyChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnDetailPropertyChanged { static constexpr ::std::uintptr_t rva = 0xDCDB700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDetailPropertyChanged"; using Fn = Fn_m_OnDetailPropertyChanged; };
    ::System::Void m_OnDetailPropertyChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELCONTROL_ONDETAILPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELCONTROL_ONDETAILPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshIconList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshIconList { static constexpr ::std::uintptr_t rva = 0xDCDB100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshIconList"; using Fn = Fn_m_RefreshIconList; };
    ::System::Void m_RefreshIconList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELCONTROL_REFRESHICONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELCONTROL_REFRESHICONLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetBuffIconItem = ::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnGetBuffIconItem { static constexpr ::std::uintptr_t rva = 0xDCDB760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetBuffIconItem"; using Fn = Fn_m_OnGetBuffIconItem; };
    ::RPG::Client::StaticListViewItem* m_OnGetBuffIconItem(::XLua::LuaTable* a1, ::RPG::Client::StaticListView* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELCONTROL_ONGETBUFFICONITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELCONTROL_ONGETBUFFICONITEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::ChenLingFes::ChenLingFesGameplayBuffPanelViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xDCDB050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFesGameplayBuffPanelViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELCONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameplayBuffPanelViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELCONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameplayBuffPanelControl) == 0x70, "ChenLingFesGameplayBuffPanelControl size mismatch");
static_assert(offsetof(ChenLingFesGameplayBuffPanelControl, m_BtnBuff) == 0x40, "ChenLingFesGameplayBuffPanelControl.m_BtnBuff offset mismatch");
static_assert(offsetof(ChenLingFesGameplayBuffPanelControl, m_NodeBuffPanel) == 0x48, "ChenLingFesGameplayBuffPanelControl.m_NodeBuffPanel offset mismatch");
static_assert(offsetof(ChenLingFesGameplayBuffPanelControl, m_ListView) == 0x50, "ChenLingFesGameplayBuffPanelControl.m_ListView offset mismatch");
static_assert(offsetof(ChenLingFesGameplayBuffPanelControl, m_DetailLoadMeta) == 0x58, "ChenLingFesGameplayBuffPanelControl.m_DetailLoadMeta offset mismatch");
static_assert(offsetof(ChenLingFesGameplayBuffPanelControl, m_DetailControl) == 0x60, "ChenLingFesGameplayBuffPanelControl.m_DetailControl offset mismatch");
static_assert(offsetof(ChenLingFesGameplayBuffPanelControl, m_SequentialPanelContainer) == 0x68, "ChenLingFesGameplayBuffPanelControl.m_SequentialPanelContainer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes

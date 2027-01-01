#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCCCA90)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDCCB8D0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCCBAB0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILCONTROL_ONCLICKOUTSIDE_OFFSET UNITYSDK_OFFSET(0xDCCC3F0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILCONTROL_ONBUFFITEMSCHANGED_OFFSET UNITYSDK_OFFSET(0xDCCC550)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILCONTROL_ONDATAPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xDCCC5B0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILCONTROL_REFRESHVISIBLE_OFFSET UNITYSDK_OFFSET(0xDCCBF70)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILCONTROL_REFRESHLIST_OFFSET UNITYSDK_OFFSET(0xDCCC190)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILCONTROL_ONGETITEMBYINDEX_OFFSET UNITYSDK_OFFSET(0xDCCC700)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILCONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCCBEC0)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesBuffDetailControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86739u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ListView = 0x40u;
    static constexpr ::std::size_t kField_m_ClickOutsideDetect = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCCCA90u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDCCB8D0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDCCBAB0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_OnClickOutside = 0xDCCC3F0u;
    static constexpr ::std::uintptr_t kRva_m_OnBuffItemsChanged = 0xDCCC550u;
    static constexpr ::std::uintptr_t kRva_m_OnDataPropertyChanged = 0xDCCC5B0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshVisible = 0xDCCBF70u;
    static constexpr ::std::uintptr_t kRva_m_RefreshList = 0xDCCC190u;
    static constexpr ::std::uintptr_t kRva_m_OnGetItemByIndex = 0xDCCC700u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xDCCBEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesBuffDetailControl_TypeDefinitionIndex = 86739u;
#pragma pack(push, 1)
class ChenLingFesBuffDetailControl : public ::Sofa::BaseSofaControl {
public:
    ::SuperScrollView::LoopListView2* m_ListView; // 0x40
    ::RPG::Client::MonoClickOutsideDetect* m_ClickOutsideDetect; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCCCA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDCCB8D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDCCBAB0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnClickOutside = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnClickOutside { static constexpr ::std::uintptr_t rva = 0xDCCC3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnClickOutside"; using Fn = Fn_m_OnClickOutside; };
    ::System::Void m_OnClickOutside(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILCONTROL_ONCLICKOUTSIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILCONTROL_ONCLICKOUTSIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBuffItemsChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnBuffItemsChanged { static constexpr ::std::uintptr_t rva = 0xDCCC550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBuffItemsChanged"; using Fn = Fn_m_OnBuffItemsChanged; };
    ::System::Void m_OnBuffItemsChanged(::Il2CppObject* a1, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILCONTROL_ONBUFFITEMSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILCONTROL_ONBUFFITEMSCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnDataPropertyChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnDataPropertyChanged { static constexpr ::std::uintptr_t rva = 0xDCCC5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDataPropertyChanged"; using Fn = Fn_m_OnDataPropertyChanged; };
    ::System::Void m_OnDataPropertyChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILCONTROL_ONDATAPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILCONTROL_ONDATAPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshVisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshVisible { static constexpr ::std::uintptr_t rva = 0xDCCBF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshVisible"; using Fn = Fn_m_RefreshVisible; };
    ::System::Void m_RefreshVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILCONTROL_REFRESHVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILCONTROL_REFRESHVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshList { static constexpr ::std::uintptr_t rva = 0xDCCC190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshList"; using Fn = Fn_m_RefreshList; };
    ::System::Void m_RefreshList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILCONTROL_REFRESHLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILCONTROL_REFRESHLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetItemByIndex = ::SuperScrollView::LoopListViewItem2* (*)(void*, ::XLua::LuaTable*, ::SuperScrollView::LoopListView2*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnGetItemByIndex { static constexpr ::std::uintptr_t rva = 0xDCCC700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetItemByIndex"; using Fn = Fn_m_OnGetItemByIndex; };
    ::SuperScrollView::LoopListViewItem2* m_OnGetItemByIndex(::XLua::LuaTable* a1, ::SuperScrollView::LoopListView2* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILCONTROL_ONGETITEMBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopListViewItem2* (*)(void*, ::XLua::LuaTable*, ::SuperScrollView::LoopListView2*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILCONTROL_ONGETITEMBYINDEX_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::ChenLingFes::ChenLingFesBuffDetailViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xDCCBEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFesBuffDetailViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILCONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesBuffDetailViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILCONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesBuffDetailControl) == 0x50, "ChenLingFesBuffDetailControl size mismatch");
static_assert(offsetof(ChenLingFesBuffDetailControl, m_ListView) == 0x40, "ChenLingFesBuffDetailControl.m_ListView offset mismatch");
static_assert(offsetof(ChenLingFesBuffDetailControl, m_ClickOutsideDetect) == 0x48, "ChenLingFesBuffDetailControl.m_ClickOutsideDetect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes

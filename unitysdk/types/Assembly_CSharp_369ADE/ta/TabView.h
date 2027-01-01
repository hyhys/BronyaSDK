#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_TABVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xF63F330)
#define RPG_CLIENT_TABVIEW_GET_TABS_OFFSET UNITYSDK_OFFSET(0xF63C3C0)
#define RPG_CLIENT_TABVIEW_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xF63C400)
#define RPG_CLIENT_TABVIEW_GET_HEADERCONTAINER_OFFSET UNITYSDK_OFFSET(0xF63C450)
#define RPG_CLIENT_TABVIEW_GET_HEADERPREFABS_OFFSET UNITYSDK_OFFSET(0xF63C580)
#define RPG_CLIENT_TABVIEW_GETTABHEADERPREFAB_OFFSET UNITYSDK_OFFSET(0xF63C5C0)
#define RPG_CLIENT_TABVIEW_GET_CONTENTROOTS_OFFSET UNITYSDK_OFFSET(0xF63C650)
#define RPG_CLIENT_TABVIEW_GET_DYNAMICCONTENTPREFABS_OFFSET UNITYSDK_OFFSET(0xF63C690)
#define RPG_CLIENT_TABVIEW_GET_SELECTEDTAB_OFFSET UNITYSDK_OFFSET(0xF63C6D0)
#define RPG_CLIENT_TABVIEW_SET_SELECTEDTAB_OFFSET UNITYSDK_OFFSET(0xF63C760)
#define RPG_CLIENT_TABVIEW_GET_SELECTEDTABINDEX_OFFSET UNITYSDK_OFFSET(0xF63C960)
#define RPG_CLIENT_TABVIEW_SET_SELECTEDTABINDEX_OFFSET UNITYSDK_OFFSET(0xF63C8F0)
#define RPG_CLIENT_TABVIEW_GET_PREVIOUSSELECTEDTABINDEX_OFFSET UNITYSDK_OFFSET(0xF63CBB0)
#define RPG_CLIENT_TABVIEW_ADD_SELECTEDTABPRECHANGING_OFFSET UNITYSDK_OFFSET(0xF63CBF0)
#define RPG_CLIENT_TABVIEW_REMOVE_SELECTEDTABPRECHANGING_OFFSET UNITYSDK_OFFSET(0xF63CC70)
#define RPG_CLIENT_TABVIEW_ADD_SELECTEDTABCHANGED_OFFSET UNITYSDK_OFFSET(0xF63CCF0)
#define RPG_CLIENT_TABVIEW_REMOVE_SELECTEDTABCHANGED_OFFSET UNITYSDK_OFFSET(0xF63CD70)
#define RPG_CLIENT_TABVIEW_ADD_LOCKEDTABCLICKED_OFFSET UNITYSDK_OFFSET(0xF63CDF0)
#define RPG_CLIENT_TABVIEW_REMOVE_LOCKEDTABCLICKED_OFFSET UNITYSDK_OFFSET(0xF63CE70)
#define RPG_CLIENT_TABVIEW_ADD_TABADDED_OFFSET UNITYSDK_OFFSET(0xF63CEF0)
#define RPG_CLIENT_TABVIEW_REMOVE_TABADDED_OFFSET UNITYSDK_OFFSET(0xF63CF70)
#define RPG_CLIENT_TABVIEW_ADD_TABREMOVED_OFFSET UNITYSDK_OFFSET(0xF63CFF0)
#define RPG_CLIENT_TABVIEW_REMOVE_TABREMOVED_OFFSET UNITYSDK_OFFSET(0xF63D070)
#define RPG_CLIENT_TABVIEW_ADD_OFFSET UNITYSDK_OFFSET(0xF63D0F0)
#define RPG_CLIENT_TABVIEW_INSERT_OFFSET UNITYSDK_OFFSET(0xF63D150)
#define RPG_CLIENT_TABVIEW_REMOVE_OFFSET UNITYSDK_OFFSET(0xF63D9E0)
#define RPG_CLIENT_TABVIEW_REMOVEAT_OFFSET UNITYSDK_OFFSET(0xF63DA80)
#define RPG_CLIENT_TABVIEW_CLEAR_OFFSET UNITYSDK_OFFSET(0xF63DFE0)
#define RPG_CLIENT_TABVIEW_GETTAB_OFFSET UNITYSDK_OFFSET(0xF63E230)
#define RPG_CLIENT_TABVIEW_GETTABHEADER_OFFSET UNITYSDK_OFFSET(0xF63E2C0)
#define RPG_CLIENT_TABVIEW_INDEXOF_OFFSET UNITYSDK_OFFSET(0xF63E350)
#define RPG_CLIENT_TABVIEW_JEKHNNPPDME_OFFSET UNITYSDK_OFFSET(0xF63E3E0)
#define RPG_CLIENT_TABVIEW_SELECTPREVIOUS_OFFSET UNITYSDK_OFFSET(0xF63E4E0)
#define RPG_CLIENT_TABVIEW_SELECTNEXT_OFFSET UNITYSDK_OFFSET(0xF63E6C0)
#define RPG_CLIENT_TABVIEW_REORDERTAB_OFFSET UNITYSDK_OFFSET(0xF63E720)
#define RPG_CLIENT_TABVIEW_AWAKE_OFFSET UNITYSDK_OFFSET(0xF63EE00)
#define RPG_CLIENT_TABVIEW_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF63EF80)
#define RPG_CLIENT_TABVIEW_HOOKHOIKLKC_OFFSET UNITYSDK_OFFSET(0xF63C500)
#define RPG_CLIENT_TABVIEW_GCIJOEGJHOE_OFFSET UNITYSDK_OFFSET(0xF63D360)
#define RPG_CLIENT_TABVIEW_NBHHKKANDGN_OFFSET UNITYSDK_OFFSET(0xF63E900)
#define RPG_CLIENT_TABVIEW_EKINJAAICJK_OFFSET UNITYSDK_OFFSET(0xF63DD20)
#define RPG_CLIENT_TABVIEW_ALIJGDHHGLA_OFFSET UNITYSDK_OFFSET(0xF63F0A0)
#define RPG_CLIENT_TABVIEW_CNPLGBPIPCJ_OFFSET UNITYSDK_OFFSET(0xF63D630)
#define RPG_CLIENT_TABVIEW_GLNMMIEPAIO_OFFSET UNITYSDK_OFFSET(0xF63E540)
#define RPG_CLIENT_TABVIEW_BDFJDMNLBNG_OFFSET UNITYSDK_OFFSET(0xF63C9A0)
#define RPG_CLIENT_TABVIEW_IIANGFHPKEK_OFFSET UNITYSDK_OFFSET(0xF63CA40)
#define RPG_CLIENT_TABVIEW_GJCMEMEPLNM_OFFSET UNITYSDK_OFFSET(0xF63D720)
#define RPG_CLIENT_TABVIEW_BCFKKOHHPGC_OFFSET UNITYSDK_OFFSET(0xF63DEC0)
#define RPG_CLIENT_TABVIEW_NIJDCJNLAHO_OFFSET UNITYSDK_OFFSET(0xF63F1C0)

namespace RPG::Client {
namespace offsets {
struct TabView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75975u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HeaderContainer = 0x18u;
    static constexpr ::std::size_t kField_m_HeaderPrefabs = 0x20u;
    static constexpr ::std::size_t kField_m_ContentRoots = 0x28u;
    static constexpr ::std::size_t kField_m_DynamicContentPrefabs = 0x30u;
    static constexpr ::std::size_t kField_m_EmptyStateNode = 0x38u;
    static constexpr ::std::size_t kField_SelectedTabPreChanging = 0x40u;
    static constexpr ::std::size_t kField_SelectedTabChanged = 0x48u;
    static constexpr ::std::size_t kField_LockedTabClicked = 0x50u;
    static constexpr ::std::size_t kField_TabAdded = 0x58u;
    static constexpr ::std::size_t kField_TabRemoved = 0x60u;
    static constexpr ::std::size_t kField_HEFOLKEGHEM = 0x68u;
    static constexpr ::std::size_t kField_LAKBMOEGNGD = 0x70u;
    static constexpr ::std::size_t kField_CLNHCPBMEEA = 0x74u;
    static constexpr ::std::size_t kField_DPNMLDLLBLA = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF63F330u;
    static constexpr ::std::uintptr_t kRva_get_Tabs = 0xF63C3C0u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xF63C400u;
    static constexpr ::std::uintptr_t kRva_get_HeaderContainer = 0xF63C450u;
    static constexpr ::std::uintptr_t kRva_get_HeaderPrefabs = 0xF63C580u;
    static constexpr ::std::uintptr_t kRva_GetTabHeaderPrefab = 0xF63C5C0u;
    static constexpr ::std::uintptr_t kRva_get_ContentRoots = 0xF63C650u;
    static constexpr ::std::uintptr_t kRva_get_DynamicContentPrefabs = 0xF63C690u;
    static constexpr ::std::uintptr_t kRva_get_SelectedTab = 0xF63C6D0u;
    static constexpr ::std::uintptr_t kRva_set_SelectedTab = 0xF63C760u;
    static constexpr ::std::uintptr_t kRva_get_SelectedTabIndex = 0xF63C960u;
    static constexpr ::std::uintptr_t kRva_set_SelectedTabIndex = 0xF63C8F0u;
    static constexpr ::std::uintptr_t kRva_get_PreviousSelectedTabIndex = 0xF63CBB0u;
    static constexpr ::std::uintptr_t kRva_add_SelectedTabPreChanging = 0xF63CBF0u;
    static constexpr ::std::uintptr_t kRva_remove_SelectedTabPreChanging = 0xF63CC70u;
    static constexpr ::std::uintptr_t kRva_add_SelectedTabChanged = 0xF63CCF0u;
    static constexpr ::std::uintptr_t kRva_remove_SelectedTabChanged = 0xF63CD70u;
    static constexpr ::std::uintptr_t kRva_add_LockedTabClicked = 0xF63CDF0u;
    static constexpr ::std::uintptr_t kRva_remove_LockedTabClicked = 0xF63CE70u;
    static constexpr ::std::uintptr_t kRva_add_TabAdded = 0xF63CEF0u;
    static constexpr ::std::uintptr_t kRva_remove_TabAdded = 0xF63CF70u;
    static constexpr ::std::uintptr_t kRva_add_TabRemoved = 0xF63CFF0u;
    static constexpr ::std::uintptr_t kRva_remove_TabRemoved = 0xF63D070u;
    static constexpr ::std::uintptr_t kRva_Add = 0xF63D0F0u;
    static constexpr ::std::uintptr_t kRva_Insert = 0xF63D150u;
    static constexpr ::std::uintptr_t kRva_Remove = 0xF63D9E0u;
    static constexpr ::std::uintptr_t kRva_RemoveAt = 0xF63DA80u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF63DFE0u;
    static constexpr ::std::uintptr_t kRva_GetTab = 0xF63E230u;
    static constexpr ::std::uintptr_t kRva_GetTabHeader = 0xF63E2C0u;
    static constexpr ::std::uintptr_t kRva_IndexOf = 0xF63E350u;
    static constexpr ::std::uintptr_t kRva_JEKHNNPPDME = 0xF63E3E0u;
    static constexpr ::std::uintptr_t kRva_SelectPrevious = 0xF63E4E0u;
    static constexpr ::std::uintptr_t kRva_SelectNext = 0xF63E6C0u;
    static constexpr ::std::uintptr_t kRva_ReorderTab = 0xF63E720u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF63EE00u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF63EF80u;
    static constexpr int kSlot_OnDestroy = 5;
    static constexpr ::std::uintptr_t kRva_HOOKHOIKLKC = 0xF63C500u;
    static constexpr ::std::uintptr_t kRva_GCIJOEGJHOE = 0xF63D360u;
    static constexpr ::std::uintptr_t kRva_NBHHKKANDGN = 0xF63E900u;
    static constexpr ::std::uintptr_t kRva_EKINJAAICJK = 0xF63DD20u;
    static constexpr ::std::uintptr_t kRva_ALIJGDHHGLA = 0xF63F0A0u;
    static constexpr ::std::uintptr_t kRva_CNPLGBPIPCJ = 0xF63D630u;
    static constexpr ::std::uintptr_t kRva_GLNMMIEPAIO = 0xF63E540u;
    static constexpr ::std::uintptr_t kRva_BDFJDMNLBNG = 0xF63C9A0u;
    static constexpr ::std::uintptr_t kRva_IIANGFHPKEK = 0xF63CA40u;
    static constexpr ::std::uintptr_t kRva_GJCMEMEPLNM = 0xF63D720u;
    static constexpr ::std::uintptr_t kRva_BCFKKOHHPGC = 0xF63DEC0u;
    static constexpr ::std::uintptr_t kRva_NIJDCJNLAHO = 0xF63F1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TabView_TypeDefinitionIndex = 75975u;
#pragma pack(push, 1)
class TabView : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::RectTransform* m_HeaderContainer; // 0x18
    ::Il2CppList<::UnityEngine::GameObject*>* m_HeaderPrefabs; // 0x20
    ::Il2CppList<::UnityEngine::Transform*>* m_ContentRoots; // 0x28
    ::RPG::Client::DynamicPrefabLoader* m_DynamicContentPrefabs; // 0x30
    ::UnityEngine::GameObject* m_EmptyStateNode; // 0x38
    ::Il2CppObject* SelectedTabPreChanging; // 0x40
    ::Il2CppObject* SelectedTabChanged; // 0x48
    ::Il2CppObject* LockedTabClicked; // 0x50
    ::Il2CppObject* TabAdded; // 0x58
    ::Il2CppObject* TabRemoved; // 0x60
    ::Il2CppList<::EDNECKFHLEM*>* HEFOLKEGHEM; // 0x68
    ::System::Int32 LAKBMOEGNGD; // 0x70
    ::System::Int32 CLNHCPBMEEA; // 0x74
    ::System::Int32 DPNMLDLLBLA; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF63F330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tabs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tabs { static constexpr ::std::uintptr_t rva = 0xF63C3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tabs"; using Fn = Fn_get_Tabs; };
    ::Il2CppObject* get_Tabs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_GET_TABS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_GET_TABS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xF63C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HeaderContainer = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeaderContainer { static constexpr ::std::uintptr_t rva = 0xF63C450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeaderContainer"; using Fn = Fn_get_HeaderContainer; };
    ::UnityEngine::RectTransform* get_HeaderContainer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_GET_HEADERCONTAINER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_GET_HEADERCONTAINER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HeaderPrefabs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeaderPrefabs { static constexpr ::std::uintptr_t rva = 0xF63C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeaderPrefabs"; using Fn = Fn_get_HeaderPrefabs; };
    ::Il2CppObject* get_HeaderPrefabs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_GET_HEADERPREFABS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_GET_HEADERPREFABS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTabHeaderPrefab = ::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTabHeaderPrefab { static constexpr ::std::uintptr_t rva = 0xF63C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTabHeaderPrefab"; using Fn = Fn_GetTabHeaderPrefab; };
    ::UnityEngine::GameObject* GetTabHeaderPrefab(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_GETTABHEADERPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_GETTABHEADERPREFAB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContentRoots = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentRoots { static constexpr ::std::uintptr_t rva = 0xF63C650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentRoots"; using Fn = Fn_get_ContentRoots; };
    ::Il2CppObject* get_ContentRoots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_GET_CONTENTROOTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_GET_CONTENTROOTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DynamicContentPrefabs = ::RPG::Client::DynamicPrefabLoader* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DynamicContentPrefabs { static constexpr ::std::uintptr_t rva = 0xF63C690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DynamicContentPrefabs"; using Fn = Fn_get_DynamicContentPrefabs; };
    ::RPG::Client::DynamicPrefabLoader* get_DynamicContentPrefabs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_GET_DYNAMICCONTENTPREFABS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DynamicPrefabLoader* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_GET_DYNAMICCONTENTPREFABS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectedTab = ::EDNECKFHLEM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedTab { static constexpr ::std::uintptr_t rva = 0xF63C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedTab"; using Fn = Fn_get_SelectedTab; };
    ::EDNECKFHLEM* get_SelectedTab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_GET_SELECTEDTAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EDNECKFHLEM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_GET_SELECTEDTAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectedTab = ::System::Void (*)(void*, ::EDNECKFHLEM*, const ::MethodInfo*);
    struct Hook_set_SelectedTab { static constexpr ::std::uintptr_t rva = 0xF63C760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectedTab"; using Fn = Fn_set_SelectedTab; };
    ::System::Void set_SelectedTab(::EDNECKFHLEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_SET_SELECTEDTAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EDNECKFHLEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_SET_SELECTEDTAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectedTabIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedTabIndex { static constexpr ::std::uintptr_t rva = 0xF63C960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedTabIndex"; using Fn = Fn_get_SelectedTabIndex; };
    ::System::Int32 get_SelectedTabIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_GET_SELECTEDTABINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_GET_SELECTEDTABINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectedTabIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SelectedTabIndex { static constexpr ::std::uintptr_t rva = 0xF63C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectedTabIndex"; using Fn = Fn_set_SelectedTabIndex; };
    ::System::Void set_SelectedTabIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_SET_SELECTEDTABINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_SET_SELECTEDTABINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PreviousSelectedTabIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviousSelectedTabIndex { static constexpr ::std::uintptr_t rva = 0xF63CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviousSelectedTabIndex"; using Fn = Fn_get_PreviousSelectedTabIndex; };
    ::System::Int32 get_PreviousSelectedTabIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_GET_PREVIOUSSELECTEDTABINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_GET_PREVIOUSSELECTEDTABINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_SelectedTabPreChanging = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_SelectedTabPreChanging { static constexpr ::std::uintptr_t rva = 0xF63CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_SelectedTabPreChanging"; using Fn = Fn_add_SelectedTabPreChanging; };
    ::System::Void add_SelectedTabPreChanging(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_ADD_SELECTEDTABPRECHANGING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_ADD_SELECTEDTABPRECHANGING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_SelectedTabPreChanging = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_SelectedTabPreChanging { static constexpr ::std::uintptr_t rva = 0xF63CC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_SelectedTabPreChanging"; using Fn = Fn_remove_SelectedTabPreChanging; };
    ::System::Void remove_SelectedTabPreChanging(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_REMOVE_SELECTEDTABPRECHANGING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_REMOVE_SELECTEDTABPRECHANGING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_SelectedTabChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_SelectedTabChanged { static constexpr ::std::uintptr_t rva = 0xF63CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_SelectedTabChanged"; using Fn = Fn_add_SelectedTabChanged; };
    ::System::Void add_SelectedTabChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_ADD_SELECTEDTABCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_ADD_SELECTEDTABCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_SelectedTabChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_SelectedTabChanged { static constexpr ::std::uintptr_t rva = 0xF63CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_SelectedTabChanged"; using Fn = Fn_remove_SelectedTabChanged; };
    ::System::Void remove_SelectedTabChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_REMOVE_SELECTEDTABCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_REMOVE_SELECTEDTABCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_LockedTabClicked = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_LockedTabClicked { static constexpr ::std::uintptr_t rva = 0xF63CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_LockedTabClicked"; using Fn = Fn_add_LockedTabClicked; };
    ::System::Void add_LockedTabClicked(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_ADD_LOCKEDTABCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_ADD_LOCKEDTABCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_LockedTabClicked = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_LockedTabClicked { static constexpr ::std::uintptr_t rva = 0xF63CE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_LockedTabClicked"; using Fn = Fn_remove_LockedTabClicked; };
    ::System::Void remove_LockedTabClicked(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_REMOVE_LOCKEDTABCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_REMOVE_LOCKEDTABCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_TabAdded = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_TabAdded { static constexpr ::std::uintptr_t rva = 0xF63CEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_TabAdded"; using Fn = Fn_add_TabAdded; };
    ::System::Void add_TabAdded(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_ADD_TABADDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_ADD_TABADDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_TabAdded = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_TabAdded { static constexpr ::std::uintptr_t rva = 0xF63CF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_TabAdded"; using Fn = Fn_remove_TabAdded; };
    ::System::Void remove_TabAdded(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_REMOVE_TABADDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_REMOVE_TABADDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_TabRemoved = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_TabRemoved { static constexpr ::std::uintptr_t rva = 0xF63CFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_TabRemoved"; using Fn = Fn_add_TabRemoved; };
    ::System::Void add_TabRemoved(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_ADD_TABREMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_ADD_TABREMOVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_TabRemoved = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_TabRemoved { static constexpr ::std::uintptr_t rva = 0xF63D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_TabRemoved"; using Fn = Fn_remove_TabRemoved; };
    ::System::Void remove_TabRemoved(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_REMOVE_TABREMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_REMOVE_TABREMOVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::EDNECKFHLEM*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0xF63D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::EDNECKFHLEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EDNECKFHLEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_ADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Insert = ::System::Void (*)(void*, ::System::Int32, ::EDNECKFHLEM*, const ::MethodInfo*);
    struct Hook_Insert { static constexpr ::std::uintptr_t rva = 0xF63D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Insert"; using Fn = Fn_Insert; };
    ::System::Void Insert(::System::Int32 a1, ::EDNECKFHLEM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_INSERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::EDNECKFHLEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_INSERT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Remove = ::System::Boolean (*)(void*, ::EDNECKFHLEM*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0xF63D9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Boolean Remove(::EDNECKFHLEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_REMOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EDNECKFHLEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_REMOVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveAt = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveAt { static constexpr ::std::uintptr_t rva = 0xF63DA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAt"; using Fn = Fn_RemoveAt; };
    ::System::Void RemoveAt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_REMOVEAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_REMOVEAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF63DFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTab = ::EDNECKFHLEM* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTab { static constexpr ::std::uintptr_t rva = 0xF63E230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTab"; using Fn = Fn_GetTab; };
    ::EDNECKFHLEM* GetTab(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_GETTAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EDNECKFHLEM* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_GETTAB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTabHeader = ::NJOJGMKFPFA* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTabHeader { static constexpr ::std::uintptr_t rva = 0xF63E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTabHeader"; using Fn = Fn_GetTabHeader; };
    ::NJOJGMKFPFA* GetTabHeader(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_GETTABHEADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NJOJGMKFPFA* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_GETTABHEADER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IndexOf = ::System::Int32 (*)(void*, ::EDNECKFHLEM*, const ::MethodInfo*);
    struct Hook_IndexOf { static constexpr ::std::uintptr_t rva = 0xF63E350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOf"; using Fn = Fn_IndexOf; };
    ::System::Int32 IndexOf(::EDNECKFHLEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_INDEXOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::EDNECKFHLEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_INDEXOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEKHNNPPDME = ::System::Void (*)(void*, ::EDNECKFHLEM*, const ::MethodInfo*);
    struct Hook_JEKHNNPPDME { static constexpr ::std::uintptr_t rva = 0xF63E3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEKHNNPPDME"; using Fn = Fn_JEKHNNPPDME; };
    ::System::Void JEKHNNPPDME(::EDNECKFHLEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_JEKHNNPPDME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EDNECKFHLEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_JEKHNNPPDME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SelectPrevious = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SelectPrevious { static constexpr ::std::uintptr_t rva = 0xF63E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectPrevious"; using Fn = Fn_SelectPrevious; };
    ::System::Boolean SelectPrevious(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_SELECTPREVIOUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_SELECTPREVIOUS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SelectNext = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SelectNext { static constexpr ::std::uintptr_t rva = 0xF63E6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectNext"; using Fn = Fn_SelectNext; };
    ::System::Boolean SelectNext(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_SELECTNEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_SELECTNEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReorderTab = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReorderTab { static constexpr ::std::uintptr_t rva = 0xF63E720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReorderTab"; using Fn = Fn_ReorderTab; };
    ::System::Void ReorderTab(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_REORDERTAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_REORDERTAB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF63EE00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF63EF80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HOOKHOIKLKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HOOKHOIKLKC { static constexpr ::std::uintptr_t rva = 0xF63C500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOOKHOIKLKC"; using Fn = Fn_HOOKHOIKLKC; };
    ::System::Void HOOKHOIKLKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_HOOKHOIKLKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_HOOKHOIKLKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GCIJOEGJHOE = ::System::Void (*)(void*, ::EDNECKFHLEM*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GCIJOEGJHOE { static constexpr ::std::uintptr_t rva = 0xF63D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCIJOEGJHOE"; using Fn = Fn_GCIJOEGJHOE; };
    ::System::Void GCIJOEGJHOE(::EDNECKFHLEM* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_GCIJOEGJHOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EDNECKFHLEM*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_GCIJOEGJHOE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NBHHKKANDGN = ::System::Void (*)(void*, ::EDNECKFHLEM*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NBHHKKANDGN { static constexpr ::std::uintptr_t rva = 0xF63E900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHHKKANDGN"; using Fn = Fn_NBHHKKANDGN; };
    ::System::Void NBHHKKANDGN(::EDNECKFHLEM* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_NBHHKKANDGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EDNECKFHLEM*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_NBHHKKANDGN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EKINJAAICJK = ::System::Void (*)(void*, ::EDNECKFHLEM*, const ::MethodInfo*);
    struct Hook_EKINJAAICJK { static constexpr ::std::uintptr_t rva = 0xF63DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKINJAAICJK"; using Fn = Fn_EKINJAAICJK; };
    ::System::Void EKINJAAICJK(::EDNECKFHLEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_EKINJAAICJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EDNECKFHLEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_EKINJAAICJK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALIJGDHHGLA = ::System::Void (*)(void*, ::EDNECKFHLEM*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ALIJGDHHGLA { static constexpr ::std::uintptr_t rva = 0xF63F0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALIJGDHHGLA"; using Fn = Fn_ALIJGDHHGLA; };
    ::System::Void ALIJGDHHGLA(::EDNECKFHLEM* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_ALIJGDHHGLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EDNECKFHLEM*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_ALIJGDHHGLA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CNPLGBPIPCJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNPLGBPIPCJ { static constexpr ::std::uintptr_t rva = 0xF63D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNPLGBPIPCJ"; using Fn = Fn_CNPLGBPIPCJ; };
    ::System::Void CNPLGBPIPCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_CNPLGBPIPCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_CNPLGBPIPCJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GLNMMIEPAIO = ::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GLNMMIEPAIO { static constexpr ::std::uintptr_t rva = 0xF63E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLNMMIEPAIO"; using Fn = Fn_GLNMMIEPAIO; };
    ::System::Boolean GLNMMIEPAIO(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_GLNMMIEPAIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_GLNMMIEPAIO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BDFJDMNLBNG = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BDFJDMNLBNG { static constexpr ::std::uintptr_t rva = 0xF63C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDFJDMNLBNG"; using Fn = Fn_BDFJDMNLBNG; };
    ::System::Boolean BDFJDMNLBNG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_BDFJDMNLBNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_BDFJDMNLBNG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IIANGFHPKEK = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IIANGFHPKEK { static constexpr ::std::uintptr_t rva = 0xF63CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIANGFHPKEK"; using Fn = Fn_IIANGFHPKEK; };
    ::System::Void IIANGFHPKEK(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_IIANGFHPKEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_IIANGFHPKEK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GJCMEMEPLNM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GJCMEMEPLNM { static constexpr ::std::uintptr_t rva = 0xF63D720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJCMEMEPLNM"; using Fn = Fn_GJCMEMEPLNM; };
    ::System::Void GJCMEMEPLNM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_GJCMEMEPLNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_GJCMEMEPLNM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCFKKOHHPGC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCFKKOHHPGC { static constexpr ::std::uintptr_t rva = 0xF63DEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCFKKOHHPGC"; using Fn = Fn_BCFKKOHHPGC; };
    ::System::Void BCFKKOHHPGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_BCFKKOHHPGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_BCFKKOHHPGC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NIJDCJNLAHO = ::System::Void (*)(void*, ::EDNECKFHLEM*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NIJDCJNLAHO { static constexpr ::std::uintptr_t rva = 0xF63F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIJDCJNLAHO"; using Fn = Fn_NIJDCJNLAHO; };
    ::System::Void NIJDCJNLAHO(::EDNECKFHLEM* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABVIEW_NIJDCJNLAHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EDNECKFHLEM*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABVIEW_NIJDCJNLAHO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TabView) == 0x80, "TabView size mismatch");
static_assert(offsetof(TabView, m_HeaderContainer) == 0x18, "TabView.m_HeaderContainer offset mismatch");
static_assert(offsetof(TabView, m_HeaderPrefabs) == 0x20, "TabView.m_HeaderPrefabs offset mismatch");
static_assert(offsetof(TabView, m_ContentRoots) == 0x28, "TabView.m_ContentRoots offset mismatch");
static_assert(offsetof(TabView, m_DynamicContentPrefabs) == 0x30, "TabView.m_DynamicContentPrefabs offset mismatch");
static_assert(offsetof(TabView, m_EmptyStateNode) == 0x38, "TabView.m_EmptyStateNode offset mismatch");
static_assert(offsetof(TabView, SelectedTabPreChanging) == 0x40, "TabView.SelectedTabPreChanging offset mismatch");
static_assert(offsetof(TabView, SelectedTabChanged) == 0x48, "TabView.SelectedTabChanged offset mismatch");
static_assert(offsetof(TabView, LockedTabClicked) == 0x50, "TabView.LockedTabClicked offset mismatch");
static_assert(offsetof(TabView, TabAdded) == 0x58, "TabView.TabAdded offset mismatch");
static_assert(offsetof(TabView, TabRemoved) == 0x60, "TabView.TabRemoved offset mismatch");
static_assert(offsetof(TabView, HEFOLKEGHEM) == 0x68, "TabView.HEFOLKEGHEM offset mismatch");
static_assert(offsetof(TabView, LAKBMOEGNGD) == 0x70, "TabView.LAKBMOEGNGD offset mismatch");
static_assert(offsetof(TabView, CLNHCPBMEEA) == 0x74, "TabView.CLNHCPBMEEA offset mismatch");
static_assert(offsetof(TabView, DPNMLDLLBLA) == 0x78, "TabView.DPNMLDLLBLA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

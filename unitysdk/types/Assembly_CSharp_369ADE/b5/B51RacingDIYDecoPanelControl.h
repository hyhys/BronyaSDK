#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD985950)
#define RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD984340)
#define RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD984470)
#define RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_SETCONTENTVISIBLE_OFFSET UNITYSDK_OFFSET(0xD9847A0)
#define RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_SWITCHTOSTATE_OFFSET UNITYSDK_OFFSET(0xD984840)
#define RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_GETSELECTEDITEMID_OFFSET UNITYSDK_OFFSET(0xD9848B0)
#define RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_REFRESHCURRENTLIST_OFFSET UNITYSDK_OFFSET(0xD984600)
#define RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_REFRESHPAINTLIST_OFFSET UNITYSDK_OFFSET(0xD984950)
#define RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_REFRESHACCESSORIESLIST_OFFSET UNITYSDK_OFFSET(0xD984BA0)
#define RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_ONGETDECOITEM_OFFSET UNITYSDK_OFFSET(0xD984F60)
#define RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_ONDECOITEMCLICKED_OFFSET UNITYSDK_OFFSET(0xD985170)
#define RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_UPDATESELECTIONSTATE_OFFSET UNITYSDK_OFFSET(0xD9852D0)
#define RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_GETSELECTEDITEMINDEX_OFFSET UNITYSDK_OFFSET(0xD984DF0)
#define RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_SETUPNAVITARGET_OFFSET UNITYSDK_OFFSET(0xD984EF0)
#define RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_BUILDITEMVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xD985460)
#define RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_BUILDITEMVIEWMODELS_OFFSET_2 UNITYSDK_OFFSET(0xD9856D0)
#define RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_GETUINAVIGATIONZONEMANAGER_OFFSET UNITYSDK_OFFSET(0xD985370)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingDIYDecoPanelControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87225u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PaintListView = 0x40u;
    static constexpr ::std::size_t kField_m_AccessoriesListView = 0x48u;
    static constexpr ::std::size_t kField_m_DecoTitle = 0x50u;
    static constexpr ::std::size_t kField_m_UIStateCtrl = 0x58u;
    static constexpr ::std::size_t kField_OnDecoSelected = 0x60u;
    static constexpr ::std::size_t kField_m_PaintListInitialized = 0x68u;
    static constexpr ::std::size_t kField_m_AccessoriesListInitialized = 0x69u;
    static constexpr ::std::size_t kField_m_ITEM_TYPE_TEXT_ID_MAP = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD985950u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD984340u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD984470u;
    static constexpr ::std::uintptr_t kRva_SetContentVisible = 0xD9847A0u;
    static constexpr ::std::uintptr_t kRva_SwitchToState = 0xD984840u;
    static constexpr ::std::uintptr_t kRva_GetSelectedItemID = 0xD9848B0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshCurrentList = 0xD984600u;
    static constexpr ::std::uintptr_t kRva_m_RefreshPaintList = 0xD984950u;
    static constexpr ::std::uintptr_t kRva_m_RefreshAccessoriesList = 0xD984BA0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetDecoItem = 0xD984F60u;
    static constexpr ::std::uintptr_t kRva_m_OnDecoItemClicked = 0xD985170u;
    static constexpr ::std::uintptr_t kRva_m_UpdateSelectionState = 0xD9852D0u;
    static constexpr ::std::uintptr_t kRva_m_GetSelectedItemIndex = 0xD984DF0u;
    static constexpr ::std::uintptr_t kRva_m_SetupNaviTarget = 0xD984EF0u;
    static constexpr ::std::uintptr_t kRva_BuildItemViewModels = 0xD985460u;
    static constexpr ::std::uintptr_t kRva_BuildItemViewModels_2 = 0xD9856D0u;
    static constexpr ::std::uintptr_t kRva_m_GetUINavigationZoneManager = 0xD985370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingDIYDecoPanelControl_TypeDefinitionIndex = 87225u;
#pragma pack(push, 1)
class B51RacingDIYDecoPanelControl : public ::Sofa::BaseSofaControl {
public:
    using u_u_c_u_DisplayClass16_0 = ::RPG::Client::B51Racing::B51RacingDIYDecoPanelControl__u_u_c_u_DisplayClass16_0;
    ::RPG::Client::StaticListView* m_PaintListView; // 0x40
    ::RPG::Client::StaticListView* m_AccessoriesListView; // 0x48
    ::RPG::Client::LocalizedText* m_DecoTitle; // 0x50
    ::RPG::Client::UIStateCtrl* m_UIStateCtrl; // 0x58
    ::Il2CppObject* OnDecoSelected; // 0x60
    ::System::Boolean m_PaintListInitialized; // 0x68
    ::System::Boolean m_AccessoriesListInitialized; // 0x69
    ::std::uint8_t _pad_0x6A[0x6];
    ::Il2CppDictionary<::RPG::Client::B51Racing::B51RacingDIYDecoItemType, ::RPG::Client::TextID>* m_ITEM_TYPE_TEXT_ID_MAP; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD985950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD984340u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD984470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetContentVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetContentVisible { static constexpr ::std::uintptr_t rva = 0xD9847A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetContentVisible"; using Fn = Fn_SetContentVisible; };
    ::System::Void SetContentVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_SETCONTENTVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_SETCONTENTVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwitchToState = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SwitchToState { static constexpr ::std::uintptr_t rva = 0xD984840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchToState"; using Fn = Fn_SwitchToState; };
    ::System::Void SwitchToState(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_SWITCHTOSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_SWITCHTOSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSelectedItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSelectedItemID { static constexpr ::std::uintptr_t rva = 0xD9848B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelectedItemID"; using Fn = Fn_GetSelectedItemID; };
    ::System::UInt32 GetSelectedItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_GETSELECTEDITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_GETSELECTEDITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshCurrentList = ::System::Void (*)(void*, ::DNKONAKNCOL*, const ::MethodInfo*);
    struct Hook_m_RefreshCurrentList { static constexpr ::std::uintptr_t rva = 0xD984600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshCurrentList"; using Fn = Fn_m_RefreshCurrentList; };
    ::System::Void m_RefreshCurrentList(::DNKONAKNCOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_REFRESHCURRENTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DNKONAKNCOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_REFRESHCURRENTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshPaintList = ::System::Void (*)(void*, ::DNKONAKNCOL*, const ::MethodInfo*);
    struct Hook_m_RefreshPaintList { static constexpr ::std::uintptr_t rva = 0xD984950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshPaintList"; using Fn = Fn_m_RefreshPaintList; };
    ::System::Void m_RefreshPaintList(::DNKONAKNCOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_REFRESHPAINTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DNKONAKNCOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_REFRESHPAINTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshAccessoriesList = ::System::Void (*)(void*, ::DNKONAKNCOL*, const ::MethodInfo*);
    struct Hook_m_RefreshAccessoriesList { static constexpr ::std::uintptr_t rva = 0xD984BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshAccessoriesList"; using Fn = Fn_m_RefreshAccessoriesList; };
    ::System::Void m_RefreshAccessoriesList(::DNKONAKNCOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_REFRESHACCESSORIESLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DNKONAKNCOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_REFRESHACCESSORIESLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGetDecoItem = ::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnGetDecoItem { static constexpr ::std::uintptr_t rva = 0xD984F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetDecoItem"; using Fn = Fn_m_OnGetDecoItem; };
    ::RPG::Client::StaticListViewItem* m_OnGetDecoItem(::XLua::LuaTable* a1, ::RPG::Client::StaticListView* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_ONGETDECOITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_ONGETDECOITEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnDecoItemClicked = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OnDecoItemClicked { static constexpr ::std::uintptr_t rva = 0xD985170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDecoItemClicked"; using Fn = Fn_m_OnDecoItemClicked; };
    ::System::Void m_OnDecoItemClicked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_ONDECOITEMCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_ONDECOITEMCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateSelectionState = ::System::Void (*)(void*, ::DNKONAKNCOL*, const ::MethodInfo*);
    struct Hook_m_UpdateSelectionState { static constexpr ::std::uintptr_t rva = 0xD9852D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateSelectionState"; using Fn = Fn_m_UpdateSelectionState; };
    ::System::Void m_UpdateSelectionState(::DNKONAKNCOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_UPDATESELECTIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DNKONAKNCOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_UPDATESELECTIONSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSelectedItemIndex = ::System::Int32 (*)(void*, ::DNKONAKNCOL*, const ::MethodInfo*);
    struct Hook_m_GetSelectedItemIndex { static constexpr ::std::uintptr_t rva = 0xD984DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSelectedItemIndex"; using Fn = Fn_m_GetSelectedItemIndex; };
    ::System::Int32 m_GetSelectedItemIndex(::DNKONAKNCOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_GETSELECTEDITEMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::DNKONAKNCOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_GETSELECTEDITEMINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupNaviTarget = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_SetupNaviTarget { static constexpr ::std::uintptr_t rva = 0xD984EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupNaviTarget"; using Fn = Fn_m_SetupNaviTarget; };
    ::System::Void m_SetupNaviTarget(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_SETUPNAVITARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_SETUPNAVITARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BuildItemViewModels = ::System::Void (*)(void*, ::Il2CppArray<::CKNMJMCFPME*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BuildItemViewModels { static constexpr ::std::uintptr_t rva = 0xD985460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildItemViewModels"; using Fn = Fn_BuildItemViewModels; };
    ::System::Void BuildItemViewModels(::Il2CppArray<::CKNMJMCFPME*>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_BUILDITEMVIEWMODELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::CKNMJMCFPME*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_BUILDITEMVIEWMODELS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BuildItemViewModels_2 = ::System::Void (*)(void*, ::Il2CppArray<::KIIGKJKMCHP*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BuildItemViewModels_2 { static constexpr ::std::uintptr_t rva = 0xD9856D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildItemViewModels"; using Fn = Fn_BuildItemViewModels_2; };
    ::System::Void BuildItemViewModels_2(::Il2CppArray<::KIIGKJKMCHP*>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_BUILDITEMVIEWMODELS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::KIIGKJKMCHP*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_BUILDITEMVIEWMODELS_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetUINavigationZoneManager = ::RPG::UINavigation::UINavigationZoneManager* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetUINavigationZoneManager { static constexpr ::std::uintptr_t rva = 0xD985370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetUINavigationZoneManager"; using Fn = Fn_m_GetUINavigationZoneManager; };
    ::RPG::UINavigation::UINavigationZoneManager* m_GetUINavigationZoneManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_GETUINAVIGATIONZONEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigationZoneManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_GETUINAVIGATIONZONEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingDIYDecoPanelControl) == 0x78, "B51RacingDIYDecoPanelControl size mismatch");
static_assert(offsetof(B51RacingDIYDecoPanelControl, m_PaintListView) == 0x40, "B51RacingDIYDecoPanelControl.m_PaintListView offset mismatch");
static_assert(offsetof(B51RacingDIYDecoPanelControl, m_AccessoriesListView) == 0x48, "B51RacingDIYDecoPanelControl.m_AccessoriesListView offset mismatch");
static_assert(offsetof(B51RacingDIYDecoPanelControl, m_DecoTitle) == 0x50, "B51RacingDIYDecoPanelControl.m_DecoTitle offset mismatch");
static_assert(offsetof(B51RacingDIYDecoPanelControl, m_UIStateCtrl) == 0x58, "B51RacingDIYDecoPanelControl.m_UIStateCtrl offset mismatch");
static_assert(offsetof(B51RacingDIYDecoPanelControl, OnDecoSelected) == 0x60, "B51RacingDIYDecoPanelControl.OnDecoSelected offset mismatch");
static_assert(offsetof(B51RacingDIYDecoPanelControl, m_PaintListInitialized) == 0x68, "B51RacingDIYDecoPanelControl.m_PaintListInitialized offset mismatch");
static_assert(offsetof(B51RacingDIYDecoPanelControl, m_AccessoriesListInitialized) == 0x69, "B51RacingDIYDecoPanelControl.m_AccessoriesListInitialized offset mismatch");
static_assert(offsetof(B51RacingDIYDecoPanelControl, m_ITEM_TYPE_TEXT_ID_MAP) == 0x70, "B51RacingDIYDecoPanelControl.m_ITEM_TYPE_TEXT_ID_MAP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing

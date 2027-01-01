#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD97AF90)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD977FD0)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xD9787B0)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_BINDSTATITEMCONTROLS_OFFSET UNITYSDK_OFFSET(0xD978210)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD978BA0)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ONPARTITEMSELECT_OFFSET UNITYSDK_OFFSET(0xD979840)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_REFRESHPARTLIST_OFFSET UNITYSDK_OFFSET(0xD979150)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ONGETPARTITEM_OFFSET UNITYSDK_OFFSET(0xD979B40)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ONDETAILCLICK_OFFSET UNITYSDK_OFFSET(0xD979D90)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ONSTATINFOCLICK_OFFSET UNITYSDK_OFFSET(0xD97A060)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ONADDTOLISTCLICK_OFFSET UNITYSDK_OFFSET(0xD97A0C0)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ONEXITCLICK_OFFSET UNITYSDK_OFFSET(0xD97A350)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD97A4E0)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_REFRESHTOPPANEL_OFFSET UNITYSDK_OFFSET(0xD979020)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_TRIGGERSELECTEDPARTTAB_OFFSET UNITYSDK_OFFSET(0xD979940)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_REFRESHTARGETBYTAB_OFFSET UNITYSDK_OFFSET(0xD9792C0)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_REFRESHTARGETPANEL_OFFSET UNITYSDK_OFFSET(0xD97A620)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_REFRESHSTATBARS_OFFSET UNITYSDK_OFFSET(0xD97A8E0)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_REFRESHRIGHTPANEL_OFFSET UNITYSDK_OFFSET(0xD979370)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_SETUPCARTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD978C90)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_REFRESHCARVIEW_OFFSET UNITYSDK_OFFSET(0xD97A9E0)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_SETNAVIGATIONTARGET_OFFSET UNITYSDK_OFFSET(0xD979780)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ONBACKPRESSED_OFFSET UNITYSDK_OFFSET(0xD97AF40)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_GETBRIDGEHANDLE_OFFSET UNITYSDK_OFFSET(0xD978B00)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_GETWINDOWSERVICE_OFFSET UNITYSDK_OFFSET(0xD979FB0)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_GETCARSERVICE_OFFSET UNITYSDK_OFFSET(0xD97AD30)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_GETSCENESERVICE_OFFSET UNITYSDK_OFFSET(0xD97AC80)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_GETCAMERASERVICE_OFFSET UNITYSDK_OFFSET(0xD97ADE0)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_GETCONFIGREPOSITORY_OFFSET UNITYSDK_OFFSET(0xD97AE90)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_GETDEVELOPSERVICE_OFFSET UNITYSDK_OFFSET(0xD97A1F0)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_GETVMBUILDER_OFFSET UNITYSDK_OFFSET(0xD979F00)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ACQUIRESCENETOKEN_OFFSET UNITYSDK_OFFSET(0xD9786A0)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_RELEASETRANSIENTTOKEN_OFFSET UNITYSDK_OFFSET(0xD978F20)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ONEXITCLICK_B_25_0_OFFSET UNITYSDK_OFFSET(0xD97B030)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_SETNAVIGATIONTARGET_B_35_0_OFFSET UNITYSDK_OFFSET(0xD97B0F0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingCarDevelopPageControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87258u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PartListView = 0x40u;
    static constexpr ::std::size_t kField_m_PartListInitialized = 0x48u;
    static constexpr ::std::size_t kField_m_TopTitleText = 0x50u;
    static constexpr ::std::size_t kField_m_PartIcon = 0x58u;
    static constexpr ::std::size_t kField_m_PartName = 0x60u;
    static constexpr ::std::size_t kField_m_BuffDesc = 0x68u;
    static constexpr ::std::size_t kField_m_StatItemControls = 0x70u;
    static constexpr ::std::size_t kField_m_HintPanel = 0x78u;
    static constexpr ::std::size_t kField_m_HintText = 0x80u;
    static constexpr ::std::size_t kField_m_RightPanelUIStateCtrl = 0x88u;
    static constexpr ::std::size_t kField_m_BtnConfirm = 0x90u;
    static constexpr ::std::size_t kField_m_BtnConfirmText = 0x98u;
    static constexpr ::std::size_t kField_m_BtnExit = 0xA0u;
    static constexpr ::std::size_t kField_m_UINavigationZoneManager = 0xA8u;
    static constexpr ::std::size_t kField_m_DevelopmentService = 0xB0u;
    static constexpr ::std::size_t kField_m_SceneToken = 0xB8u;
    static constexpr ::std::size_t kField_m_HINT_TEXT_PLEASE_SELECT_TARGET_PART = 0xC0u;
    static constexpr ::std::size_t kField_m_HINT_TEXT_BUFF_SKILL_WILL_BE_RETAINED = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD97AF90u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD977FD0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xD9787B0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_BindStatItemControls = 0xD978210u;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD978BA0u;
    static constexpr ::std::uintptr_t kRva_OnPartItemSelect = 0xD979840u;
    static constexpr ::std::uintptr_t kRva_m_RefreshPartList = 0xD979150u;
    static constexpr ::std::uintptr_t kRva_m_OnGetPartItem = 0xD979B40u;
    static constexpr ::std::uintptr_t kRva_OnDetailClick = 0xD979D90u;
    static constexpr ::std::uintptr_t kRva_OnStatInfoClick = 0xD97A060u;
    static constexpr ::std::uintptr_t kRva_OnAddToListClick = 0xD97A0C0u;
    static constexpr ::std::uintptr_t kRva_OnExitClick = 0xD97A350u;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xD97A4E0u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_m_RefreshTopPanel = 0xD979020u;
    static constexpr ::std::uintptr_t kRva_m_TriggerSelectedPartTab = 0xD979940u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTargetByTab = 0xD9792C0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTargetPanel = 0xD97A620u;
    static constexpr ::std::uintptr_t kRva_m_RefreshStatBars = 0xD97A8E0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshRightPanel = 0xD979370u;
    static constexpr ::std::uintptr_t kRva_m_SetUpCarTransform = 0xD978C90u;
    static constexpr ::std::uintptr_t kRva_m_RefreshCarView = 0xD97A9E0u;
    static constexpr ::std::uintptr_t kRva_m_SetNavigationTarget = 0xD979780u;
    static constexpr ::std::uintptr_t kRva_m_OnBackPressed = 0xD97AF40u;
    static constexpr ::std::uintptr_t kRva_m_GetBridgeHandle = 0xD978B00u;
    static constexpr ::std::uintptr_t kRva_m_GetWindowService = 0xD979FB0u;
    static constexpr ::std::uintptr_t kRva_m_GetCarService = 0xD97AD30u;
    static constexpr ::std::uintptr_t kRva_m_GetSceneService = 0xD97AC80u;
    static constexpr ::std::uintptr_t kRva_m_GetCameraService = 0xD97ADE0u;
    static constexpr ::std::uintptr_t kRva_m_GetConfigRepository = 0xD97AE90u;
    static constexpr ::std::uintptr_t kRva_m_GetDevelopService = 0xD97A1F0u;
    static constexpr ::std::uintptr_t kRva_m_GetVMBuilder = 0xD979F00u;
    static constexpr ::std::uintptr_t kRva_m_AcquireSceneToken = 0xD9786A0u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseTransientToken = 0xD978F20u;
    static constexpr ::std::uintptr_t kRva_m_OnExitClick_b_u_25_0 = 0xD97B030u;
    static constexpr ::std::uintptr_t kRva_u_u_SetNavigationTarget_b_u_35_0 = 0xD97B0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingCarDevelopPageControl_TypeDefinitionIndex = 87258u;
#pragma pack(push, 1)
class B51RacingCarDevelopPageControl : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::StaticListView* m_PartListView; // 0x40
    ::System::Boolean m_PartListInitialized; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::RPG::Client::LocalizedText* m_TopTitleText; // 0x50
    ::RPG::Client::B51Racing::B51RacingCarTargetPartIconLiteControl* m_PartIcon; // 0x58
    ::RPG::Client::LocalizedText* m_PartName; // 0x60
    ::RPG::Client::LocalizedText* m_BuffDesc; // 0x68
    ::Il2CppArray<::RPG::Client::B51Racing::B51RacingCarStatItemControl*>* m_StatItemControls; // 0x70
    ::UnityEngine::GameObject* m_HintPanel; // 0x78
    ::RPG::Client::LocalizedText* m_HintText; // 0x80
    ::RPG::Client::UIStateCtrl* m_RightPanelUIStateCtrl; // 0x88
    ::RPG::Client::AnimatorButton* m_BtnConfirm; // 0x90
    ::RPG::Client::LocalizedText* m_BtnConfirmText; // 0x98
    ::RPG::Client::AnimatorButton* m_BtnExit; // 0xA0
    ::RPG::UINavigation::UINavigationZoneManager* m_UINavigationZoneManager; // 0xA8
    ::NHKOHAPFFMH* m_DevelopmentService; // 0xB0
    ::BDPODLBIFOH* m_SceneToken; // 0xB8
    ::RPG::Client::TextID m_HINT_TEXT_PLEASE_SELECT_TARGET_PART; // 0xC0
    ::RPG::Client::TextID m_HINT_TEXT_BUFF_SKILL_WILL_BE_RETAINED; // 0xD0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD97AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD977FD0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xD9787B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_BindStatItemControls = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BindStatItemControls { static constexpr ::std::uintptr_t rva = 0xD978210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindStatItemControls"; using Fn = Fn_m_BindStatItemControls; };
    ::System::Void m_BindStatItemControls(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_BINDSTATITEMCONTROLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_BINDSTATITEMCONTROLS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD978BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPartItemSelect = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnPartItemSelect { static constexpr ::std::uintptr_t rva = 0xD979840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPartItemSelect"; using Fn = Fn_OnPartItemSelect; };
    ::System::Void OnPartItemSelect(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ONPARTITEMSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ONPARTITEMSELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshPartList = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarDevelopPageViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshPartList { static constexpr ::std::uintptr_t rva = 0xD979150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshPartList"; using Fn = Fn_m_RefreshPartList; };
    ::System::Void m_RefreshPartList(::RPG::Client::B51Racing::B51RacingCarDevelopPageViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_REFRESHPARTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarDevelopPageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_REFRESHPARTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGetPartItem = ::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnGetPartItem { static constexpr ::std::uintptr_t rva = 0xD979B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetPartItem"; using Fn = Fn_m_OnGetPartItem; };
    ::RPG::Client::StaticListViewItem* m_OnGetPartItem(::XLua::LuaTable* a1, ::RPG::Client::StaticListView* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ONGETPARTITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ONGETPARTITEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnDetailClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDetailClick { static constexpr ::std::uintptr_t rva = 0xD979D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDetailClick"; using Fn = Fn_OnDetailClick; };
    ::System::Void OnDetailClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ONDETAILCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ONDETAILCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnStatInfoClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStatInfoClick { static constexpr ::std::uintptr_t rva = 0xD97A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnStatInfoClick"; using Fn = Fn_OnStatInfoClick; };
    ::System::Void OnStatInfoClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ONSTATINFOCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ONSTATINFOCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAddToListClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAddToListClick { static constexpr ::std::uintptr_t rva = 0xD97A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAddToListClick"; using Fn = Fn_OnAddToListClick; };
    ::System::Void OnAddToListClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ONADDTOLISTCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ONADDTOLISTCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnExitClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExitClick { static constexpr ::std::uintptr_t rva = 0xD97A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnExitClick"; using Fn = Fn_OnExitClick; };
    ::System::Void OnExitClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ONEXITCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ONEXITCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD97A4E0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_RefreshTopPanel = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarDevelopPageViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshTopPanel { static constexpr ::std::uintptr_t rva = 0xD979020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTopPanel"; using Fn = Fn_m_RefreshTopPanel; };
    ::System::Void m_RefreshTopPanel(::RPG::Client::B51Racing::B51RacingCarDevelopPageViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_REFRESHTOPPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarDevelopPageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_REFRESHTOPPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TriggerSelectedPartTab = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TriggerSelectedPartTab { static constexpr ::std::uintptr_t rva = 0xD979940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerSelectedPartTab"; using Fn = Fn_m_TriggerSelectedPartTab; };
    ::System::Void m_TriggerSelectedPartTab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_TRIGGERSELECTEDPARTTAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_TRIGGERSELECTEDPARTTAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshTargetByTab = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarDevelopPageViewModel*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_RefreshTargetByTab { static constexpr ::std::uintptr_t rva = 0xD9792C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTargetByTab"; using Fn = Fn_m_RefreshTargetByTab; };
    ::System::Void m_RefreshTargetByTab(::RPG::Client::B51Racing::B51RacingCarDevelopPageViewModel* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_REFRESHTARGETBYTAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarDevelopPageViewModel*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_REFRESHTARGETBYTAB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshTargetPanel = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarDevelopPartTabViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshTargetPanel { static constexpr ::std::uintptr_t rva = 0xD97A620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTargetPanel"; using Fn = Fn_m_RefreshTargetPanel; };
    ::System::Void m_RefreshTargetPanel(::RPG::Client::B51Racing::B51RacingCarDevelopPartTabViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_REFRESHTARGETPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarDevelopPartTabViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_REFRESHTARGETPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshStatBars = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarDevelopPartTabViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshStatBars { static constexpr ::std::uintptr_t rva = 0xD97A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshStatBars"; using Fn = Fn_m_RefreshStatBars; };
    ::System::Void m_RefreshStatBars(::RPG::Client::B51Racing::B51RacingCarDevelopPartTabViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_REFRESHSTATBARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarDevelopPartTabViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_REFRESHSTATBARS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshRightPanel = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarDevelopPageViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshRightPanel { static constexpr ::std::uintptr_t rva = 0xD979370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshRightPanel"; using Fn = Fn_m_RefreshRightPanel; };
    ::System::Void m_RefreshRightPanel(::RPG::Client::B51Racing::B51RacingCarDevelopPageViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_REFRESHRIGHTPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarDevelopPageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_REFRESHRIGHTPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetUpCarTransform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetUpCarTransform { static constexpr ::std::uintptr_t rva = 0xD978C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetUpCarTransform"; using Fn = Fn_m_SetUpCarTransform; };
    ::System::Void m_SetUpCarTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_SETUPCARTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_SETUPCARTRANSFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshCarView = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarDevelopPartTabViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshCarView { static constexpr ::std::uintptr_t rva = 0xD97A9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshCarView"; using Fn = Fn_m_RefreshCarView; };
    ::System::Void m_RefreshCarView(::RPG::Client::B51Racing::B51RacingCarDevelopPartTabViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_REFRESHCARVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarDevelopPartTabViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_REFRESHCARVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetNavigationTarget = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetNavigationTarget { static constexpr ::std::uintptr_t rva = 0xD979780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetNavigationTarget"; using Fn = Fn_m_SetNavigationTarget; };
    ::System::Void m_SetNavigationTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_SETNAVIGATIONTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_SETNAVIGATIONTARGET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBackPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBackPressed { static constexpr ::std::uintptr_t rva = 0xD97AF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBackPressed"; using Fn = Fn_m_OnBackPressed; };
    ::System::Boolean m_OnBackPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ONBACKPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ONBACKPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBridgeHandle = ::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBridgeHandle { static constexpr ::std::uintptr_t rva = 0xD978B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBridgeHandle"; using Fn = Fn_m_GetBridgeHandle; };
    ::RPG::Client::B51Racing::LuaControllerHandle* m_GetBridgeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_GETBRIDGEHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_GETBRIDGEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetWindowService = ::IDCOJJANCCK* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetWindowService { static constexpr ::std::uintptr_t rva = 0xD979FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetWindowService"; using Fn = Fn_m_GetWindowService; };
    ::IDCOJJANCCK* m_GetWindowService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_GETWINDOWSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDCOJJANCCK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_GETWINDOWSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCarService = ::PJAPDCPOBGC* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCarService { static constexpr ::std::uintptr_t rva = 0xD97AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCarService"; using Fn = Fn_m_GetCarService; };
    ::PJAPDCPOBGC* m_GetCarService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_GETCARSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PJAPDCPOBGC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_GETCARSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSceneService = ::GNOCLCNNAPD* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetSceneService { static constexpr ::std::uintptr_t rva = 0xD97AC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSceneService"; using Fn = Fn_m_GetSceneService; };
    ::GNOCLCNNAPD* m_GetSceneService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_GETSCENESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNOCLCNNAPD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_GETSCENESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCameraService = ::MOHHKCFJKAH* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCameraService { static constexpr ::std::uintptr_t rva = 0xD97ADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCameraService"; using Fn = Fn_m_GetCameraService; };
    ::MOHHKCFJKAH* m_GetCameraService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_GETCAMERASERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MOHHKCFJKAH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_GETCAMERASERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetConfigRepository = ::BDHINPLKOPK* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetConfigRepository { static constexpr ::std::uintptr_t rva = 0xD97AE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetConfigRepository"; using Fn = Fn_m_GetConfigRepository; };
    ::BDHINPLKOPK* m_GetConfigRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_GETCONFIGREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BDHINPLKOPK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_GETCONFIGREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDevelopService = ::NHKOHAPFFMH* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDevelopService { static constexpr ::std::uintptr_t rva = 0xD97A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDevelopService"; using Fn = Fn_m_GetDevelopService; };
    ::NHKOHAPFFMH* m_GetDevelopService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_GETDEVELOPSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NHKOHAPFFMH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_GETDEVELOPSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetVMBuilder = ::EHNCBICHIGP* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetVMBuilder { static constexpr ::std::uintptr_t rva = 0xD979F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetVMBuilder"; using Fn = Fn_m_GetVMBuilder; };
    ::EHNCBICHIGP* m_GetVMBuilder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_GETVMBUILDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EHNCBICHIGP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_GETVMBUILDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AcquireSceneToken = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AcquireSceneToken { static constexpr ::std::uintptr_t rva = 0xD9786A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AcquireSceneToken"; using Fn = Fn_m_AcquireSceneToken; };
    ::System::Void m_AcquireSceneToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ACQUIRESCENETOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ACQUIRESCENETOKEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReleaseTransientToken = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseTransientToken { static constexpr ::std::uintptr_t rva = 0xD978F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseTransientToken"; using Fn = Fn_m_ReleaseTransientToken; };
    ::System::Void m_ReleaseTransientToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_RELEASETRANSIENTTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_RELEASETRANSIENTTOKEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnExitClick_b_u_25_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnExitClick_b_u_25_0 { static constexpr ::std::uintptr_t rva = 0xD97B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnExitClick>b__25_0"; using Fn = Fn_m_OnExitClick_b_u_25_0; };
    ::System::Void m_OnExitClick_b_u_25_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ONEXITCLICK_B_25_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_ONEXITCLICK_B_25_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_SetNavigationTarget_b_u_35_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SetNavigationTarget_b_u_35_0 { static constexpr ::std::uintptr_t rva = 0xD97B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetNavigationTarget>b__35_0"; using Fn = Fn_u_u_SetNavigationTarget_b_u_35_0; };
    ::System::Void u_u_SetNavigationTarget_b_u_35_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_SETNAVIGATIONTARGET_B_35_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGECONTROL_SETNAVIGATIONTARGET_B_35_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingCarDevelopPageControl) == 0xE0, "B51RacingCarDevelopPageControl size mismatch");
static_assert(offsetof(B51RacingCarDevelopPageControl, m_PartListView) == 0x40, "B51RacingCarDevelopPageControl.m_PartListView offset mismatch");
static_assert(offsetof(B51RacingCarDevelopPageControl, m_PartListInitialized) == 0x48, "B51RacingCarDevelopPageControl.m_PartListInitialized offset mismatch");
static_assert(offsetof(B51RacingCarDevelopPageControl, m_TopTitleText) == 0x50, "B51RacingCarDevelopPageControl.m_TopTitleText offset mismatch");
static_assert(offsetof(B51RacingCarDevelopPageControl, m_PartIcon) == 0x58, "B51RacingCarDevelopPageControl.m_PartIcon offset mismatch");
static_assert(offsetof(B51RacingCarDevelopPageControl, m_PartName) == 0x60, "B51RacingCarDevelopPageControl.m_PartName offset mismatch");
static_assert(offsetof(B51RacingCarDevelopPageControl, m_BuffDesc) == 0x68, "B51RacingCarDevelopPageControl.m_BuffDesc offset mismatch");
static_assert(offsetof(B51RacingCarDevelopPageControl, m_StatItemControls) == 0x70, "B51RacingCarDevelopPageControl.m_StatItemControls offset mismatch");
static_assert(offsetof(B51RacingCarDevelopPageControl, m_HintPanel) == 0x78, "B51RacingCarDevelopPageControl.m_HintPanel offset mismatch");
static_assert(offsetof(B51RacingCarDevelopPageControl, m_HintText) == 0x80, "B51RacingCarDevelopPageControl.m_HintText offset mismatch");
static_assert(offsetof(B51RacingCarDevelopPageControl, m_RightPanelUIStateCtrl) == 0x88, "B51RacingCarDevelopPageControl.m_RightPanelUIStateCtrl offset mismatch");
static_assert(offsetof(B51RacingCarDevelopPageControl, m_BtnConfirm) == 0x90, "B51RacingCarDevelopPageControl.m_BtnConfirm offset mismatch");
static_assert(offsetof(B51RacingCarDevelopPageControl, m_BtnConfirmText) == 0x98, "B51RacingCarDevelopPageControl.m_BtnConfirmText offset mismatch");
static_assert(offsetof(B51RacingCarDevelopPageControl, m_BtnExit) == 0xA0, "B51RacingCarDevelopPageControl.m_BtnExit offset mismatch");
static_assert(offsetof(B51RacingCarDevelopPageControl, m_UINavigationZoneManager) == 0xA8, "B51RacingCarDevelopPageControl.m_UINavigationZoneManager offset mismatch");
static_assert(offsetof(B51RacingCarDevelopPageControl, m_DevelopmentService) == 0xB0, "B51RacingCarDevelopPageControl.m_DevelopmentService offset mismatch");
static_assert(offsetof(B51RacingCarDevelopPageControl, m_SceneToken) == 0xB8, "B51RacingCarDevelopPageControl.m_SceneToken offset mismatch");
static_assert(offsetof(B51RacingCarDevelopPageControl, m_HINT_TEXT_PLEASE_SELECT_TARGET_PART) == 0xC0, "B51RacingCarDevelopPageControl.m_HINT_TEXT_PLEASE_SELECT_TARGET_PART offset mismatch");
static_assert(offsetof(B51RacingCarDevelopPageControl, m_HINT_TEXT_BUFF_SKILL_WILL_BE_RETAINED) == 0xD0, "B51RacingCarDevelopPageControl.m_HINT_TEXT_BUFF_SKILL_WILL_BE_RETAINED offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing

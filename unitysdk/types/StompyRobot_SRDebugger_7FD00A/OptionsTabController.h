#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviourEx.h"

#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0x20F1A3D0)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_CCTOR_OFFSET UNITYSDK_OFFSET(0x20F1A4A0)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_START_OFFSET UNITYSDK_OFFSET(0x20F14860)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x20F14D70)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ONOPTIONPINNEDSTATECHANGED_OFFSET UNITYSDK_OFFSET(0x20F14F90)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ONOPTIONSUPDATED_OFFSET UNITYSDK_OFFSET(0x20F150C0)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x20F150D0)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x20F15480)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x20F15930)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_PANELONVISIBILITYCHANGED_OFFSET UNITYSDK_OFFSET(0x20F15C90)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_SETSELECTIONMODEENABLED_OFFSET UNITYSDK_OFFSET(0x20F15590)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_REFRESH_OFFSET UNITYSDK_OFFSET(0x20F159E0)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_COMMIT_OFFSET UNITYSDK_OFFSET(0x20F15EE0)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_COMMITPINNEDOPTIONS_OFFSET UNITYSDK_OFFSET(0x20F15F10)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_REFRESHCATEGORYSELECTION_OFFSET UNITYSDK_OFFSET(0x20F15D30)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ONOPTIONSELECTIONTOGGLE_OFFSET UNITYSDK_OFFSET(0x20F162F0)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ONCATEGORYSELECTIONTOGGLE_OFFSET UNITYSDK_OFFSET(0x20F16350)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ISOPTIONSELECTED_OFFSET UNITYSDK_OFFSET(0x20F16440)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_GET_ISCOLLECTIONTAB_OFFSET UNITYSDK_OFFSET(0x20F166F0)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_SETCOLLECTIONMODEENABLED_OFFSET UNITYSDK_OFFSET(0x20F16770)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_COMMITCOLLECTEDOPTIONS_OFFSET UNITYSDK_OFFSET(0x20F170A0)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ISOPTIONSHOW_OFFSET UNITYSDK_OFFSET(0x20F174F0)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_GETSORTEDOPTIONS_OFFSET UNITYSDK_OFFSET(0x20F178A0)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_POPULATECOROUTINE_OFFSET UNITYSDK_OFFSET(0x20F17F60)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_POPULATEIMMEDIATE_OFFSET UNITYSDK_OFFSET(0x20F17FC0)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_POPULATE_OFFSET UNITYSDK_OFFSET(0x20F17030)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_CREATECATEGORY_OFFSET UNITYSDK_OFFSET(0x20F18140)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_CLEAR_OFFSET UNITYSDK_OFFSET(0x20F16E60)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ONNAVIENTER_OFFSET UNITYSDK_OFFSET(0x20F18F30)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_OPTIONCONTROL_OFFSET UNITYSDK_OFFSET(0x20F19290)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_GETFIRSTNAVIGATIONTARGET_OFFSET UNITYSDK_OFFSET(0x20F19200)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ONNAVICHANGED_OFFSET UNITYSDK_OFFSET(0x20F19330)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_SETUPCATEGORYNAVIGATION_OFFSET UNITYSDK_OFFSET(0x20F18B90)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_SETUPHORIZONTALNAVIGATION_OFFSET UNITYSDK_OFFSET(0x20F19110)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_SETUPDOWNNAVIGATION_OFFSET UNITYSDK_OFFSET(0x20F19930)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_SETUPUPNAVIGATION_OFFSET UNITYSDK_OFFSET(0x20F199B0)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ADJUSTCONTENTPOSITION_OFFSET UNITYSDK_OFFSET(0x20F19580)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ONOPTIONSEARCH_OFFSET UNITYSDK_OFFSET(0x20F19A30)

namespace SRDebugger::UI::Tabs {
namespace offsets {
struct OptionsTabController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39578u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__controls = 0x48u;
    static constexpr ::std::size_t kField__categories = 0x50u;
    static constexpr ::std::size_t kField__options = 0x58u;
    static constexpr ::std::size_t kField__queueRefresh = 0x60u;
    static constexpr ::std::size_t kField__selectionModeEnabled = 0x61u;
    static constexpr ::std::size_t kField__optionCanvas = 0x68u;
    static constexpr ::std::size_t kField_ActionControlPrefab = 0x70u;
    static constexpr ::std::size_t kField_CategoryGroupPrefab = 0x78u;
    static constexpr ::std::size_t kField_ContentContainer = 0x80u;
    static constexpr ::std::size_t kField_NoOptionsNotice = 0x88u;
    static constexpr ::std::size_t kField_PinButton = 0x90u;
    static constexpr ::std::size_t kField_PinPromptSpacer = 0x98u;
    static constexpr ::std::size_t kField_PinPromptText = 0xA0u;
    static constexpr ::std::size_t kField_OptionKey = 0xA8u;
    static constexpr ::std::size_t kField_OptionSearchInput = 0xB0u;
    static constexpr ::std::size_t kField_CollectionButton = 0xB8u;
    static constexpr ::std::size_t kField_m_Inited = 0xC0u;
    static constexpr ::std::size_t kField_m_NeedUpdated = 0xC1u;
    static constexpr ::std::size_t kField__isTogglingCategory = 0xC2u;
    static constexpr ::std::size_t kField_m_CollectionModeEnabled = 0xC3u;
    static constexpr ::std::size_t kField_m_IsAllowCommited = 0xC4u;
    static constexpr ::std::size_t kField_m_IsIgnoreCategoryToggle = 0xC5u;
    static constexpr ::std::size_t kField_m_EnableFramingPopulate = 0xC6u;
    static constexpr ::std::size_t kField_m_LoadCountEveryFrame = 0xC8u;
    static constexpr ::std::size_t kField_m_IsPopulating = 0xCCu;
    static constexpr ::std::size_t kField_ViewPortRectTransform = 0xD0u;
    static constexpr ::std::size_t kField_m_LastSelectedOption = 0xD8u;
    static constexpr ::std::size_t kField_m_NeedNavi = 0xE0u;
    static constexpr ::std::uint32_t kStatic_m_LocalConers = 0xAE0u;
    static constexpr ::std::uint32_t kStatic_m_WorldConers = 0xAE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F1A3D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20F1A4A0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x20F14860u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x20F14D70u;
    static constexpr int kSlot_OnDestroy = 10;
    static constexpr ::std::uintptr_t kRva_OnOptionPinnedStateChanged = 0x20F14F90u;
    static constexpr ::std::uintptr_t kRva_OnOptionsUpdated = 0x20F150C0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x20F150D0u;
    static constexpr int kSlot_OnEnable = 8;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x20F15480u;
    static constexpr int kSlot_OnDisable = 9;
    static constexpr ::std::uintptr_t kRva_Update = 0x20F15930u;
    static constexpr int kSlot_Update = 6;
    static constexpr ::std::uintptr_t kRva_PanelOnVisibilityChanged = 0x20F15C90u;
    static constexpr ::std::uintptr_t kRva_SetSelectionModeEnabled = 0x20F15590u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0x20F159E0u;
    static constexpr ::std::uintptr_t kRva_Commit = 0x20F15EE0u;
    static constexpr ::std::uintptr_t kRva_CommitPinnedOptions = 0x20F15F10u;
    static constexpr ::std::uintptr_t kRva_RefreshCategorySelection = 0x20F15D30u;
    static constexpr ::std::uintptr_t kRva_OnOptionSelectionToggle = 0x20F162F0u;
    static constexpr ::std::uintptr_t kRva_OnCategorySelectionToggle = 0x20F16350u;
    static constexpr ::std::uintptr_t kRva_m_IsOptionSelected = 0x20F16440u;
    static constexpr ::std::uintptr_t kRva_get_u_IsCollectionTab = 0x20F166F0u;
    static constexpr ::std::uintptr_t kRva_m_SetCollectionModeEnabled = 0x20F16770u;
    static constexpr ::std::uintptr_t kRva_m_CommitCollectedOptions = 0x20F170A0u;
    static constexpr ::std::uintptr_t kRva_m_IsOptionShow = 0x20F174F0u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedOptions = 0x20F178A0u;
    static constexpr ::std::uintptr_t kRva_m_PopulateCoroutine = 0x20F17F60u;
    static constexpr ::std::uintptr_t kRva_m_PopulateImmediate = 0x20F17FC0u;
    static constexpr ::std::uintptr_t kRva_Populate = 0x20F17030u;
    static constexpr ::std::uintptr_t kRva_CreateCategory = 0x20F18140u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x20F16E60u;
    static constexpr ::std::uintptr_t kRva_OnNaviEnter = 0x20F18F30u;
    static constexpr int kSlot_OnNaviEnter = 11;
    static constexpr ::std::uintptr_t kRva_OptionControl = 0x20F19290u;
    static constexpr int kSlot_OptionControl = 12;
    static constexpr ::std::uintptr_t kRva_m_GetFirstNavigationTarget = 0x20F19200u;
    static constexpr ::std::uintptr_t kRva_m_OnNaviChanged = 0x20F19330u;
    static constexpr ::std::uintptr_t kRva_m_SetupCategoryNavigation = 0x20F18B90u;
    static constexpr ::std::uintptr_t kRva_m_SetupHorizontalNavigation = 0x20F19110u;
    static constexpr ::std::uintptr_t kRva_m_SetupDownNavigation = 0x20F19930u;
    static constexpr ::std::uintptr_t kRva_m_SetupUpNavigation = 0x20F199B0u;
    static constexpr ::std::uintptr_t kRva_m_AdjustContentPosition = 0x20F19580u;
    static constexpr ::std::uintptr_t kRva_m_OnOptionSearch = 0x20F19A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OptionsTabController_TypeDefinitionIndex = 39578u;
#pragma pack(push, 1)
class OptionsTabController : public ::SRF::SRMonoBehaviourEx {
public:
    using CategoryInstance = ::SRDebugger::UI::Tabs::OptionsTabController__CategoryInstance;
    using u_u_c = ::SRDebugger::UI::Tabs::OptionsTabController__u_u_c;
    using u_u_c_u_DisplayClass51_0 = ::SRDebugger::UI::Tabs::OptionsTabController__u_u_c_u_DisplayClass51_0;
    using u_u_PopulateCoroutine_d_u_48 = ::SRDebugger::UI::Tabs::OptionsTabController__u_u_PopulateCoroutine_d_u_48;
    ::Il2CppList<::SRDebugger::UI::Controls::OptionsControlBase*>* _controls; // 0x48
    ::Il2CppList<::SRDebugger::UI::Tabs::OptionsTabController__CategoryInstance*>* _categories; // 0x50
    ::Il2CppDictionary<::SRDebugger::OptionDefinition*, ::SRDebugger::UI::Controls::OptionsControlBase*>* _options; // 0x58
    ::System::Boolean _queueRefresh; // 0x60
    ::System::Boolean _selectionModeEnabled; // 0x61
    ::std::uint8_t _pad_0x62[0x6];
    ::UnityEngine::Canvas* _optionCanvas; // 0x68
    ::SRDebugger::UI::Controls::Data::ActionControl* ActionControlPrefab; // 0x70
    ::SRDebugger::UI::Other::CategoryGroup* CategoryGroupPrefab; // 0x78
    ::UnityEngine::RectTransform* ContentContainer; // 0x80
    ::UnityEngine::GameObject* NoOptionsNotice; // 0x88
    ::UnityEngine::UI::Toggle* PinButton; // 0x90
    ::UnityEngine::GameObject* PinPromptSpacer; // 0x98
    ::UnityEngine::GameObject* PinPromptText; // 0xA0
    ::System::String* OptionKey; // 0xA8
    ::UnityEngine::UI::InputField* OptionSearchInput; // 0xB0
    ::UnityEngine::UI::Toggle* CollectionButton; // 0xB8
    ::System::Boolean m_Inited; // 0xC0
    ::System::Boolean m_NeedUpdated; // 0xC1
    ::System::Boolean _isTogglingCategory; // 0xC2
    ::System::Boolean m_CollectionModeEnabled; // 0xC3
    ::System::Boolean m_IsAllowCommited; // 0xC4
    ::System::Boolean m_IsIgnoreCategoryToggle; // 0xC5
    ::System::Boolean m_EnableFramingPopulate; // 0xC6
    ::std::uint8_t _pad_0xC7[0x1];
    ::System::UInt32 m_LoadCountEveryFrame; // 0xC8
    ::System::Boolean m_IsPopulating; // 0xCC
    ::std::uint8_t _pad_0xCD[0x3];
    ::UnityEngine::RectTransform* ViewPortRectTransform; // 0xD0
    ::SRDebugger::UI::Controls::OptionsControlBase* m_LastSelectedOption; // 0xD8
    ::System::Boolean m_NeedNavi; // 0xE0
    ::std::uint8_t _tail_pad_0xE1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_m_LocalConers() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(OptionsTabController_TypeDefinitionIndex, 0xAE0u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_m_WorldConers() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(OptionsTabController_TypeDefinitionIndex, 0xAE8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F1A3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20F1A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x20F14860u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x20F14D70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnOptionPinnedStateChanged = ::System::Void (*)(void*, ::SRDebugger::OptionDefinition*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnOptionPinnedStateChanged { static constexpr ::std::uintptr_t rva = 0x20F14F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnOptionPinnedStateChanged"; using Fn = Fn_OnOptionPinnedStateChanged; };
    ::System::Void OnOptionPinnedStateChanged(::SRDebugger::OptionDefinition* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ONOPTIONPINNEDSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::OptionDefinition*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ONOPTIONPINNEDSTATECHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnOptionsUpdated = ::System::Void (*)(void*, ::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*);
    struct Hook_OnOptionsUpdated { static constexpr ::std::uintptr_t rva = 0x20F150C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnOptionsUpdated"; using Fn = Fn_OnOptionsUpdated; };
    ::System::Void OnOptionsUpdated(::Il2CppObject* a1, ::System::EventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ONOPTIONSUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ONOPTIONSUPDATED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x20F150D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x20F15480u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20F15930u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PanelOnVisibilityChanged = ::System::Void (*)(void*, ::SRDebugger::Services::IDebugPanelService*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PanelOnVisibilityChanged { static constexpr ::std::uintptr_t rva = 0x20F15C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PanelOnVisibilityChanged"; using Fn = Fn_PanelOnVisibilityChanged; };
    ::System::Void PanelOnVisibilityChanged(::SRDebugger::Services::IDebugPanelService* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_PANELONVISIBILITYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::Services::IDebugPanelService*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_PANELONVISIBILITYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetSelectionModeEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSelectionModeEnabled { static constexpr ::std::uintptr_t rva = 0x20F15590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelectionModeEnabled"; using Fn = Fn_SetSelectionModeEnabled; };
    ::System::Void SetSelectionModeEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_SETSELECTIONMODEENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_SETSELECTIONMODEENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0x20F159E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Commit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Commit { static constexpr ::std::uintptr_t rva = 0x20F15EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Commit"; using Fn = Fn_Commit; };
    ::System::Void Commit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_COMMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_COMMIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CommitPinnedOptions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CommitPinnedOptions { static constexpr ::std::uintptr_t rva = 0x20F15F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommitPinnedOptions"; using Fn = Fn_CommitPinnedOptions; };
    ::System::Void CommitPinnedOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_COMMITPINNEDOPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_COMMITPINNEDOPTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshCategorySelection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshCategorySelection { static constexpr ::std::uintptr_t rva = 0x20F15D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCategorySelection"; using Fn = Fn_RefreshCategorySelection; };
    ::System::Void RefreshCategorySelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_REFRESHCATEGORYSELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_REFRESHCATEGORYSELECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnOptionSelectionToggle = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnOptionSelectionToggle { static constexpr ::std::uintptr_t rva = 0x20F162F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnOptionSelectionToggle"; using Fn = Fn_OnOptionSelectionToggle; };
    ::System::Void OnOptionSelectionToggle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ONOPTIONSELECTIONTOGGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ONOPTIONSELECTIONTOGGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCategorySelectionToggle = ::System::Void (*)(void*, ::SRDebugger::UI::Tabs::OptionsTabController__CategoryInstance*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnCategorySelectionToggle { static constexpr ::std::uintptr_t rva = 0x20F16350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCategorySelectionToggle"; using Fn = Fn_OnCategorySelectionToggle; };
    ::System::Void OnCategorySelectionToggle(::SRDebugger::UI::Tabs::OptionsTabController__CategoryInstance* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ONCATEGORYSELECTIONTOGGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::UI::Tabs::OptionsTabController__CategoryInstance*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ONCATEGORYSELECTIONTOGGLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsOptionSelected = ::System::Boolean (*)(void*, ::SRDebugger::OptionDefinition*, const ::MethodInfo*);
    struct Hook_m_IsOptionSelected { static constexpr ::std::uintptr_t rva = 0x20F16440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsOptionSelected"; using Fn = Fn_m_IsOptionSelected; };
    ::System::Boolean m_IsOptionSelected(::SRDebugger::OptionDefinition* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ISOPTIONSELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::SRDebugger::OptionDefinition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ISOPTIONSELECTED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_IsCollectionTab = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsCollectionTab { static constexpr ::std::uintptr_t rva = 0x20F166F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsCollectionTab"; using Fn = Fn_get_u_IsCollectionTab; };
    ::System::Boolean get_u_IsCollectionTab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_GET_ISCOLLECTIONTAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_GET_ISCOLLECTIONTAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetCollectionModeEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetCollectionModeEnabled { static constexpr ::std::uintptr_t rva = 0x20F16770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetCollectionModeEnabled"; using Fn = Fn_m_SetCollectionModeEnabled; };
    ::System::Void m_SetCollectionModeEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_SETCOLLECTIONMODEENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_SETCOLLECTIONMODEENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CommitCollectedOptions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CommitCollectedOptions { static constexpr ::std::uintptr_t rva = 0x20F170A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CommitCollectedOptions"; using Fn = Fn_m_CommitCollectedOptions; };
    ::System::Void m_CommitCollectedOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_COMMITCOLLECTEDOPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_COMMITCOLLECTEDOPTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsOptionShow = ::System::Boolean (*)(void*, ::SRDebugger::OptionDefinition*, const ::MethodInfo*);
    struct Hook_m_IsOptionShow { static constexpr ::std::uintptr_t rva = 0x20F174F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsOptionShow"; using Fn = Fn_m_IsOptionShow; };
    ::System::Boolean m_IsOptionShow(::SRDebugger::OptionDefinition* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ISOPTIONSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::SRDebugger::OptionDefinition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ISOPTIONSHOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSortedOptions = ::Il2CppDictionary<::System::String*, ::Il2CppList<::SRDebugger::OptionDefinition*>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetSortedOptions { static constexpr ::std::uintptr_t rva = 0x20F178A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSortedOptions"; using Fn = Fn_m_GetSortedOptions; };
    ::Il2CppDictionary<::System::String*, ::Il2CppList<::SRDebugger::OptionDefinition*>*>* m_GetSortedOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_GETSORTEDOPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppList<::SRDebugger::OptionDefinition*>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_GETSORTEDOPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PopulateCoroutine = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_m_PopulateCoroutine { static constexpr ::std::uintptr_t rva = 0x20F17F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PopulateCoroutine"; using Fn = Fn_m_PopulateCoroutine; };
    ::System::Collections::IEnumerator* m_PopulateCoroutine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_POPULATECOROUTINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_POPULATECOROUTINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PopulateImmediate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PopulateImmediate { static constexpr ::std::uintptr_t rva = 0x20F17FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PopulateImmediate"; using Fn = Fn_m_PopulateImmediate; };
    ::System::Void m_PopulateImmediate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_POPULATEIMMEDIATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_POPULATEIMMEDIATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Populate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Populate { static constexpr ::std::uintptr_t rva = 0x20F17030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Populate"; using Fn = Fn_Populate; };
    ::System::Void Populate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_POPULATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_POPULATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateCategory = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::SRDebugger::OptionDefinition*>*, const ::MethodInfo*);
    struct Hook_CreateCategory { static constexpr ::std::uintptr_t rva = 0x20F18140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCategory"; using Fn = Fn_CreateCategory; };
    ::System::Void CreateCategory(::System::String* a1, ::Il2CppList<::SRDebugger::OptionDefinition*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_CREATECATEGORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::SRDebugger::OptionDefinition*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_CREATECATEGORY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x20F16E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnNaviEnter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnNaviEnter { static constexpr ::std::uintptr_t rva = 0x20F18F30u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnNaviEnter"; using Fn = Fn_OnNaviEnter; };
    ::System::Void OnNaviEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ONNAVIENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ONNAVIENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnNaviEnter() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OptionControl = ::System::Void (*)(void*, ::SRDebugger::Services::MihoyoOptionControlType, const ::MethodInfo*);
    struct Hook_OptionControl { static constexpr ::std::uintptr_t rva = 0x20F19290u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OptionControl"; using Fn = Fn_OptionControl; };
    ::System::Void OptionControl(::SRDebugger::Services::MihoyoOptionControlType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_OPTIONCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::Services::MihoyoOptionControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_OPTIONCONTROL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OptionControl(::SRDebugger::Services::MihoyoOptionControlType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_m_GetFirstNavigationTarget = ::SRDebugger::UI::Controls::OptionsControlBase* (*)(void*, ::Il2CppList<::SRDebugger::UI::Controls::OptionsControlBase*>*, const ::MethodInfo*);
    struct Hook_m_GetFirstNavigationTarget { static constexpr ::std::uintptr_t rva = 0x20F19200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFirstNavigationTarget"; using Fn = Fn_m_GetFirstNavigationTarget; };
    ::SRDebugger::UI::Controls::OptionsControlBase* m_GetFirstNavigationTarget(::Il2CppList<::SRDebugger::UI::Controls::OptionsControlBase*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_GETFIRSTNAVIGATIONTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::UI::Controls::OptionsControlBase* (*)(void*, ::Il2CppList<::SRDebugger::UI::Controls::OptionsControlBase*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_GETFIRSTNAVIGATIONTARGET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNaviChanged = ::System::Void (*)(void*, ::UnityEngine::EventSystems::AxisEventData*, ::UnityEngine::UI::Selectable*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnNaviChanged { static constexpr ::std::uintptr_t rva = 0x20F19330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNaviChanged"; using Fn = Fn_m_OnNaviChanged; };
    ::System::Void m_OnNaviChanged(::UnityEngine::EventSystems::AxisEventData* a1, ::UnityEngine::UI::Selectable* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ONNAVICHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::AxisEventData*, ::UnityEngine::UI::Selectable*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ONNAVICHANGED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SetupCategoryNavigation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupCategoryNavigation { static constexpr ::std::uintptr_t rva = 0x20F18B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupCategoryNavigation"; using Fn = Fn_m_SetupCategoryNavigation; };
    ::System::Void m_SetupCategoryNavigation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_SETUPCATEGORYNAVIGATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_SETUPCATEGORYNAVIGATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupHorizontalNavigation = ::System::Boolean (*)(void*, ::SRDebugger::UI::Controls::OptionsControlBase*, ::SRDebugger::UI::Controls::OptionsControlBase*, const ::MethodInfo*);
    struct Hook_m_SetupHorizontalNavigation { static constexpr ::std::uintptr_t rva = 0x20F19110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupHorizontalNavigation"; using Fn = Fn_m_SetupHorizontalNavigation; };
    ::System::Boolean m_SetupHorizontalNavigation(::SRDebugger::UI::Controls::OptionsControlBase* a1, ::SRDebugger::UI::Controls::OptionsControlBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_SETUPHORIZONTALNAVIGATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::SRDebugger::UI::Controls::OptionsControlBase*, ::SRDebugger::UI::Controls::OptionsControlBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_SETUPHORIZONTALNAVIGATION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetupDownNavigation = ::System::Boolean (*)(void*, ::SRDebugger::UI::Controls::OptionsControlBase*, ::SRDebugger::UI::Controls::OptionsControlBase*, const ::MethodInfo*);
    struct Hook_m_SetupDownNavigation { static constexpr ::std::uintptr_t rva = 0x20F19930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupDownNavigation"; using Fn = Fn_m_SetupDownNavigation; };
    ::System::Boolean m_SetupDownNavigation(::SRDebugger::UI::Controls::OptionsControlBase* a1, ::SRDebugger::UI::Controls::OptionsControlBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_SETUPDOWNNAVIGATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::SRDebugger::UI::Controls::OptionsControlBase*, ::SRDebugger::UI::Controls::OptionsControlBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_SETUPDOWNNAVIGATION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetupUpNavigation = ::System::Boolean (*)(void*, ::SRDebugger::UI::Controls::OptionsControlBase*, ::SRDebugger::UI::Controls::OptionsControlBase*, const ::MethodInfo*);
    struct Hook_m_SetupUpNavigation { static constexpr ::std::uintptr_t rva = 0x20F199B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupUpNavigation"; using Fn = Fn_m_SetupUpNavigation; };
    ::System::Boolean m_SetupUpNavigation(::SRDebugger::UI::Controls::OptionsControlBase* a1, ::SRDebugger::UI::Controls::OptionsControlBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_SETUPUPNAVIGATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::SRDebugger::UI::Controls::OptionsControlBase*, ::SRDebugger::UI::Controls::OptionsControlBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_SETUPUPNAVIGATION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AdjustContentPosition = ::System::Void (*)(void*, ::SRDebugger::UI::Controls::OptionsControlBase*, const ::MethodInfo*);
    struct Hook_m_AdjustContentPosition { static constexpr ::std::uintptr_t rva = 0x20F19580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AdjustContentPosition"; using Fn = Fn_m_AdjustContentPosition; };
    ::System::Void m_AdjustContentPosition(::SRDebugger::UI::Controls::OptionsControlBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ADJUSTCONTENTPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::UI::Controls::OptionsControlBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ADJUSTCONTENTPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnOptionSearch = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnOptionSearch { static constexpr ::std::uintptr_t rva = 0x20F19A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnOptionSearch"; using Fn = Fn_m_OnOptionSearch; };
    ::System::Void m_OnOptionSearch(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ONOPTIONSEARCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_ONOPTIONSEARCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OptionsTabController) == 0xE8, "OptionsTabController size mismatch");
static_assert(offsetof(OptionsTabController, _controls) == 0x48, "OptionsTabController._controls offset mismatch");
static_assert(offsetof(OptionsTabController, _categories) == 0x50, "OptionsTabController._categories offset mismatch");
static_assert(offsetof(OptionsTabController, _options) == 0x58, "OptionsTabController._options offset mismatch");
static_assert(offsetof(OptionsTabController, _queueRefresh) == 0x60, "OptionsTabController._queueRefresh offset mismatch");
static_assert(offsetof(OptionsTabController, _selectionModeEnabled) == 0x61, "OptionsTabController._selectionModeEnabled offset mismatch");
static_assert(offsetof(OptionsTabController, _optionCanvas) == 0x68, "OptionsTabController._optionCanvas offset mismatch");
static_assert(offsetof(OptionsTabController, ActionControlPrefab) == 0x70, "OptionsTabController.ActionControlPrefab offset mismatch");
static_assert(offsetof(OptionsTabController, CategoryGroupPrefab) == 0x78, "OptionsTabController.CategoryGroupPrefab offset mismatch");
static_assert(offsetof(OptionsTabController, ContentContainer) == 0x80, "OptionsTabController.ContentContainer offset mismatch");
static_assert(offsetof(OptionsTabController, NoOptionsNotice) == 0x88, "OptionsTabController.NoOptionsNotice offset mismatch");
static_assert(offsetof(OptionsTabController, PinButton) == 0x90, "OptionsTabController.PinButton offset mismatch");
static_assert(offsetof(OptionsTabController, PinPromptSpacer) == 0x98, "OptionsTabController.PinPromptSpacer offset mismatch");
static_assert(offsetof(OptionsTabController, PinPromptText) == 0xA0, "OptionsTabController.PinPromptText offset mismatch");
static_assert(offsetof(OptionsTabController, OptionKey) == 0xA8, "OptionsTabController.OptionKey offset mismatch");
static_assert(offsetof(OptionsTabController, OptionSearchInput) == 0xB0, "OptionsTabController.OptionSearchInput offset mismatch");
static_assert(offsetof(OptionsTabController, CollectionButton) == 0xB8, "OptionsTabController.CollectionButton offset mismatch");
static_assert(offsetof(OptionsTabController, m_Inited) == 0xC0, "OptionsTabController.m_Inited offset mismatch");
static_assert(offsetof(OptionsTabController, m_NeedUpdated) == 0xC1, "OptionsTabController.m_NeedUpdated offset mismatch");
static_assert(offsetof(OptionsTabController, _isTogglingCategory) == 0xC2, "OptionsTabController._isTogglingCategory offset mismatch");
static_assert(offsetof(OptionsTabController, m_CollectionModeEnabled) == 0xC3, "OptionsTabController.m_CollectionModeEnabled offset mismatch");
static_assert(offsetof(OptionsTabController, m_IsAllowCommited) == 0xC4, "OptionsTabController.m_IsAllowCommited offset mismatch");
static_assert(offsetof(OptionsTabController, m_IsIgnoreCategoryToggle) == 0xC5, "OptionsTabController.m_IsIgnoreCategoryToggle offset mismatch");
static_assert(offsetof(OptionsTabController, m_EnableFramingPopulate) == 0xC6, "OptionsTabController.m_EnableFramingPopulate offset mismatch");
static_assert(offsetof(OptionsTabController, m_LoadCountEveryFrame) == 0xC8, "OptionsTabController.m_LoadCountEveryFrame offset mismatch");
static_assert(offsetof(OptionsTabController, m_IsPopulating) == 0xCC, "OptionsTabController.m_IsPopulating offset mismatch");
static_assert(offsetof(OptionsTabController, ViewPortRectTransform) == 0xD0, "OptionsTabController.ViewPortRectTransform offset mismatch");
static_assert(offsetof(OptionsTabController, m_LastSelectedOption) == 0xD8, "OptionsTabController.m_LastSelectedOption offset mismatch");
static_assert(offsetof(OptionsTabController, m_NeedNavi) == 0xE0, "OptionsTabController.m_NeedNavi offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Tabs

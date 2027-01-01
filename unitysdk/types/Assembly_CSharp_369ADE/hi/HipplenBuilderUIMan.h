#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define HIPPLENBUILDERUIMAN_CTOR_OFFSET UNITYSDK_OFFSET(0x178DC210)
#define HIPPLENBUILDERUIMAN_INIT_OFFSET UNITYSDK_OFFSET(0x178CABF0)
#define HIPPLENBUILDERUIMAN_SETACTIVITYMODE_OFFSET UNITYSDK_OFFSET(0x178D1A40)
#define HIPPLENBUILDERUIMAN_OPENENDDAYPANEL_OFFSET UNITYSDK_OFFSET(0x178CE350)
#define HIPPLENBUILDERUIMAN_CLOSEENDDAYPANEL_OFFSET UNITYSDK_OFFSET(0x178DA520)
#define HIPPLENBUILDERUIMAN_OPENTAKETESTPANEL_OFFSET UNITYSDK_OFFSET(0x178D2750)
#define HIPPLENBUILDERUIMAN_CLOSETAKETESTPANEL_OFFSET UNITYSDK_OFFSET(0x178DAD60)
#define HIPPLENBUILDERUIMAN_AEPNNBDPFCA_OFFSET UNITYSDK_OFFSET(0x178DA580)
#define HIPPLENBUILDERUIMAN_OPENBUFFSELECTIONPANEL_OFFSET UNITYSDK_OFFSET(0x178CCDD0)
#define HIPPLENBUILDERUIMAN_CLOSEBUFFSELECTIONPANEL_OFFSET UNITYSDK_OFFSET(0x178DADD0)
#define HIPPLENBUILDERUIMAN_OPENTESTPANEL_OFFSET UNITYSDK_OFFSET(0x178CCA10)
#define HIPPLENBUILDERUIMAN_HIDETESTPANEL_OFFSET UNITYSDK_OFFSET(0x178DAE40)
#define HIPPLENBUILDERUIMAN_IIDFHHEPEFD_OFFSET UNITYSDK_OFFSET(0x178DA1C0)
#define HIPPLENBUILDERUIMAN_REFRESHTESTLINEPANEL_OFFSET UNITYSDK_OFFSET(0x178CE8E0)
#define HIPPLENBUILDERUIMAN_ONTESTLINECLICK_OFFSET UNITYSDK_OFFSET(0x178DAEA0)
#define HIPPLENBUILDERUIMAN_SHOWTESTLINEPANEL_OFFSET UNITYSDK_OFFSET(0x178DAF30)
#define HIPPLENBUILDERUIMAN_PINTESTLINE_OFFSET UNITYSDK_OFFSET(0x178D9980)
#define HIPPLENBUILDERUIMAN_DISPLAYACTIVITIES_OFFSET UNITYSDK_OFFSET(0x178D1160)
#define HIPPLENBUILDERUIMAN_IOKGKIHICKE_OFFSET UNITYSDK_OFFSET(0x178DB550)
#define HIPPLENBUILDERUIMAN_BEPBMIDOLHM_OFFSET UNITYSDK_OFFSET(0x178DBD90)
#define HIPPLENBUILDERUIMAN_REFRESHTODOLIST_OFFSET UNITYSDK_OFFSET(0x178CED10)
#define HIPPLENBUILDERUIMAN_CREATESTATUSITEMS_OFFSET UNITYSDK_OFFSET(0x178CB210)
#define HIPPLENBUILDERUIMAN_REFRESHSTATUSITEMS_OFFSET UNITYSDK_OFFSET(0x178CF240)
#define HIPPLENBUILDERUIMAN_REFRESHTIMEDISPLAY_OFFSET UNITYSDK_OFFSET(0x178D06F0)
#define HIPPLENBUILDERUIMAN_REFRESHBUFFDISPLAY_OFFSET UNITYSDK_OFFSET(0x178D08C0)
#define HIPPLENBUILDERUIMAN_TRYDISPLAYBEHAVIOR_OFFSET UNITYSDK_OFFSET(0x178CDD60)
#define HIPPLENBUILDERUIMAN_DISPLAYBEHAVIORMSG_OFFSET UNITYSDK_OFFSET(0x178D6A80)
#define HIPPLENBUILDERUIMAN_CLOSEBEHAVIORPANEL_OFFSET UNITYSDK_OFFSET(0x178DC120)
#define HIPPLENBUILDERUIMAN_OPENTRAININGBLACKSCREEN_OFFSET UNITYSDK_OFFSET(0x178D1AD0)
#define HIPPLENBUILDERUIMAN_CLOSETRANINGBLACKSCREEN_OFFSET UNITYSDK_OFFSET(0x178D1E30)

namespace offsets {
struct HipplenBuilderUIMan_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49090u;
    static constexpr ::std::size_t kSize = 0x130u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActivityGroup = 0x18u;
    static constexpr ::std::size_t kField_StatusGroup = 0x20u;
    static constexpr ::std::size_t kField_NextDayBtn = 0x28u;
    static constexpr ::std::size_t kField_CurrentDayCountText = 0x30u;
    static constexpr ::std::size_t kField_TimeRemainCountText = 0x38u;
    static constexpr ::std::size_t kField_BuffDisplayLayout = 0x40u;
    static constexpr ::std::size_t kField_BehaviorPanel = 0x48u;
    static constexpr ::std::size_t kField_TestLinePanel = 0x50u;
    static constexpr ::std::size_t kField_CloseTrainingBlackPanelBtn = 0x58u;
    static constexpr ::std::size_t kField_CloseBehaviorPanelBtn = 0x60u;
    static constexpr ::std::size_t kField_RefreshActivityBtn = 0x68u;
    static constexpr ::std::size_t kField_TestPanel = 0x70u;
    static constexpr ::std::size_t kField_TestInfoTxt = 0x78u;
    static constexpr ::std::size_t kField_TakeTestBtn = 0x80u;
    static constexpr ::std::size_t kField_EndDayPanel = 0x88u;
    static constexpr ::std::size_t kField_EndDayButton = 0x90u;
    static constexpr ::std::size_t kField_BuffSelectionPanel = 0x98u;
    static constexpr ::std::size_t kField_BuffSelectionLayout = 0xA0u;
    static constexpr ::std::size_t kField_BuffSelectionSkipBtn = 0xA8u;
    static constexpr ::std::size_t kField_ToDoListPanel = 0xB0u;
    static constexpr ::std::size_t kField_ToDoListLayout = 0xB8u;
    static constexpr ::std::size_t kField_TakeTestPanel = 0xC0u;
    static constexpr ::std::size_t kField_TestResultLayout = 0xC8u;
    static constexpr ::std::size_t kField_ExitTakeTestBtn = 0xD0u;
    static constexpr ::std::size_t kField_ActivityItemPrefab = 0xD8u;
    static constexpr ::std::size_t kField_StatusItemPrefab = 0xE0u;
    static constexpr ::std::size_t kField_TestLineItemPrefab = 0xE8u;
    static constexpr ::std::size_t kField_BuffSelectionBtnPrefab = 0xF0u;
    static constexpr ::std::size_t kField_BuffDisplayItemPrefab = 0xF8u;
    static constexpr ::std::size_t kField_ToDoListItemPrefab = 0x100u;
    static constexpr ::std::size_t kField_TestResultPrefab = 0x108u;
    static constexpr ::std::size_t kField_GameMan = 0x110u;
    static constexpr ::std::size_t kField_DGOLMMAONAI = 0x118u;
    static constexpr ::std::size_t kField_EPDMBGPNGKO = 0x120u;
    static constexpr ::std::size_t kField_GMNMOEAJMGF = 0x128u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178DC210u;
    static constexpr ::std::uintptr_t kRva_Init = 0x178CABF0u;
    static constexpr ::std::uintptr_t kRva_SetActivityMode = 0x178D1A40u;
    static constexpr ::std::uintptr_t kRva_OpenEndDayPanel = 0x178CE350u;
    static constexpr ::std::uintptr_t kRva_CloseEndDayPanel = 0x178DA520u;
    static constexpr ::std::uintptr_t kRva_OpenTakeTestPanel = 0x178D2750u;
    static constexpr ::std::uintptr_t kRva_CloseTakeTestPanel = 0x178DAD60u;
    static constexpr ::std::uintptr_t kRva_AEPNNBDPFCA = 0x178DA580u;
    static constexpr ::std::uintptr_t kRva_OpenBuffSelectionPanel = 0x178CCDD0u;
    static constexpr ::std::uintptr_t kRva_CloseBuffSelectionPanel = 0x178DADD0u;
    static constexpr ::std::uintptr_t kRva_OpenTestPanel = 0x178CCA10u;
    static constexpr ::std::uintptr_t kRva_HideTestPanel = 0x178DAE40u;
    static constexpr ::std::uintptr_t kRva_IIDFHHEPEFD = 0x178DA1C0u;
    static constexpr ::std::uintptr_t kRva_RefreshTestLinePanel = 0x178CE8E0u;
    static constexpr ::std::uintptr_t kRva_OnTestLineClick = 0x178DAEA0u;
    static constexpr ::std::uintptr_t kRva_ShowTestLinePanel = 0x178DAF30u;
    static constexpr ::std::uintptr_t kRva_PinTestLine = 0x178D9980u;
    static constexpr ::std::uintptr_t kRva_DisplayActivities = 0x178D1160u;
    static constexpr ::std::uintptr_t kRva_IOKGKIHICKE = 0x178DB550u;
    static constexpr ::std::uintptr_t kRva_BEPBMIDOLHM = 0x178DBD90u;
    static constexpr ::std::uintptr_t kRva_RefreshToDoList = 0x178CED10u;
    static constexpr ::std::uintptr_t kRva_CreateStatusItems = 0x178CB210u;
    static constexpr ::std::uintptr_t kRva_RefreshStatusItems = 0x178CF240u;
    static constexpr ::std::uintptr_t kRva_RefreshTimeDisplay = 0x178D06F0u;
    static constexpr ::std::uintptr_t kRva_RefreshBuffDisplay = 0x178D08C0u;
    static constexpr ::std::uintptr_t kRva_TryDisplayBehavior = 0x178CDD60u;
    static constexpr ::std::uintptr_t kRva_DisplayBehaviorMsg = 0x178D6A80u;
    static constexpr ::std::uintptr_t kRva_CloseBehaviorPanel = 0x178DC120u;
    static constexpr ::std::uintptr_t kRva_OpenTrainingBlackScreen = 0x178D1AD0u;
    static constexpr ::std::uintptr_t kRva_CloseTraningBlackScreen = 0x178D1E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenBuilderUIMan_TypeDefinitionIndex = 49090u;
#pragma pack(push, 1)
class HipplenBuilderUIMan : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass35_0 = ::HipplenBuilderUIMan__u_u_c_u_DisplayClass35_0;
    using u_u_c_u_DisplayClass42_0 = ::HipplenBuilderUIMan__u_u_c_u_DisplayClass42_0;
    using u_u_c_u_DisplayClass52_0 = ::HipplenBuilderUIMan__u_u_c_u_DisplayClass52_0;
    ::UnityEngine::UI::VerticalLayoutGroup* ActivityGroup; // 0x18
    ::UnityEngine::UI::VerticalLayoutGroup* StatusGroup; // 0x20
    ::UnityEngine::UI::Button* NextDayBtn; // 0x28
    ::UnityEngine::UI::Text* CurrentDayCountText; // 0x30
    ::UnityEngine::UI::Text* TimeRemainCountText; // 0x38
    ::UnityEngine::UI::VerticalLayoutGroup* BuffDisplayLayout; // 0x40
    ::UnityEngine::GameObject* BehaviorPanel; // 0x48
    ::UnityEngine::GameObject* TestLinePanel; // 0x50
    ::UnityEngine::UI::Button* CloseTrainingBlackPanelBtn; // 0x58
    ::UnityEngine::UI::Button* CloseBehaviorPanelBtn; // 0x60
    ::UnityEngine::UI::Button* RefreshActivityBtn; // 0x68
    ::UnityEngine::GameObject* TestPanel; // 0x70
    ::UnityEngine::UI::Text* TestInfoTxt; // 0x78
    ::UnityEngine::UI::Button* TakeTestBtn; // 0x80
    ::UnityEngine::GameObject* EndDayPanel; // 0x88
    ::UnityEngine::UI::Button* EndDayButton; // 0x90
    ::UnityEngine::GameObject* BuffSelectionPanel; // 0x98
    ::UnityEngine::UI::VerticalLayoutGroup* BuffSelectionLayout; // 0xA0
    ::UnityEngine::UI::Button* BuffSelectionSkipBtn; // 0xA8
    ::UnityEngine::GameObject* ToDoListPanel; // 0xB0
    ::UnityEngine::UI::LayoutGroup* ToDoListLayout; // 0xB8
    ::UnityEngine::GameObject* TakeTestPanel; // 0xC0
    ::UnityEngine::UI::LayoutGroup* TestResultLayout; // 0xC8
    ::UnityEngine::UI::Button* ExitTakeTestBtn; // 0xD0
    ::UnityEngine::GameObject* ActivityItemPrefab; // 0xD8
    ::UnityEngine::GameObject* StatusItemPrefab; // 0xE0
    ::UnityEngine::GameObject* TestLineItemPrefab; // 0xE8
    ::UnityEngine::GameObject* BuffSelectionBtnPrefab; // 0xF0
    ::UnityEngine::GameObject* BuffDisplayItemPrefab; // 0xF8
    ::UnityEngine::GameObject* ToDoListItemPrefab; // 0x100
    ::UnityEngine::GameObject* TestResultPrefab; // 0x108
    ::HipplenBuilderGameMan* GameMan; // 0x110
    ::UnityEngine::Animator* DGOLMMAONAI; // 0x118
    ::Il2CppList<::UnityEngine::GameObject*>* EPDMBGPNGKO; // 0x120
    ::Il2CppDictionary<::HipplenBuilderStatus__StatType, ::UnityEngine::GameObject*>* GMNMOEAJMGF; // 0x128
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178DC210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERUIMAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERUIMAN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::HipplenBuilderGameMan*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x178CABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::HipplenBuilderGameMan* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERUIMAN_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HipplenBuilderGameMan*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERUIMAN_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetActivityMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetActivityMode { static constexpr ::std::uintptr_t rva = 0x178D1A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetActivityMode"; using Fn = Fn_SetActivityMode; };
    ::System::Void SetActivityMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERUIMAN_SETACTIVITYMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERUIMAN_SETACTIVITYMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OpenEndDayPanel = ::System::Void (*)(void*, ::Il2CppDictionary<::HipplenBuilderStatus__StatType, ::System::Int32>*, const ::MethodInfo*);
    struct Hook_OpenEndDayPanel { static constexpr ::std::uintptr_t rva = 0x178CE350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenEndDayPanel"; using Fn = Fn_OpenEndDayPanel; };
    ::System::Void OpenEndDayPanel(::Il2CppDictionary<::HipplenBuilderStatus__StatType, ::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERUIMAN_OPENENDDAYPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::HipplenBuilderStatus__StatType, ::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERUIMAN_OPENENDDAYPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CloseEndDayPanel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloseEndDayPanel { static constexpr ::std::uintptr_t rva = 0x178DA520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseEndDayPanel"; using Fn = Fn_CloseEndDayPanel; };
    ::System::Void CloseEndDayPanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERUIMAN_CLOSEENDDAYPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERUIMAN_CLOSEENDDAYPANEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenTakeTestPanel = ::System::Void (*)(void*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_OpenTakeTestPanel { static constexpr ::std::uintptr_t rva = 0x178D2750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenTakeTestPanel"; using Fn = Fn_OpenTakeTestPanel; };
    ::System::Void OpenTakeTestPanel(::Il2CppList<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERUIMAN_OPENTAKETESTPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERUIMAN_OPENTAKETESTPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CloseTakeTestPanel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloseTakeTestPanel { static constexpr ::std::uintptr_t rva = 0x178DAD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseTakeTestPanel"; using Fn = Fn_CloseTakeTestPanel; };
    ::System::Void CloseTakeTestPanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERUIMAN_CLOSETAKETESTPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERUIMAN_CLOSETAKETESTPANEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AEPNNBDPFCA = ::System::Void (*)(void*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_AEPNNBDPFCA { static constexpr ::std::uintptr_t rva = 0x178DA580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEPNNBDPFCA"; using Fn = Fn_AEPNNBDPFCA; };
    ::System::Void AEPNNBDPFCA(::Il2CppList<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERUIMAN_AEPNNBDPFCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERUIMAN_AEPNNBDPFCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OpenBuffSelectionPanel = ::System::Void (*)(void*, ::Il2CppList<::HipplenBuilderBuffAsset__BuffConfig*>*, const ::MethodInfo*);
    struct Hook_OpenBuffSelectionPanel { static constexpr ::std::uintptr_t rva = 0x178CCDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenBuffSelectionPanel"; using Fn = Fn_OpenBuffSelectionPanel; };
    ::System::Void OpenBuffSelectionPanel(::Il2CppList<::HipplenBuilderBuffAsset__BuffConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERUIMAN_OPENBUFFSELECTIONPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HipplenBuilderBuffAsset__BuffConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERUIMAN_OPENBUFFSELECTIONPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CloseBuffSelectionPanel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloseBuffSelectionPanel { static constexpr ::std::uintptr_t rva = 0x178DADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseBuffSelectionPanel"; using Fn = Fn_CloseBuffSelectionPanel; };
    ::System::Void CloseBuffSelectionPanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERUIMAN_CLOSEBUFFSELECTIONPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERUIMAN_CLOSEBUFFSELECTIONPANEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenTestPanel = ::System::Void (*)(void*, ::Il2CppList<::HipplenBuilderTestModule__DJIICLIILAM*>*, const ::MethodInfo*);
    struct Hook_OpenTestPanel { static constexpr ::std::uintptr_t rva = 0x178CCA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenTestPanel"; using Fn = Fn_OpenTestPanel; };
    ::System::Void OpenTestPanel(::Il2CppList<::HipplenBuilderTestModule__DJIICLIILAM*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERUIMAN_OPENTESTPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HipplenBuilderTestModule__DJIICLIILAM*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERUIMAN_OPENTESTPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HideTestPanel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideTestPanel { static constexpr ::std::uintptr_t rva = 0x178DAE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideTestPanel"; using Fn = Fn_HideTestPanel; };
    ::System::Void HideTestPanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERUIMAN_HIDETESTPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERUIMAN_HIDETESTPANEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IIDFHHEPEFD = ::System::Void (*)(void*, ::HipplenBuilderTestModule*, const ::MethodInfo*);
    struct Hook_IIDFHHEPEFD { static constexpr ::std::uintptr_t rva = 0x178DA1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIDFHHEPEFD"; using Fn = Fn_IIDFHHEPEFD; };
    ::System::Void IIDFHHEPEFD(::HipplenBuilderTestModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERUIMAN_IIDFHHEPEFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HipplenBuilderTestModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERUIMAN_IIDFHHEPEFD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshTestLinePanel = ::System::Void (*)(void*, ::HipplenBuilderTestModule*, const ::MethodInfo*);
    struct Hook_RefreshTestLinePanel { static constexpr ::std::uintptr_t rva = 0x178CE8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshTestLinePanel"; using Fn = Fn_RefreshTestLinePanel; };
    ::System::Void RefreshTestLinePanel(::HipplenBuilderTestModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERUIMAN_REFRESHTESTLINEPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HipplenBuilderTestModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERUIMAN_REFRESHTESTLINEPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTestLineClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTestLineClick { static constexpr ::std::uintptr_t rva = 0x178DAEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTestLineClick"; using Fn = Fn_OnTestLineClick; };
    ::System::Void OnTestLineClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERUIMAN_ONTESTLINECLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERUIMAN_ONTESTLINECLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowTestLinePanel = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowTestLinePanel { static constexpr ::std::uintptr_t rva = 0x178DAF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowTestLinePanel"; using Fn = Fn_ShowTestLinePanel; };
    ::System::Void ShowTestLinePanel(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERUIMAN_SHOWTESTLINEPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERUIMAN_SHOWTESTLINEPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PinTestLine = ::System::Void (*)(void*, ::HipplenBuilderTestLineController*, const ::MethodInfo*);
    struct Hook_PinTestLine { static constexpr ::std::uintptr_t rva = 0x178D9980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PinTestLine"; using Fn = Fn_PinTestLine; };
    ::System::Void PinTestLine(::HipplenBuilderTestLineController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERUIMAN_PINTESTLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HipplenBuilderTestLineController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERUIMAN_PINTESTLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DisplayActivities = ::System::Void (*)(void*, ::Il2CppList<::HipplenBuilderActivityAsset__Activity*>*, const ::MethodInfo*);
    struct Hook_DisplayActivities { static constexpr ::std::uintptr_t rva = 0x178D1160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisplayActivities"; using Fn = Fn_DisplayActivities; };
    ::System::Void DisplayActivities(::Il2CppList<::HipplenBuilderActivityAsset__Activity*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERUIMAN_DISPLAYACTIVITIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HipplenBuilderActivityAsset__Activity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERUIMAN_DISPLAYACTIVITIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IOKGKIHICKE = ::System::Void (*)(void*, ::HipplenBuilderActivityAsset__Activity*, const ::MethodInfo*);
    struct Hook_IOKGKIHICKE { static constexpr ::std::uintptr_t rva = 0x178DB550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOKGKIHICKE"; using Fn = Fn_IOKGKIHICKE; };
    ::System::Void IOKGKIHICKE(::HipplenBuilderActivityAsset__Activity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERUIMAN_IOKGKIHICKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HipplenBuilderActivityAsset__Activity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERUIMAN_IOKGKIHICKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BEPBMIDOLHM = ::System::String* (*)(void*, ::HipplenBuilderActivityAsset__Activity*, const ::MethodInfo*);
    struct Hook_BEPBMIDOLHM { static constexpr ::std::uintptr_t rva = 0x178DBD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEPBMIDOLHM"; using Fn = Fn_BEPBMIDOLHM; };
    ::System::String* BEPBMIDOLHM(::HipplenBuilderActivityAsset__Activity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERUIMAN_BEPBMIDOLHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::HipplenBuilderActivityAsset__Activity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERUIMAN_BEPBMIDOLHM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshToDoList = ::System::Void (*)(void*, ::Il2CppList<::HipplenBuilderActivityAsset__Activity*>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_RefreshToDoList { static constexpr ::std::uintptr_t rva = 0x178CED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshToDoList"; using Fn = Fn_RefreshToDoList; };
    ::System::Void RefreshToDoList(::Il2CppList<::HipplenBuilderActivityAsset__Activity*>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERUIMAN_REFRESHTODOLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HipplenBuilderActivityAsset__Activity*>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERUIMAN_REFRESHTODOLIST_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateStatusItems = ::System::Void (*)(void*, ::Il2CppList<::HipplenBuilderStatus__Stat*>*, const ::MethodInfo*);
    struct Hook_CreateStatusItems { static constexpr ::std::uintptr_t rva = 0x178CB210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateStatusItems"; using Fn = Fn_CreateStatusItems; };
    ::System::Void CreateStatusItems(::Il2CppList<::HipplenBuilderStatus__Stat*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERUIMAN_CREATESTATUSITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HipplenBuilderStatus__Stat*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERUIMAN_CREATESTATUSITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshStatusItems = ::System::Void (*)(void*, ::Il2CppList<::HipplenBuilderStatus__Stat*>*, ::Il2CppList<::HipplenBuilderActivityAsset__Activity*>*, const ::MethodInfo*);
    struct Hook_RefreshStatusItems { static constexpr ::std::uintptr_t rva = 0x178CF240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshStatusItems"; using Fn = Fn_RefreshStatusItems; };
    ::System::Void RefreshStatusItems(::Il2CppList<::HipplenBuilderStatus__Stat*>* a1, ::Il2CppList<::HipplenBuilderActivityAsset__Activity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERUIMAN_REFRESHSTATUSITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HipplenBuilderStatus__Stat*>*, ::Il2CppList<::HipplenBuilderActivityAsset__Activity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERUIMAN_REFRESHSTATUSITEMS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshTimeDisplay = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_RefreshTimeDisplay { static constexpr ::std::uintptr_t rva = 0x178D06F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshTimeDisplay"; using Fn = Fn_RefreshTimeDisplay; };
    ::System::Void RefreshTimeDisplay(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERUIMAN_REFRESHTIMEDISPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERUIMAN_REFRESHTIMEDISPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshBuffDisplay = ::System::Void (*)(void*, ::Il2CppList<::HipplenBuilderStatus__LHKGHMBBAMD*>*, const ::MethodInfo*);
    struct Hook_RefreshBuffDisplay { static constexpr ::std::uintptr_t rva = 0x178D08C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshBuffDisplay"; using Fn = Fn_RefreshBuffDisplay; };
    ::System::Void RefreshBuffDisplay(::Il2CppList<::HipplenBuilderStatus__LHKGHMBBAMD*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERUIMAN_REFRESHBUFFDISPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HipplenBuilderStatus__LHKGHMBBAMD*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERUIMAN_REFRESHBUFFDISPLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryDisplayBehavior = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryDisplayBehavior { static constexpr ::std::uintptr_t rva = 0x178CDD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryDisplayBehavior"; using Fn = Fn_TryDisplayBehavior; };
    ::System::Void TryDisplayBehavior(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERUIMAN_TRYDISPLAYBEHAVIOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERUIMAN_TRYDISPLAYBEHAVIOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisplayBehaviorMsg = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DisplayBehaviorMsg { static constexpr ::std::uintptr_t rva = 0x178D6A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisplayBehaviorMsg"; using Fn = Fn_DisplayBehaviorMsg; };
    ::System::Void DisplayBehaviorMsg(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERUIMAN_DISPLAYBEHAVIORMSG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERUIMAN_DISPLAYBEHAVIORMSG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CloseBehaviorPanel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloseBehaviorPanel { static constexpr ::std::uintptr_t rva = 0x178DC120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseBehaviorPanel"; using Fn = Fn_CloseBehaviorPanel; };
    ::System::Void CloseBehaviorPanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERUIMAN_CLOSEBEHAVIORPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERUIMAN_CLOSEBEHAVIORPANEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenTrainingBlackScreen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenTrainingBlackScreen { static constexpr ::std::uintptr_t rva = 0x178D1AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenTrainingBlackScreen"; using Fn = Fn_OpenTrainingBlackScreen; };
    ::System::Void OpenTrainingBlackScreen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERUIMAN_OPENTRAININGBLACKSCREEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERUIMAN_OPENTRAININGBLACKSCREEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CloseTraningBlackScreen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloseTraningBlackScreen { static constexpr ::std::uintptr_t rva = 0x178D1E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseTraningBlackScreen"; using Fn = Fn_CloseTraningBlackScreen; };
    ::System::Void CloseTraningBlackScreen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERUIMAN_CLOSETRANINGBLACKSCREEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERUIMAN_CLOSETRANINGBLACKSCREEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenBuilderUIMan) == 0x130, "HipplenBuilderUIMan size mismatch");
static_assert(offsetof(HipplenBuilderUIMan, ActivityGroup) == 0x18, "HipplenBuilderUIMan.ActivityGroup offset mismatch");
static_assert(offsetof(HipplenBuilderUIMan, StatusGroup) == 0x20, "HipplenBuilderUIMan.StatusGroup offset mismatch");
static_assert(offsetof(HipplenBuilderUIMan, NextDayBtn) == 0x28, "HipplenBuilderUIMan.NextDayBtn offset mismatch");
static_assert(offsetof(HipplenBuilderUIMan, CurrentDayCountText) == 0x30, "HipplenBuilderUIMan.CurrentDayCountText offset mismatch");
static_assert(offsetof(HipplenBuilderUIMan, TimeRemainCountText) == 0x38, "HipplenBuilderUIMan.TimeRemainCountText offset mismatch");
static_assert(offsetof(HipplenBuilderUIMan, BuffDisplayLayout) == 0x40, "HipplenBuilderUIMan.BuffDisplayLayout offset mismatch");
static_assert(offsetof(HipplenBuilderUIMan, BehaviorPanel) == 0x48, "HipplenBuilderUIMan.BehaviorPanel offset mismatch");
static_assert(offsetof(HipplenBuilderUIMan, TestLinePanel) == 0x50, "HipplenBuilderUIMan.TestLinePanel offset mismatch");
static_assert(offsetof(HipplenBuilderUIMan, CloseTrainingBlackPanelBtn) == 0x58, "HipplenBuilderUIMan.CloseTrainingBlackPanelBtn offset mismatch");
static_assert(offsetof(HipplenBuilderUIMan, CloseBehaviorPanelBtn) == 0x60, "HipplenBuilderUIMan.CloseBehaviorPanelBtn offset mismatch");
static_assert(offsetof(HipplenBuilderUIMan, RefreshActivityBtn) == 0x68, "HipplenBuilderUIMan.RefreshActivityBtn offset mismatch");
static_assert(offsetof(HipplenBuilderUIMan, TestPanel) == 0x70, "HipplenBuilderUIMan.TestPanel offset mismatch");
static_assert(offsetof(HipplenBuilderUIMan, TestInfoTxt) == 0x78, "HipplenBuilderUIMan.TestInfoTxt offset mismatch");
static_assert(offsetof(HipplenBuilderUIMan, TakeTestBtn) == 0x80, "HipplenBuilderUIMan.TakeTestBtn offset mismatch");
static_assert(offsetof(HipplenBuilderUIMan, EndDayPanel) == 0x88, "HipplenBuilderUIMan.EndDayPanel offset mismatch");
static_assert(offsetof(HipplenBuilderUIMan, EndDayButton) == 0x90, "HipplenBuilderUIMan.EndDayButton offset mismatch");
static_assert(offsetof(HipplenBuilderUIMan, BuffSelectionPanel) == 0x98, "HipplenBuilderUIMan.BuffSelectionPanel offset mismatch");
static_assert(offsetof(HipplenBuilderUIMan, BuffSelectionLayout) == 0xA0, "HipplenBuilderUIMan.BuffSelectionLayout offset mismatch");
static_assert(offsetof(HipplenBuilderUIMan, BuffSelectionSkipBtn) == 0xA8, "HipplenBuilderUIMan.BuffSelectionSkipBtn offset mismatch");
static_assert(offsetof(HipplenBuilderUIMan, ToDoListPanel) == 0xB0, "HipplenBuilderUIMan.ToDoListPanel offset mismatch");
static_assert(offsetof(HipplenBuilderUIMan, ToDoListLayout) == 0xB8, "HipplenBuilderUIMan.ToDoListLayout offset mismatch");
static_assert(offsetof(HipplenBuilderUIMan, TakeTestPanel) == 0xC0, "HipplenBuilderUIMan.TakeTestPanel offset mismatch");
static_assert(offsetof(HipplenBuilderUIMan, TestResultLayout) == 0xC8, "HipplenBuilderUIMan.TestResultLayout offset mismatch");
static_assert(offsetof(HipplenBuilderUIMan, ExitTakeTestBtn) == 0xD0, "HipplenBuilderUIMan.ExitTakeTestBtn offset mismatch");
static_assert(offsetof(HipplenBuilderUIMan, ActivityItemPrefab) == 0xD8, "HipplenBuilderUIMan.ActivityItemPrefab offset mismatch");
static_assert(offsetof(HipplenBuilderUIMan, StatusItemPrefab) == 0xE0, "HipplenBuilderUIMan.StatusItemPrefab offset mismatch");
static_assert(offsetof(HipplenBuilderUIMan, TestLineItemPrefab) == 0xE8, "HipplenBuilderUIMan.TestLineItemPrefab offset mismatch");
static_assert(offsetof(HipplenBuilderUIMan, BuffSelectionBtnPrefab) == 0xF0, "HipplenBuilderUIMan.BuffSelectionBtnPrefab offset mismatch");
static_assert(offsetof(HipplenBuilderUIMan, BuffDisplayItemPrefab) == 0xF8, "HipplenBuilderUIMan.BuffDisplayItemPrefab offset mismatch");
static_assert(offsetof(HipplenBuilderUIMan, ToDoListItemPrefab) == 0x100, "HipplenBuilderUIMan.ToDoListItemPrefab offset mismatch");
static_assert(offsetof(HipplenBuilderUIMan, TestResultPrefab) == 0x108, "HipplenBuilderUIMan.TestResultPrefab offset mismatch");
static_assert(offsetof(HipplenBuilderUIMan, GameMan) == 0x110, "HipplenBuilderUIMan.GameMan offset mismatch");
static_assert(offsetof(HipplenBuilderUIMan, DGOLMMAONAI) == 0x118, "HipplenBuilderUIMan.DGOLMMAONAI offset mismatch");
static_assert(offsetof(HipplenBuilderUIMan, EPDMBGPNGKO) == 0x120, "HipplenBuilderUIMan.EPDMBGPNGKO offset mismatch");
static_assert(offsetof(HipplenBuilderUIMan, GMNMOEAJMGF) == 0x128, "HipplenBuilderUIMan.GMNMOEAJMGF offset mismatch");
UNITYSDK_DIAG_POP

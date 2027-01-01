#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/bi/BindingSourceType.h"
#include "unitysdk/types/InControl_BED55D/in/InputDeviceClass.h"
#include "unitysdk/types/InControl_BED55D/in/InputDeviceStyle.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sh/ShortCutWheelGotoType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/wh/WheelItemType.h"

#define RPG_CLIENT_INCONTROLACTIONSMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE71FE70)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xE726860)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_ISCONTROLLERINPUT_OFFSET UNITYSDK_OFFSET(0xE71FA20)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_SETDROPDOWNSHOW_OFFSET UNITYSDK_OFFSET(0xE71FA70)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_NOLEADINGCHARS_OFFSET UNITYSDK_OFFSET(0xE71FBF0)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_ELLIPSIS_OFFSET UNITYSDK_OFFSET(0xE71FCA0)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_ISTEXTPROOPEN_OFFSET UNITYSDK_OFFSET(0xE71FD50)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_SHAREDRAGTHRESHOLD_OFFSET UNITYSDK_OFFSET(0xE71FDB0)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_BUTTONVALIDTHRESHOLD_OFFSET UNITYSDK_OFFSET(0xE71FE10)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE720220)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xE720580)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_INITONDATAREADY_OFFSET UNITYSDK_OFFSET(0xE720870)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_SETNAVIGATIONEVENTSENABLE_OFFSET UNITYSDK_OFFSET(0xE720F30)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_SETSUBMITEVENTSENABLE_OFFSET UNITYSDK_OFFSET(0xE721090)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_LOCKWHEELITEMWITHWHITELIST_OFFSET UNITYSDK_OFFSET(0xE7211F0)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_UNLOCKWHEELITEM_OFFSET UNITYSDK_OFFSET(0xE721250)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_REGISTERWHEELITEMSELECTLISTENER_OFFSET UNITYSDK_OFFSET(0xE7212B0)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_UNREGISTERWHEELITEMSELECTLISTENER_OFFSET UNITYSDK_OFFSET(0xE721300)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_ISWHEELITEMBLOCK_OFFSET UNITYSDK_OFFSET(0xE7213F0)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_ISLITTLEWHEELITEMBLOCK_OFFSET UNITYSDK_OFFSET(0xE721460)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_ISWHEELLOCKED_OFFSET UNITYSDK_OFFSET(0xE7214D0)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_OVERRIDELITTLEWHEELSELECTCONFIG_OFFSET UNITYSDK_OFFSET(0xE721520)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_RESETLITTLEWHEELSELECTCONFIGTODEFAULT_OFFSET UNITYSDK_OFFSET(0xE721570)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_GETLITTLEWHEELSELECTCONFIG_OFFSET UNITYSDK_OFFSET(0xE7215C0)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_INITCONFIGDATAREADY_OFFSET UNITYSDK_OFFSET(0xE721650)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_ISDROPDOWNSHOW_OFFSET UNITYSDK_OFFSET(0xE721660)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_ISINPUTFILEDSELECTED_OFFSET UNITYSDK_OFFSET(0xE721670)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_SET_ISINPUTFILEDSELECTED_OFFSET UNITYSDK_OFFSET(0xE721680)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_ISBLOCK_OFFSET UNITYSDK_OFFSET(0xE721710)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_ISBLOCKBYTASK_OFFSET UNITYSDK_OFFSET(0xE721770)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_INCONTROLINPUTEVENTENABLED_OFFSET UNITYSDK_OFFSET(0xE721780)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_SET_INCONTROLINPUTEVENTENABLED_OFFSET UNITYSDK_OFFSET(0xE721790)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_ISINLONGPRESSING_OFFSET UNITYSDK_OFFSET(0xE7217A0)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_SET_ISINLONGPRESSING_OFFSET UNITYSDK_OFFSET(0xE7217B0)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_CURLONGPRESSEVENT_OFFSET UNITYSDK_OFFSET(0xE721810)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_SET_CURLONGPRESSEVENT_OFFSET UNITYSDK_OFFSET(0xE721820)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_LASTBINDINGSOURCETYPE_OFFSET UNITYSDK_OFFSET(0xE721830)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_TUTORIALGUIDEWHEELITEM_OFFSET UNITYSDK_OFFSET(0xE721840)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_TUTORIALGUIDELITTLEWHEELITEM_OFFSET UNITYSDK_OFFSET(0xE721850)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_LASTINPUTDEVICECLASS_OFFSET UNITYSDK_OFFSET(0xE721860)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_LASTINPUTDEVICESTYLE_OFFSET UNITYSDK_OFFSET(0xE721870)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_SPECIALACTIONS_OFFSET UNITYSDK_OFFSET(0xE721880)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_ADVENTUREACTIONS_OFFSET UNITYSDK_OFFSET(0xE721890)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_BATTLEACTIONS_OFFSET UNITYSDK_OFFSET(0xE7218A0)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_MENUACTIONS_OFFSET UNITYSDK_OFFSET(0xE7218B0)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_JOYSTICKACTIONNAMES_OFFSET UNITYSDK_OFFSET(0xE7218C0)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_BLOCKACTIONWHILTE_OFFSET UNITYSDK_OFFSET(0xE7218D0)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_KEYBOARDLAYOUTTYPE_OFFSET UNITYSDK_OFFSET(0xE7218E0)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_SET_ENABLENAVIGATIONEVENTS_OFFSET UNITYSDK_OFFSET(0xE7218F0)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_SET_ENABLENAVIGATIONEVENTSBYTUTORIAL_OFFSET UNITYSDK_OFFSET(0xE721A80)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_SET_ENABLESUBMITEVENTS_OFFSET UNITYSDK_OFFSET(0xE721C10)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_SET_ENABLESUBMITEVENTSBYTUTORIAL_OFFSET UNITYSDK_OFFSET(0xE721D90)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_GETSPECIALACTIONBYNAME_OFFSET UNITYSDK_OFFSET(0xE721F10)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_GETADVENTUREACTIONBYNAME_OFFSET UNITYSDK_OFFSET(0xE721FD0)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_GETBATTLEACTIONBYNAME_OFFSET UNITYSDK_OFFSET(0xE722090)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_GETMENUACTIONBYNAME_OFFSET UNITYSDK_OFFSET(0xE722150)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_SETADVENTUREACTIONSENABLE_OFFSET UNITYSDK_OFFSET(0xE722210)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_SETBATTLEACTIONSENABLE_OFFSET UNITYSDK_OFFSET(0xE7222B0)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_RESETACTIONBINDINGS_OFFSET UNITYSDK_OFFSET(0xE722350)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_REFRESHACTIONBINDINGS_OFFSET UNITYSDK_OFFSET(0xE7223E0)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_GETINCONTROLACTIONDATA_OFFSET UNITYSDK_OFFSET(0xE722460)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_LOCKACTIONINPUT_OFFSET UNITYSDK_OFFSET(0xE722510)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_LOCKACTIONINPUTBYDEBUGUI_OFFSET UNITYSDK_OFFSET(0xE7226E0)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_TRYSETADVENTUREACTIONENABLE_OFFSET UNITYSDK_OFFSET(0xE7228B0)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_TRYSETACTIONENABLE_OFFSET UNITYSDK_OFFSET(0xE722980)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_TRYGETACTION_OFFSET UNITYSDK_OFFSET(0xE7229F0)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_ENABLEACTIONSET_OFFSET UNITYSDK_OFFSET(0xE722C50)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_TUTORIALSETACTIONSENABLE_OFFSET UNITYSDK_OFFSET(0xE722F10)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_SETACTIONWHITELIST_OFFSET UNITYSDK_OFFSET(0xE723B70)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_SETACTIONSENABLE_OFFSET UNITYSDK_OFFSET(0xE723E20)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_BLOCKINPUTACTIONS_OFFSET UNITYSDK_OFFSET(0xE723E90)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_BLOCKACTIONTIPANDRESPOND_OFFSET UNITYSDK_OFFSET(0xE724B60)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_TOPCONTROLLERONENTER_OFFSET UNITYSDK_OFFSET(0xE724CD0)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_UPDATETOUCHINPUT_OFFSET UNITYSDK_OFFSET(0xE724E30)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_TRYEXITTOPDIALOGORPAGE_OFFSET UNITYSDK_OFFSET(0xE724FF0)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_ONPLAYERTOUCH_OFFSET UNITYSDK_OFFSET(0xE725250)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_GETINCONTROLKEYSTRING_OFFSET UNITYSDK_OFFSET(0xE7255E0)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_CHECKISCANCLOSEMARQUEE_OFFSET UNITYSDK_OFFSET(0xE7256D0)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_INITINCONTROLACTIONDATA_OFFSET UNITYSDK_OFFSET(0xE725B50)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_INITSPECIALACTIONS_OFFSET UNITYSDK_OFFSET(0xE725DB0)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_INITADVENTUREACTIONS_OFFSET UNITYSDK_OFFSET(0xE725EC0)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_INITBATTLEACTIONS_OFFSET UNITYSDK_OFFSET(0xE725FD0)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_INITMENUACTIONS_OFFSET UNITYSDK_OFFSET(0xE7260E0)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_ONLASTINPUTTYPECHANGED_OFFSET UNITYSDK_OFFSET(0xE7261F0)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_INPUTDEVICECLASSSWITCHED_OFFSET UNITYSDK_OFFSET(0xE7252D0)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_REFRESHLASTDEVICEINFO_OFFSET UNITYSDK_OFFSET(0xE725510)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_REFRESHLASTDEVICEUI_OFFSET UNITYSDK_OFFSET(0xE726320)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_ONAPPLICATIONFOCUSCHANGE_OFFSET UNITYSDK_OFFSET(0xE7264C0)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_ONKEYBOARDLAYOUTCHANEGED_OFFSET UNITYSDK_OFFSET(0xE7267A0)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_GETINPUTCONTROL_OFFSET UNITYSDK_OFFSET(0xE7258B0)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_REFRESHACTIONS_OFFSET UNITYSDK_OFFSET(0xE722F70)
#define RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xE726830)

namespace RPG::Client {
namespace offsets {
struct InControlActionsManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63847u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CloseMarqueeInputControlType = 0x10u;
    static constexpr ::std::size_t kField_m_SpecialActions = 0x18u;
    static constexpr ::std::size_t kField_m_InControlActionDataDic = 0x20u;
    static constexpr ::std::size_t kField_m_BattleActions = 0x28u;
    static constexpr ::std::size_t kField_m_OnWheelItemSelectCallback = 0x30u;
    static constexpr ::std::size_t kField_m_OverrideConfig = 0x38u;
    static constexpr ::std::size_t kField_m_JoyStickActionNames = 0x40u;
    static constexpr ::std::size_t kField_m_MenuActions = 0x48u;
    static constexpr ::std::size_t kField_m_BlockActionWhilte = 0x50u;
    static constexpr ::std::size_t kField_m_CurLongPressEvent = 0x58u;
    static constexpr ::std::size_t kField_m_AdventureActions = 0x60u;
    static constexpr ::std::size_t kField_m_AllowWheelItem = 0x68u;
    static constexpr ::std::size_t kField_m_LastInputDeviceStyle = 0x6Cu;
    static constexpr ::std::size_t kField_m_DebugUIBlockID = 0x70u;
    static constexpr ::std::size_t kField_m_AllowLittleWheelItem = 0x74u;
    static constexpr ::std::size_t kField_m_InitConfigDataReady = 0x78u;
    static constexpr ::std::size_t kField_m_EnableSubmitEvents = 0x79u;
    static constexpr ::std::size_t kField_m_EnableSubmitEventsByTutorial = 0x7Au;
    static constexpr ::std::size_t kField_m_IsBlockByTutorial = 0x7Bu;
    static constexpr ::std::size_t kField_m_BlockID = 0x7Cu;
    static constexpr ::std::size_t kField_m_InControlInputEventEnabled = 0x80u;
    static constexpr ::std::size_t kField_m_IsWheelLocked = 0x81u;
    static constexpr ::std::size_t kField_m_IsInLongPressing = 0x82u;
    static constexpr ::std::size_t kField_m_EnableNavigationEventsByTutorial = 0x83u;
    static constexpr ::std::size_t kField_m_IsInputFiledSelected = 0x84u;
    static constexpr ::std::size_t kField_m_IsDropdownShow = 0x85u;
    static constexpr ::std::size_t kField_m_IsBlockByTask = 0x86u;
    static constexpr ::std::size_t kField_m_EnableNavigationEvents = 0x87u;
    static constexpr ::std::size_t kField_m_LastInputDeviceClass = 0x88u;
    static constexpr ::std::size_t kField_m_KeyboardLayoutType = 0x8Cu;
    static constexpr ::std::size_t kField_m_LastBindingSourceType = 0x90u;
    static constexpr ::std::uint32_t kStatic_s_InControlAudioManager = 0x2B490u;
    static constexpr ::std::uint32_t kStatic_PressValidThreshold = 0x8E40u;
    static constexpr ::std::uint32_t kStatic_PressValidPadingThreshold = 0x8E44u;
    static constexpr ::std::uint32_t kStatic_DragThreshold = 0x8E48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE71FE70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE726860u;
    static constexpr ::std::uintptr_t kRva_IsControllerInput = 0xE71FA20u;
    static constexpr int kSlot_IsControllerInput = 4;
    static constexpr ::std::uintptr_t kRva_SetDropdownShow = 0xE71FA70u;
    static constexpr int kSlot_SetDropdownShow = 5;
    static constexpr ::std::uintptr_t kRva_NoLeadingChars = 0xE71FBF0u;
    static constexpr int kSlot_NoLeadingChars = 6;
    static constexpr ::std::uintptr_t kRva_Ellipsis = 0xE71FCA0u;
    static constexpr int kSlot_Ellipsis = 7;
    static constexpr ::std::uintptr_t kRva_IsTextProOpen = 0xE71FD50u;
    static constexpr int kSlot_IsTextProOpen = 8;
    static constexpr ::std::uintptr_t kRva_ShareDragThreshold = 0xE71FDB0u;
    static constexpr int kSlot_ShareDragThreshold = 9;
    static constexpr ::std::uintptr_t kRva_ButtonValidThreshold = 0xE71FE10u;
    static constexpr int kSlot_ButtonValidThreshold = 10;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE720220u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE720580u;
    static constexpr ::std::uintptr_t kRva_InitOnDataReady = 0xE720870u;
    static constexpr ::std::uintptr_t kRva_SetNavigationEventsEnable = 0xE720F30u;
    static constexpr ::std::uintptr_t kRva_SetSubmitEventsEnable = 0xE721090u;
    static constexpr ::std::uintptr_t kRva_LockWheelItemWithWhiteList = 0xE7211F0u;
    static constexpr ::std::uintptr_t kRva_UnlockWheelItem = 0xE721250u;
    static constexpr ::std::uintptr_t kRva_RegisterWheelItemSelectListener = 0xE7212B0u;
    static constexpr ::std::uintptr_t kRva_UnregisterWheelItemSelectListener = 0xE721300u;
    static constexpr ::std::uintptr_t kRva_IsWheelItemBlock = 0xE7213F0u;
    static constexpr ::std::uintptr_t kRva_IsLittleWheelItemBlock = 0xE721460u;
    static constexpr ::std::uintptr_t kRva_IsWheelLocked = 0xE7214D0u;
    static constexpr ::std::uintptr_t kRva_OverrideLittleWheelSelectConfig = 0xE721520u;
    static constexpr ::std::uintptr_t kRva_ResetLittleWheelSelectConfigToDefault = 0xE721570u;
    static constexpr ::std::uintptr_t kRva_GetLittleWheelSelectConfig = 0xE7215C0u;
    static constexpr ::std::uintptr_t kRva_get_InitConfigDataReady = 0xE721650u;
    static constexpr ::std::uintptr_t kRva_get_IsDropdownShow = 0xE721660u;
    static constexpr ::std::uintptr_t kRva_get_IsInputFiledSelected = 0xE721670u;
    static constexpr ::std::uintptr_t kRva_set_IsInputFiledSelected = 0xE721680u;
    static constexpr ::std::uintptr_t kRva_get_IsBlock = 0xE721710u;
    static constexpr ::std::uintptr_t kRva_get_IsBlockByTask = 0xE721770u;
    static constexpr ::std::uintptr_t kRva_get_InControlInputEventEnabled = 0xE721780u;
    static constexpr ::std::uintptr_t kRva_set_InControlInputEventEnabled = 0xE721790u;
    static constexpr ::std::uintptr_t kRva_get_IsInLongPressing = 0xE7217A0u;
    static constexpr ::std::uintptr_t kRva_set_IsInLongPressing = 0xE7217B0u;
    static constexpr ::std::uintptr_t kRva_get_CurLongPressEvent = 0xE721810u;
    static constexpr ::std::uintptr_t kRva_set_CurLongPressEvent = 0xE721820u;
    static constexpr ::std::uintptr_t kRva_get_LastBindingSourceType = 0xE721830u;
    static constexpr ::std::uintptr_t kRva_get_TutorialGuideWheelItem = 0xE721840u;
    static constexpr ::std::uintptr_t kRva_get_TutorialGuideLittleWheelItem = 0xE721850u;
    static constexpr ::std::uintptr_t kRva_get_LastInputDeviceClass = 0xE721860u;
    static constexpr ::std::uintptr_t kRva_get_LastInputDeviceStyle = 0xE721870u;
    static constexpr ::std::uintptr_t kRva_get_SpecialActions = 0xE721880u;
    static constexpr ::std::uintptr_t kRva_get_AdventureActions = 0xE721890u;
    static constexpr ::std::uintptr_t kRva_get_BattleActions = 0xE7218A0u;
    static constexpr ::std::uintptr_t kRva_get_MenuActions = 0xE7218B0u;
    static constexpr ::std::uintptr_t kRva_get_JoyStickActionNames = 0xE7218C0u;
    static constexpr ::std::uintptr_t kRva_get_BlockActionWhilte = 0xE7218D0u;
    static constexpr ::std::uintptr_t kRva_get_KeyboardLayoutType = 0xE7218E0u;
    static constexpr ::std::uintptr_t kRva_set_EnableNavigationEvents = 0xE7218F0u;
    static constexpr ::std::uintptr_t kRva_set_EnableNavigationEventsByTutorial = 0xE721A80u;
    static constexpr ::std::uintptr_t kRva_set_EnableSubmitEvents = 0xE721C10u;
    static constexpr ::std::uintptr_t kRva_set_EnableSubmitEventsByTutorial = 0xE721D90u;
    static constexpr ::std::uintptr_t kRva_GetSpecialActionByName = 0xE721F10u;
    static constexpr ::std::uintptr_t kRva_GetAdventureActionByName = 0xE721FD0u;
    static constexpr ::std::uintptr_t kRva_GetBattleActionByName = 0xE722090u;
    static constexpr ::std::uintptr_t kRva_GetMenuActionByName = 0xE722150u;
    static constexpr ::std::uintptr_t kRva_SetAdventureActionsEnable = 0xE722210u;
    static constexpr ::std::uintptr_t kRva_SetBattleActionsEnable = 0xE7222B0u;
    static constexpr ::std::uintptr_t kRva_ResetActionBindings = 0xE722350u;
    static constexpr ::std::uintptr_t kRva_RefreshActionBindings = 0xE7223E0u;
    static constexpr ::std::uintptr_t kRva_GetInControlActionData = 0xE722460u;
    static constexpr ::std::uintptr_t kRva_LockActionInput = 0xE722510u;
    static constexpr ::std::uintptr_t kRva_LockActionInputByDebugUI = 0xE7226E0u;
    static constexpr ::std::uintptr_t kRva_TrySetAdventureActionEnable = 0xE7228B0u;
    static constexpr ::std::uintptr_t kRva_TrySetActionEnable = 0xE722980u;
    static constexpr ::std::uintptr_t kRva_TryGetAction = 0xE7229F0u;
    static constexpr ::std::uintptr_t kRva_EnableActionSet = 0xE722C50u;
    static constexpr ::std::uintptr_t kRva_TutorialSetActionsEnable = 0xE722F10u;
    static constexpr ::std::uintptr_t kRva_SetActionWhiteList = 0xE723B70u;
    static constexpr ::std::uintptr_t kRva_SetActionsEnable = 0xE723E20u;
    static constexpr ::std::uintptr_t kRva_BlockInputActions = 0xE723E90u;
    static constexpr ::std::uintptr_t kRva_BlockActionTipAndRespond = 0xE724B60u;
    static constexpr ::std::uintptr_t kRva_TopControllerOnEnter = 0xE724CD0u;
    static constexpr ::std::uintptr_t kRva_UpdateTouchInput = 0xE724E30u;
    static constexpr ::std::uintptr_t kRva_TryExitTopDialogOrPage = 0xE724FF0u;
    static constexpr ::std::uintptr_t kRva_OnPlayerTouch = 0xE725250u;
    static constexpr ::std::uintptr_t kRva_GetInControlKeyString = 0xE7255E0u;
    static constexpr ::std::uintptr_t kRva_CheckIsCanCloseMarquee = 0xE7256D0u;
    static constexpr ::std::uintptr_t kRva_m_InitInControlActionData = 0xE725B50u;
    static constexpr ::std::uintptr_t kRva_m_InitSpecialActions = 0xE725DB0u;
    static constexpr ::std::uintptr_t kRva_m_InitAdventureActions = 0xE725EC0u;
    static constexpr ::std::uintptr_t kRva_m_InitBattleActions = 0xE725FD0u;
    static constexpr ::std::uintptr_t kRva_m_InitMenuActions = 0xE7260E0u;
    static constexpr ::std::uintptr_t kRva_m_OnLastInputTypeChanged = 0xE7261F0u;
    static constexpr ::std::uintptr_t kRva_m_InputDeviceClassSwitched = 0xE7252D0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshLastDeviceInfo = 0xE725510u;
    static constexpr ::std::uintptr_t kRva_m_RefreshLastDeviceUI = 0xE726320u;
    static constexpr ::std::uintptr_t kRva_m_OnApplicationFocusChange = 0xE7264C0u;
    static constexpr ::std::uintptr_t kRva_m_OnKeyBoardLayoutChaneged = 0xE7267A0u;
    static constexpr ::std::uintptr_t kRva_m_GetInputControl = 0xE7258B0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshActions = 0xE722F70u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xE726830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InControlActionsManager_TypeDefinitionIndex = 63847u;
#pragma pack(push, 1)
class InControlActionsManager : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* m_CloseMarqueeInputControlType; // 0x10
    ::FLELKICOANA* m_SpecialActions; // 0x18
    ::Il2CppDictionary<::System::String*, ::RPG::Client::InControlActionData*>* m_InControlActionDataDic; // 0x20
    ::AJHBPFJAJAC* m_BattleActions; // 0x28
    ::System::Action* m_OnWheelItemSelectCallback; // 0x30
    ::RPG::Client::LittleWheelSelectConfig* m_OverrideConfig; // 0x38
    ::Il2CppObject* m_JoyStickActionNames; // 0x40
    ::AAFEOKPLEGJ* m_MenuActions; // 0x48
    ::Il2CppObject* m_BlockActionWhilte; // 0x50
    ::RPG::Client::LongPressEvent* m_CurLongPressEvent; // 0x58
    ::RPG::Client::PlayerAdventureActions* m_AdventureActions; // 0x60
    ::RPG::GameCore::WheelItemType m_AllowWheelItem; // 0x68
    ::InControl::InputDeviceStyle m_LastInputDeviceStyle; // 0x6C
    ::System::UInt32 m_DebugUIBlockID; // 0x70
    ::RPG::GameCore::ShortCutWheelGotoType m_AllowLittleWheelItem; // 0x74
    ::System::Boolean m_InitConfigDataReady; // 0x78
    ::System::Boolean m_EnableSubmitEvents; // 0x79
    ::System::Boolean m_EnableSubmitEventsByTutorial; // 0x7A
    ::System::Boolean m_IsBlockByTutorial; // 0x7B
    ::System::UInt32 m_BlockID; // 0x7C
    ::System::Boolean m_InControlInputEventEnabled; // 0x80
    ::System::Boolean m_IsWheelLocked; // 0x81
    ::System::Boolean m_IsInLongPressing; // 0x82
    ::System::Boolean m_EnableNavigationEventsByTutorial; // 0x83
    ::System::Boolean m_IsInputFiledSelected; // 0x84
    ::System::Boolean m_IsDropdownShow; // 0x85
    ::System::Boolean m_IsBlockByTask; // 0x86
    ::System::Boolean m_EnableNavigationEvents; // 0x87
    ::InControl::InputDeviceClass m_LastInputDeviceClass; // 0x88
    ::System::Int32 m_KeyboardLayoutType; // 0x8C
    ::InControl::BindingSourceType m_LastBindingSourceType; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::FHJDHMPLJKB** StaticGet_s_InControlAudioManager() noexcept {
        return reinterpret_cast<::FHJDHMPLJKB**>(::Il2CppClass::GetStaticFieldFromIndex(InControlActionsManager_TypeDefinitionIndex, 0x2B490u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_PressValidThreshold() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(InControlActionsManager_TypeDefinitionIndex, 0x8E40u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_PressValidPadingThreshold() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(InControlActionsManager_TypeDefinitionIndex, 0x8E44u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_DragThreshold() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(InControlActionsManager_TypeDefinitionIndex, 0x8E48u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE71FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE726860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsControllerInput = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsControllerInput { static constexpr ::std::uintptr_t rva = 0xE71FA20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsControllerInput"; using Fn = Fn_IsControllerInput; };
    ::System::Boolean IsControllerInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_ISCONTROLLERINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_ISCONTROLLERINPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsControllerInput() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetDropdownShow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDropdownShow { static constexpr ::std::uintptr_t rva = 0xE71FA70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetDropdownShow"; using Fn = Fn_SetDropdownShow; };
    ::System::Void SetDropdownShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_SETDROPDOWNSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_SETDROPDOWNSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetDropdownShow(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_NoLeadingChars = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_NoLeadingChars { static constexpr ::std::uintptr_t rva = 0xE71FBF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NoLeadingChars"; using Fn = Fn_NoLeadingChars; };
    ::Il2CppArray<::System::Int32>* NoLeadingChars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_NOLEADINGCHARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_NOLEADINGCHARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Int32>* CallVirtual_NoLeadingChars() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Int32>*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Ellipsis = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Ellipsis { static constexpr ::std::uintptr_t rva = 0xE71FCA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Ellipsis"; using Fn = Fn_Ellipsis; };
    ::System::Int32 Ellipsis(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_ELLIPSIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_ELLIPSIS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Ellipsis() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IsTextProOpen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTextProOpen { static constexpr ::std::uintptr_t rva = 0xE71FD50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IsTextProOpen"; using Fn = Fn_IsTextProOpen; };
    ::System::Boolean IsTextProOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_ISTEXTPROOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_ISTEXTPROOPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsTextProOpen() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ShareDragThreshold = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ShareDragThreshold { static constexpr ::std::uintptr_t rva = 0xE71FDB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ShareDragThreshold"; using Fn = Fn_ShareDragThreshold; };
    ::System::Single ShareDragThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_SHAREDRAGTHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_SHAREDRAGTHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_ShareDragThreshold() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ButtonValidThreshold = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ButtonValidThreshold { static constexpr ::std::uintptr_t rva = 0xE71FE10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ButtonValidThreshold"; using Fn = Fn_ButtonValidThreshold; };
    ::System::Single ButtonValidThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_BUTTONVALIDTHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_BUTTONVALIDTHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_ButtonValidThreshold() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE720220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE720580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitOnDataReady = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitOnDataReady { static constexpr ::std::uintptr_t rva = 0xE720870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitOnDataReady"; using Fn = Fn_InitOnDataReady; };
    ::System::Void InitOnDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_INITONDATAREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_INITONDATAREADY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetNavigationEventsEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetNavigationEventsEnable { static constexpr ::std::uintptr_t rva = 0xE720F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNavigationEventsEnable"; using Fn = Fn_SetNavigationEventsEnable; };
    ::System::Void SetNavigationEventsEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_SETNAVIGATIONEVENTSENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_SETNAVIGATIONEVENTSENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSubmitEventsEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSubmitEventsEnable { static constexpr ::std::uintptr_t rva = 0xE721090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSubmitEventsEnable"; using Fn = Fn_SetSubmitEventsEnable; };
    ::System::Void SetSubmitEventsEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_SETSUBMITEVENTSENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_SETSUBMITEVENTSENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LockWheelItemWithWhiteList = ::System::Void (*)(void*, ::RPG::GameCore::WheelItemType, ::RPG::GameCore::ShortCutWheelGotoType, const ::MethodInfo*);
    struct Hook_LockWheelItemWithWhiteList { static constexpr ::std::uintptr_t rva = 0xE7211F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LockWheelItemWithWhiteList"; using Fn = Fn_LockWheelItemWithWhiteList; };
    ::System::Void LockWheelItemWithWhiteList(::RPG::GameCore::WheelItemType a1, ::RPG::GameCore::ShortCutWheelGotoType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_LOCKWHEELITEMWITHWHITELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::WheelItemType, ::RPG::GameCore::ShortCutWheelGotoType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_LOCKWHEELITEMWITHWHITELIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnlockWheelItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnlockWheelItem { static constexpr ::std::uintptr_t rva = 0xE721250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnlockWheelItem"; using Fn = Fn_UnlockWheelItem; };
    ::System::Void UnlockWheelItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_UNLOCKWHEELITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_UNLOCKWHEELITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterWheelItemSelectListener = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RegisterWheelItemSelectListener { static constexpr ::std::uintptr_t rva = 0xE7212B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterWheelItemSelectListener"; using Fn = Fn_RegisterWheelItemSelectListener; };
    ::System::Void RegisterWheelItemSelectListener(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_REGISTERWHEELITEMSELECTLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_REGISTERWHEELITEMSELECTLISTENER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterWheelItemSelectListener = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_UnregisterWheelItemSelectListener { static constexpr ::std::uintptr_t rva = 0xE721300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterWheelItemSelectListener"; using Fn = Fn_UnregisterWheelItemSelectListener; };
    ::System::Void UnregisterWheelItemSelectListener(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_UNREGISTERWHEELITEMSELECTLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_UNREGISTERWHEELITEMSELECTLISTENER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsWheelItemBlock = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsWheelItemBlock { static constexpr ::std::uintptr_t rva = 0xE7213F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWheelItemBlock"; using Fn = Fn_IsWheelItemBlock; };
    ::System::Boolean IsWheelItemBlock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_ISWHEELITEMBLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_ISWHEELITEMBLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsLittleWheelItemBlock = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsLittleWheelItemBlock { static constexpr ::std::uintptr_t rva = 0xE721460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLittleWheelItemBlock"; using Fn = Fn_IsLittleWheelItemBlock; };
    ::System::Boolean IsLittleWheelItemBlock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_ISLITTLEWHEELITEMBLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_ISLITTLEWHEELITEMBLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsWheelLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsWheelLocked { static constexpr ::std::uintptr_t rva = 0xE7214D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWheelLocked"; using Fn = Fn_IsWheelLocked; };
    ::System::Boolean IsWheelLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_ISWHEELLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_ISWHEELLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OverrideLittleWheelSelectConfig = ::System::Void (*)(void*, ::RPG::Client::LittleWheelSelectConfig*, const ::MethodInfo*);
    struct Hook_OverrideLittleWheelSelectConfig { static constexpr ::std::uintptr_t rva = 0xE721520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideLittleWheelSelectConfig"; using Fn = Fn_OverrideLittleWheelSelectConfig; };
    ::System::Void OverrideLittleWheelSelectConfig(::RPG::Client::LittleWheelSelectConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_OVERRIDELITTLEWHEELSELECTCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleWheelSelectConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_OVERRIDELITTLEWHEELSELECTCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetLittleWheelSelectConfigToDefault = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetLittleWheelSelectConfigToDefault { static constexpr ::std::uintptr_t rva = 0xE721570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetLittleWheelSelectConfigToDefault"; using Fn = Fn_ResetLittleWheelSelectConfigToDefault; };
    ::System::Void ResetLittleWheelSelectConfigToDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_RESETLITTLEWHEELSELECTCONFIGTODEFAULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_RESETLITTLEWHEELSELECTCONFIGTODEFAULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLittleWheelSelectConfig = ::RPG::Client::LittleWheelSelectConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLittleWheelSelectConfig { static constexpr ::std::uintptr_t rva = 0xE7215C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLittleWheelSelectConfig"; using Fn = Fn_GetLittleWheelSelectConfig; };
    ::RPG::Client::LittleWheelSelectConfig* GetLittleWheelSelectConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_GETLITTLEWHEELSELECTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleWheelSelectConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_GETLITTLEWHEELSELECTCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InitConfigDataReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitConfigDataReady { static constexpr ::std::uintptr_t rva = 0xE721650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitConfigDataReady"; using Fn = Fn_get_InitConfigDataReady; };
    ::System::Boolean get_InitConfigDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_INITCONFIGDATAREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_INITCONFIGDATAREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDropdownShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDropdownShow { static constexpr ::std::uintptr_t rva = 0xE721660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDropdownShow"; using Fn = Fn_get_IsDropdownShow; };
    ::System::Boolean get_IsDropdownShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_ISDROPDOWNSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_ISDROPDOWNSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInputFiledSelected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInputFiledSelected { static constexpr ::std::uintptr_t rva = 0xE721670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInputFiledSelected"; using Fn = Fn_get_IsInputFiledSelected; };
    ::System::Boolean get_IsInputFiledSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_ISINPUTFILEDSELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_ISINPUTFILEDSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInputFiledSelected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInputFiledSelected { static constexpr ::std::uintptr_t rva = 0xE721680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInputFiledSelected"; using Fn = Fn_set_IsInputFiledSelected; };
    ::System::Void set_IsInputFiledSelected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_SET_ISINPUTFILEDSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_SET_ISINPUTFILEDSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBlock { static constexpr ::std::uintptr_t rva = 0xE721710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBlock"; using Fn = Fn_get_IsBlock; };
    ::System::Boolean get_IsBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_ISBLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_ISBLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBlockByTask = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBlockByTask { static constexpr ::std::uintptr_t rva = 0xE721770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBlockByTask"; using Fn = Fn_get_IsBlockByTask; };
    ::System::Boolean get_IsBlockByTask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_ISBLOCKBYTASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_ISBLOCKBYTASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InControlInputEventEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InControlInputEventEnabled { static constexpr ::std::uintptr_t rva = 0xE721780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InControlInputEventEnabled"; using Fn = Fn_get_InControlInputEventEnabled; };
    ::System::Boolean get_InControlInputEventEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_INCONTROLINPUTEVENTENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_INCONTROLINPUTEVENTENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InControlInputEventEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_InControlInputEventEnabled { static constexpr ::std::uintptr_t rva = 0xE721790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InControlInputEventEnabled"; using Fn = Fn_set_InControlInputEventEnabled; };
    ::System::Void set_InControlInputEventEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_SET_INCONTROLINPUTEVENTENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_SET_INCONTROLINPUTEVENTENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInLongPressing = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInLongPressing { static constexpr ::std::uintptr_t rva = 0xE7217A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInLongPressing"; using Fn = Fn_get_IsInLongPressing; };
    ::System::Boolean get_IsInLongPressing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_ISINLONGPRESSING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_ISINLONGPRESSING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInLongPressing = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInLongPressing { static constexpr ::std::uintptr_t rva = 0xE7217B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInLongPressing"; using Fn = Fn_set_IsInLongPressing; };
    ::System::Void set_IsInLongPressing(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_SET_ISINLONGPRESSING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_SET_ISINLONGPRESSING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurLongPressEvent = ::RPG::Client::LongPressEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurLongPressEvent { static constexpr ::std::uintptr_t rva = 0xE721810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurLongPressEvent"; using Fn = Fn_get_CurLongPressEvent; };
    ::RPG::Client::LongPressEvent* get_CurLongPressEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_CURLONGPRESSEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LongPressEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_CURLONGPRESSEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurLongPressEvent = ::System::Void (*)(void*, ::RPG::Client::LongPressEvent*, const ::MethodInfo*);
    struct Hook_set_CurLongPressEvent { static constexpr ::std::uintptr_t rva = 0xE721820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurLongPressEvent"; using Fn = Fn_set_CurLongPressEvent; };
    ::System::Void set_CurLongPressEvent(::RPG::Client::LongPressEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_SET_CURLONGPRESSEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LongPressEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_SET_CURLONGPRESSEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastBindingSourceType = ::InControl::BindingSourceType (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastBindingSourceType { static constexpr ::std::uintptr_t rva = 0xE721830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastBindingSourceType"; using Fn = Fn_get_LastBindingSourceType; };
    ::InControl::BindingSourceType get_LastBindingSourceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_LASTBINDINGSOURCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::BindingSourceType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_LASTBINDINGSOURCETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TutorialGuideWheelItem = ::RPG::GameCore::WheelItemType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TutorialGuideWheelItem { static constexpr ::std::uintptr_t rva = 0xE721840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TutorialGuideWheelItem"; using Fn = Fn_get_TutorialGuideWheelItem; };
    ::RPG::GameCore::WheelItemType get_TutorialGuideWheelItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_TUTORIALGUIDEWHEELITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::WheelItemType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_TUTORIALGUIDEWHEELITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TutorialGuideLittleWheelItem = ::RPG::GameCore::ShortCutWheelGotoType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TutorialGuideLittleWheelItem { static constexpr ::std::uintptr_t rva = 0xE721850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TutorialGuideLittleWheelItem"; using Fn = Fn_get_TutorialGuideLittleWheelItem; };
    ::RPG::GameCore::ShortCutWheelGotoType get_TutorialGuideLittleWheelItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_TUTORIALGUIDELITTLEWHEELITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ShortCutWheelGotoType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_TUTORIALGUIDELITTLEWHEELITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastInputDeviceClass = ::InControl::InputDeviceClass (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastInputDeviceClass { static constexpr ::std::uintptr_t rva = 0xE721860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastInputDeviceClass"; using Fn = Fn_get_LastInputDeviceClass; };
    ::InControl::InputDeviceClass get_LastInputDeviceClass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_LASTINPUTDEVICECLASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputDeviceClass (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_LASTINPUTDEVICECLASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastInputDeviceStyle = ::InControl::InputDeviceStyle (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastInputDeviceStyle { static constexpr ::std::uintptr_t rva = 0xE721870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastInputDeviceStyle"; using Fn = Fn_get_LastInputDeviceStyle; };
    ::InControl::InputDeviceStyle get_LastInputDeviceStyle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_LASTINPUTDEVICESTYLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputDeviceStyle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_LASTINPUTDEVICESTYLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialActions = ::FLELKICOANA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialActions { static constexpr ::std::uintptr_t rva = 0xE721880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialActions"; using Fn = Fn_get_SpecialActions; };
    ::FLELKICOANA* get_SpecialActions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_SPECIALACTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FLELKICOANA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_SPECIALACTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AdventureActions = ::RPG::Client::PlayerAdventureActions* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdventureActions { static constexpr ::std::uintptr_t rva = 0xE721890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdventureActions"; using Fn = Fn_get_AdventureActions; };
    ::RPG::Client::PlayerAdventureActions* get_AdventureActions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_ADVENTUREACTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerAdventureActions* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_ADVENTUREACTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleActions = ::AJHBPFJAJAC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleActions { static constexpr ::std::uintptr_t rva = 0xE7218A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleActions"; using Fn = Fn_get_BattleActions; };
    ::AJHBPFJAJAC* get_BattleActions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_BATTLEACTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJHBPFJAJAC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_BATTLEACTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MenuActions = ::AAFEOKPLEGJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MenuActions { static constexpr ::std::uintptr_t rva = 0xE7218B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MenuActions"; using Fn = Fn_get_MenuActions; };
    ::AAFEOKPLEGJ* get_MenuActions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_MENUACTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AAFEOKPLEGJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_MENUACTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_JoyStickActionNames = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_JoyStickActionNames { static constexpr ::std::uintptr_t rva = 0xE7218C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JoyStickActionNames"; using Fn = Fn_get_JoyStickActionNames; };
    ::Il2CppObject* get_JoyStickActionNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_JOYSTICKACTIONNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_JOYSTICKACTIONNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BlockActionWhilte = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockActionWhilte { static constexpr ::std::uintptr_t rva = 0xE7218D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlockActionWhilte"; using Fn = Fn_get_BlockActionWhilte; };
    ::Il2CppObject* get_BlockActionWhilte(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_BLOCKACTIONWHILTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_BLOCKACTIONWHILTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_KeyboardLayoutType = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeyboardLayoutType { static constexpr ::std::uintptr_t rva = 0xE7218E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KeyboardLayoutType"; using Fn = Fn_get_KeyboardLayoutType; };
    ::System::Int32 get_KeyboardLayoutType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_KEYBOARDLAYOUTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_KEYBOARDLAYOUTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableNavigationEvents = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableNavigationEvents { static constexpr ::std::uintptr_t rva = 0xE7218F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableNavigationEvents"; using Fn = Fn_set_EnableNavigationEvents; };
    ::System::Void set_EnableNavigationEvents(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_SET_ENABLENAVIGATIONEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_SET_ENABLENAVIGATIONEVENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_EnableNavigationEventsByTutorial = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableNavigationEventsByTutorial { static constexpr ::std::uintptr_t rva = 0xE721A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableNavigationEventsByTutorial"; using Fn = Fn_set_EnableNavigationEventsByTutorial; };
    ::System::Void set_EnableNavigationEventsByTutorial(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_SET_ENABLENAVIGATIONEVENTSBYTUTORIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_SET_ENABLENAVIGATIONEVENTSBYTUTORIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_EnableSubmitEvents = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableSubmitEvents { static constexpr ::std::uintptr_t rva = 0xE721C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableSubmitEvents"; using Fn = Fn_set_EnableSubmitEvents; };
    ::System::Void set_EnableSubmitEvents(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_SET_ENABLESUBMITEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_SET_ENABLESUBMITEVENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_EnableSubmitEventsByTutorial = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableSubmitEventsByTutorial { static constexpr ::std::uintptr_t rva = 0xE721D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableSubmitEventsByTutorial"; using Fn = Fn_set_EnableSubmitEventsByTutorial; };
    ::System::Void set_EnableSubmitEventsByTutorial(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_SET_ENABLESUBMITEVENTSBYTUTORIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_SET_ENABLESUBMITEVENTSBYTUTORIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSpecialActionByName = ::InControl::PlayerAction* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetSpecialActionByName { static constexpr ::std::uintptr_t rva = 0xE721F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpecialActionByName"; using Fn = Fn_GetSpecialActionByName; };
    ::InControl::PlayerAction* GetSpecialActionByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_GETSPECIALACTIONBYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::PlayerAction* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_GETSPECIALACTIONBYNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAdventureActionByName = ::InControl::PlayerAction* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAdventureActionByName { static constexpr ::std::uintptr_t rva = 0xE721FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAdventureActionByName"; using Fn = Fn_GetAdventureActionByName; };
    ::InControl::PlayerAction* GetAdventureActionByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_GETADVENTUREACTIONBYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::PlayerAction* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_GETADVENTUREACTIONBYNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBattleActionByName = ::InControl::PlayerAction* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetBattleActionByName { static constexpr ::std::uintptr_t rva = 0xE722090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleActionByName"; using Fn = Fn_GetBattleActionByName; };
    ::InControl::PlayerAction* GetBattleActionByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_GETBATTLEACTIONBYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::PlayerAction* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_GETBATTLEACTIONBYNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMenuActionByName = ::InControl::PlayerAction* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetMenuActionByName { static constexpr ::std::uintptr_t rva = 0xE722150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMenuActionByName"; using Fn = Fn_GetMenuActionByName; };
    ::InControl::PlayerAction* GetMenuActionByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_GETMENUACTIONBYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::PlayerAction* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_GETMENUACTIONBYNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAdventureActionsEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAdventureActionsEnable { static constexpr ::std::uintptr_t rva = 0xE722210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAdventureActionsEnable"; using Fn = Fn_SetAdventureActionsEnable; };
    ::System::Void SetAdventureActionsEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_SETADVENTUREACTIONSENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_SETADVENTUREACTIONSENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBattleActionsEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBattleActionsEnable { static constexpr ::std::uintptr_t rva = 0xE7222B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBattleActionsEnable"; using Fn = Fn_SetBattleActionsEnable; };
    ::System::Void SetBattleActionsEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_SETBATTLEACTIONSENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_SETBATTLEACTIONSENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetActionBindings = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetActionBindings { static constexpr ::std::uintptr_t rva = 0xE722350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetActionBindings"; using Fn = Fn_ResetActionBindings; };
    ::System::Void ResetActionBindings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_RESETACTIONBINDINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_RESETACTIONBINDINGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshActionBindings = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshActionBindings { static constexpr ::std::uintptr_t rva = 0xE7223E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshActionBindings"; using Fn = Fn_RefreshActionBindings; };
    ::System::Void RefreshActionBindings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_REFRESHACTIONBINDINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_REFRESHACTIONBINDINGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetInControlActionData = ::RPG::Client::InControlActionData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetInControlActionData { static constexpr ::std::uintptr_t rva = 0xE722460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInControlActionData"; using Fn = Fn_GetInControlActionData; };
    ::RPG::Client::InControlActionData* GetInControlActionData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_GETINCONTROLACTIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::InControlActionData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_GETINCONTROLACTIONDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LockActionInput = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LockActionInput { static constexpr ::std::uintptr_t rva = 0xE722510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LockActionInput"; using Fn = Fn_LockActionInput; };
    ::System::Void LockActionInput(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_LOCKACTIONINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_LOCKACTIONINPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LockActionInputByDebugUI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LockActionInputByDebugUI { static constexpr ::std::uintptr_t rva = 0xE7226E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LockActionInputByDebugUI"; using Fn = Fn_LockActionInputByDebugUI; };
    ::System::Void LockActionInputByDebugUI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_LOCKACTIONINPUTBYDEBUGUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_LOCKACTIONINPUTBYDEBUGUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrySetAdventureActionEnable = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TrySetAdventureActionEnable { static constexpr ::std::uintptr_t rva = 0xE7228B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetAdventureActionEnable"; using Fn = Fn_TrySetAdventureActionEnable; };
    ::System::Void TrySetAdventureActionEnable(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_TRYSETADVENTUREACTIONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_TRYSETADVENTUREACTIONENABLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TrySetActionEnable = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TrySetActionEnable { static constexpr ::std::uintptr_t rva = 0xE722980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetActionEnable"; using Fn = Fn_TrySetActionEnable; };
    ::System::Void TrySetActionEnable(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_TRYSETACTIONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_TRYSETACTIONENABLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetAction = ::InControl::PlayerAction* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TryGetAction { static constexpr ::std::uintptr_t rva = 0xE7229F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetAction"; using Fn = Fn_TryGetAction; };
    ::InControl::PlayerAction* TryGetAction(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_TRYGETACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::PlayerAction* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_TRYGETACTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableActionSet = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableActionSet { static constexpr ::std::uintptr_t rva = 0xE722C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableActionSet"; using Fn = Fn_EnableActionSet; };
    ::System::Void EnableActionSet(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_ENABLEACTIONSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_ENABLEACTIONSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TutorialSetActionsEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TutorialSetActionsEnable { static constexpr ::std::uintptr_t rva = 0xE722F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TutorialSetActionsEnable"; using Fn = Fn_TutorialSetActionsEnable; };
    ::System::Void TutorialSetActionsEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_TUTORIALSETACTIONSENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_TUTORIALSETACTIONSENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetActionWhiteList = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetActionWhiteList { static constexpr ::std::uintptr_t rva = 0xE723B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetActionWhiteList"; using Fn = Fn_SetActionWhiteList; };
    ::System::Void SetActionWhiteList(::Il2CppArray<::System::String*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_SETACTIONWHITELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_SETACTIONWHITELIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetActionsEnable = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetActionsEnable { static constexpr ::std::uintptr_t rva = 0xE723E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetActionsEnable"; using Fn = Fn_SetActionsEnable; };
    ::System::Void SetActionsEnable(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_SETACTIONSENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_SETACTIONSENABLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BlockInputActions = ::System::Void (*)(void*, ::System::Boolean, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_BlockInputActions { static constexpr ::std::uintptr_t rva = 0xE723E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlockInputActions"; using Fn = Fn_BlockInputActions; };
    ::System::Void BlockInputActions(::System::Boolean a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_BLOCKINPUTACTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_BLOCKINPUTACTIONS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BlockActionTipAndRespond = ::System::Void (*)(void*, ::System::Boolean, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_BlockActionTipAndRespond { static constexpr ::std::uintptr_t rva = 0xE724B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlockActionTipAndRespond"; using Fn = Fn_BlockActionTipAndRespond; };
    ::System::Void BlockActionTipAndRespond(::System::Boolean a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_BLOCKACTIONTIPANDRESPOND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_BLOCKACTIONTIPANDRESPOND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TopControllerOnEnter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TopControllerOnEnter { static constexpr ::std::uintptr_t rva = 0xE724CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TopControllerOnEnter"; using Fn = Fn_TopControllerOnEnter; };
    ::System::Void TopControllerOnEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_TOPCONTROLLERONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_TOPCONTROLLERONENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateTouchInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateTouchInput { static constexpr ::std::uintptr_t rva = 0xE724E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTouchInput"; using Fn = Fn_UpdateTouchInput; };
    ::System::Void UpdateTouchInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_UPDATETOUCHINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_UPDATETOUCHINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryExitTopDialogOrPage = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TryExitTopDialogOrPage { static constexpr ::std::uintptr_t rva = 0xE724FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryExitTopDialogOrPage"; using Fn = Fn_TryExitTopDialogOrPage; };
    ::System::Void TryExitTopDialogOrPage(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_TRYEXITTOPDIALOGORPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_TRYEXITTOPDIALOGORPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPlayerTouch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPlayerTouch { static constexpr ::std::uintptr_t rva = 0xE725250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPlayerTouch"; using Fn = Fn_OnPlayerTouch; };
    ::System::Void OnPlayerTouch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_ONPLAYERTOUCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_ONPLAYERTOUCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetInControlKeyString = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetInControlKeyString { static constexpr ::std::uintptr_t rva = 0xE7255E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInControlKeyString"; using Fn = Fn_GetInControlKeyString; };
    ::System::String* GetInControlKeyString(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_GETINCONTROLKEYSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_GETINCONTROLKEYSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckIsCanCloseMarquee = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsCanCloseMarquee { static constexpr ::std::uintptr_t rva = 0xE7256D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsCanCloseMarquee"; using Fn = Fn_CheckIsCanCloseMarquee; };
    ::System::Boolean CheckIsCanCloseMarquee(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_CHECKISCANCLOSEMARQUEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_CHECKISCANCLOSEMARQUEE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitInControlActionData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitInControlActionData { static constexpr ::std::uintptr_t rva = 0xE725B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitInControlActionData"; using Fn = Fn_m_InitInControlActionData; };
    ::System::Void m_InitInControlActionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_INITINCONTROLACTIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_INITINCONTROLACTIONDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitSpecialActions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSpecialActions { static constexpr ::std::uintptr_t rva = 0xE725DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSpecialActions"; using Fn = Fn_m_InitSpecialActions; };
    ::System::Void m_InitSpecialActions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_INITSPECIALACTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_INITSPECIALACTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitAdventureActions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAdventureActions { static constexpr ::std::uintptr_t rva = 0xE725EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAdventureActions"; using Fn = Fn_m_InitAdventureActions; };
    ::System::Void m_InitAdventureActions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_INITADVENTUREACTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_INITADVENTUREACTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitBattleActions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitBattleActions { static constexpr ::std::uintptr_t rva = 0xE725FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitBattleActions"; using Fn = Fn_m_InitBattleActions; };
    ::System::Void m_InitBattleActions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_INITBATTLEACTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_INITBATTLEACTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitMenuActions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitMenuActions { static constexpr ::std::uintptr_t rva = 0xE7260E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMenuActions"; using Fn = Fn_m_InitMenuActions; };
    ::System::Void m_InitMenuActions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_INITMENUACTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_INITMENUACTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnLastInputTypeChanged = ::System::Void (*)(void*, ::InControl::BindingSourceType, ::InControl::InputDeviceClass, ::InControl::InputDeviceStyle, const ::MethodInfo*);
    struct Hook_m_OnLastInputTypeChanged { static constexpr ::std::uintptr_t rva = 0xE7261F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLastInputTypeChanged"; using Fn = Fn_m_OnLastInputTypeChanged; };
    ::System::Void m_OnLastInputTypeChanged(::InControl::BindingSourceType a1, ::InControl::InputDeviceClass a2, ::InControl::InputDeviceStyle a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_ONLASTINPUTTYPECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::BindingSourceType, ::InControl::InputDeviceClass, ::InControl::InputDeviceStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_ONLASTINPUTTYPECHANGED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_InputDeviceClassSwitched = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InputDeviceClassSwitched { static constexpr ::std::uintptr_t rva = 0xE7252D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InputDeviceClassSwitched"; using Fn = Fn_m_InputDeviceClassSwitched; };
    ::System::Void m_InputDeviceClassSwitched(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_INPUTDEVICECLASSSWITCHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_INPUTDEVICECLASSSWITCHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshLastDeviceInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshLastDeviceInfo { static constexpr ::std::uintptr_t rva = 0xE725510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshLastDeviceInfo"; using Fn = Fn_m_RefreshLastDeviceInfo; };
    ::System::Void m_RefreshLastDeviceInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_REFRESHLASTDEVICEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_REFRESHLASTDEVICEINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshLastDeviceUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshLastDeviceUI { static constexpr ::std::uintptr_t rva = 0xE726320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshLastDeviceUI"; using Fn = Fn_m_RefreshLastDeviceUI; };
    ::System::Void m_RefreshLastDeviceUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_REFRESHLASTDEVICEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_REFRESHLASTDEVICEUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnApplicationFocusChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnApplicationFocusChange { static constexpr ::std::uintptr_t rva = 0xE7264C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnApplicationFocusChange"; using Fn = Fn_m_OnApplicationFocusChange; };
    ::System::Void m_OnApplicationFocusChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_ONAPPLICATIONFOCUSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_ONAPPLICATIONFOCUSCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnKeyBoardLayoutChaneged = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnKeyBoardLayoutChaneged { static constexpr ::std::uintptr_t rva = 0xE7267A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnKeyBoardLayoutChaneged"; using Fn = Fn_m_OnKeyBoardLayoutChaneged; };
    ::System::Void m_OnKeyBoardLayoutChaneged(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_ONKEYBOARDLAYOUTCHANEGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_ONKEYBOARDLAYOUTCHANEGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetInputControl = ::InControl::InputControl* (*)(void*, ::InControl::InputControlType, const ::MethodInfo*);
    struct Hook_m_GetInputControl { static constexpr ::std::uintptr_t rva = 0xE7258B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetInputControl"; using Fn = Fn_m_GetInputControl; };
    ::InControl::InputControl* m_GetInputControl(::InControl::InputControlType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_GETINPUTCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, ::InControl::InputControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_GETINPUTCONTROL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshActions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshActions { static constexpr ::std::uintptr_t rva = 0xE722F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshActions"; using Fn = Fn_m_RefreshActions; };
    ::System::Void m_RefreshActions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_REFRESHACTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_REFRESHACTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::InControlActionsManager* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xE726830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::InControlActionsManager* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::InControlActionsManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONSMANAGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InControlActionsManager) == 0x98, "InControlActionsManager size mismatch");
static_assert(offsetof(InControlActionsManager, m_CloseMarqueeInputControlType) == 0x10, "InControlActionsManager.m_CloseMarqueeInputControlType offset mismatch");
static_assert(offsetof(InControlActionsManager, m_SpecialActions) == 0x18, "InControlActionsManager.m_SpecialActions offset mismatch");
static_assert(offsetof(InControlActionsManager, m_InControlActionDataDic) == 0x20, "InControlActionsManager.m_InControlActionDataDic offset mismatch");
static_assert(offsetof(InControlActionsManager, m_BattleActions) == 0x28, "InControlActionsManager.m_BattleActions offset mismatch");
static_assert(offsetof(InControlActionsManager, m_OnWheelItemSelectCallback) == 0x30, "InControlActionsManager.m_OnWheelItemSelectCallback offset mismatch");
static_assert(offsetof(InControlActionsManager, m_OverrideConfig) == 0x38, "InControlActionsManager.m_OverrideConfig offset mismatch");
static_assert(offsetof(InControlActionsManager, m_JoyStickActionNames) == 0x40, "InControlActionsManager.m_JoyStickActionNames offset mismatch");
static_assert(offsetof(InControlActionsManager, m_MenuActions) == 0x48, "InControlActionsManager.m_MenuActions offset mismatch");
static_assert(offsetof(InControlActionsManager, m_BlockActionWhilte) == 0x50, "InControlActionsManager.m_BlockActionWhilte offset mismatch");
static_assert(offsetof(InControlActionsManager, m_CurLongPressEvent) == 0x58, "InControlActionsManager.m_CurLongPressEvent offset mismatch");
static_assert(offsetof(InControlActionsManager, m_AdventureActions) == 0x60, "InControlActionsManager.m_AdventureActions offset mismatch");
static_assert(offsetof(InControlActionsManager, m_AllowWheelItem) == 0x68, "InControlActionsManager.m_AllowWheelItem offset mismatch");
static_assert(offsetof(InControlActionsManager, m_LastInputDeviceStyle) == 0x6C, "InControlActionsManager.m_LastInputDeviceStyle offset mismatch");
static_assert(offsetof(InControlActionsManager, m_DebugUIBlockID) == 0x70, "InControlActionsManager.m_DebugUIBlockID offset mismatch");
static_assert(offsetof(InControlActionsManager, m_AllowLittleWheelItem) == 0x74, "InControlActionsManager.m_AllowLittleWheelItem offset mismatch");
static_assert(offsetof(InControlActionsManager, m_InitConfigDataReady) == 0x78, "InControlActionsManager.m_InitConfigDataReady offset mismatch");
static_assert(offsetof(InControlActionsManager, m_EnableSubmitEvents) == 0x79, "InControlActionsManager.m_EnableSubmitEvents offset mismatch");
static_assert(offsetof(InControlActionsManager, m_EnableSubmitEventsByTutorial) == 0x7A, "InControlActionsManager.m_EnableSubmitEventsByTutorial offset mismatch");
static_assert(offsetof(InControlActionsManager, m_IsBlockByTutorial) == 0x7B, "InControlActionsManager.m_IsBlockByTutorial offset mismatch");
static_assert(offsetof(InControlActionsManager, m_BlockID) == 0x7C, "InControlActionsManager.m_BlockID offset mismatch");
static_assert(offsetof(InControlActionsManager, m_InControlInputEventEnabled) == 0x80, "InControlActionsManager.m_InControlInputEventEnabled offset mismatch");
static_assert(offsetof(InControlActionsManager, m_IsWheelLocked) == 0x81, "InControlActionsManager.m_IsWheelLocked offset mismatch");
static_assert(offsetof(InControlActionsManager, m_IsInLongPressing) == 0x82, "InControlActionsManager.m_IsInLongPressing offset mismatch");
static_assert(offsetof(InControlActionsManager, m_EnableNavigationEventsByTutorial) == 0x83, "InControlActionsManager.m_EnableNavigationEventsByTutorial offset mismatch");
static_assert(offsetof(InControlActionsManager, m_IsInputFiledSelected) == 0x84, "InControlActionsManager.m_IsInputFiledSelected offset mismatch");
static_assert(offsetof(InControlActionsManager, m_IsDropdownShow) == 0x85, "InControlActionsManager.m_IsDropdownShow offset mismatch");
static_assert(offsetof(InControlActionsManager, m_IsBlockByTask) == 0x86, "InControlActionsManager.m_IsBlockByTask offset mismatch");
static_assert(offsetof(InControlActionsManager, m_EnableNavigationEvents) == 0x87, "InControlActionsManager.m_EnableNavigationEvents offset mismatch");
static_assert(offsetof(InControlActionsManager, m_LastInputDeviceClass) == 0x88, "InControlActionsManager.m_LastInputDeviceClass offset mismatch");
static_assert(offsetof(InControlActionsManager, m_KeyboardLayoutType) == 0x8C, "InControlActionsManager.m_KeyboardLayoutType offset mismatch");
static_assert(offsetof(InControlActionsManager, m_LastBindingSourceType) == 0x90, "InControlActionsManager.m_LastBindingSourceType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

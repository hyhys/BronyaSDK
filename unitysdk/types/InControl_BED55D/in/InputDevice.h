#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/in/InputControlType.h"
#include "unitysdk/types/InControl_BED55D/in/InputDeviceClass.h"
#include "unitysdk/types/InControl_BED55D/in/InputDeviceStyle.h"
#include "unitysdk/types/InControl_BED55D/un/UnknownDeviceControl.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define INCONTROL_INPUTDEVICE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D993A20)
#define INCONTROL_INPUTDEVICE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1D993B30)
#define INCONTROL_INPUTDEVICE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1D993C40)
#define INCONTROL_INPUTDEVICE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D99C610)
#define INCONTROL_INPUTDEVICE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1D9937E0)
#define INCONTROL_INPUTDEVICE_SET_NAME_OFFSET UNITYSDK_OFFSET(0x1D9937F0)
#define INCONTROL_INPUTDEVICE_GET_META_OFFSET UNITYSDK_OFFSET(0x1D993800)
#define INCONTROL_INPUTDEVICE_SET_META_OFFSET UNITYSDK_OFFSET(0x1D993810)
#define INCONTROL_INPUTDEVICE_GET_SORTORDER_OFFSET UNITYSDK_OFFSET(0x1D993820)
#define INCONTROL_INPUTDEVICE_SET_SORTORDER_OFFSET UNITYSDK_OFFSET(0x1D993830)
#define INCONTROL_INPUTDEVICE_GET_DEVICECLASS_OFFSET UNITYSDK_OFFSET(0x1D993840)
#define INCONTROL_INPUTDEVICE_SET_DEVICECLASS_OFFSET UNITYSDK_OFFSET(0x1D993850)
#define INCONTROL_INPUTDEVICE_GET_DEVICESTYLE_OFFSET UNITYSDK_OFFSET(0x1D993860)
#define INCONTROL_INPUTDEVICE_SET_DEVICESTYLE_OFFSET UNITYSDK_OFFSET(0x1D993870)
#define INCONTROL_INPUTDEVICE_GET_GUID_OFFSET UNITYSDK_OFFSET(0x1D993880)
#define INCONTROL_INPUTDEVICE_SET_GUID_OFFSET UNITYSDK_OFFSET(0x1D993890)
#define INCONTROL_INPUTDEVICE_GET_LASTINPUTTICK_OFFSET UNITYSDK_OFFSET(0x1D9938A0)
#define INCONTROL_INPUTDEVICE_SET_LASTINPUTTICK_OFFSET UNITYSDK_OFFSET(0x1D9938B0)
#define INCONTROL_INPUTDEVICE_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x1D9938C0)
#define INCONTROL_INPUTDEVICE_SET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x1D9938D0)
#define INCONTROL_INPUTDEVICE_GET_ISATTACHED_OFFSET UNITYSDK_OFFSET(0x1D9938E0)
#define INCONTROL_INPUTDEVICE_SET_ISATTACHED_OFFSET UNITYSDK_OFFSET(0x1D9938F0)
#define INCONTROL_INPUTDEVICE_GET_RAWSTICKS_OFFSET UNITYSDK_OFFSET(0x1D993900)
#define INCONTROL_INPUTDEVICE_SET_RAWSTICKS_OFFSET UNITYSDK_OFFSET(0x1D993910)
#define INCONTROL_INPUTDEVICE_GET_CONTROLS_OFFSET UNITYSDK_OFFSET(0x1D993920)
#define INCONTROL_INPUTDEVICE_SET_CONTROLS_OFFSET UNITYSDK_OFFSET(0x1D993930)
#define INCONTROL_INPUTDEVICE_GET_CONTROLSBYTARGET_OFFSET UNITYSDK_OFFSET(0x1D993940)
#define INCONTROL_INPUTDEVICE_SET_CONTROLSBYTARGET_OFFSET UNITYSDK_OFFSET(0x1D993950)
#define INCONTROL_INPUTDEVICE_GET_LEFTSTICK_OFFSET UNITYSDK_OFFSET(0x1D993960)
#define INCONTROL_INPUTDEVICE_SET_LEFTSTICK_OFFSET UNITYSDK_OFFSET(0x1D993970)
#define INCONTROL_INPUTDEVICE_GET_RIGHTSTICK_OFFSET UNITYSDK_OFFSET(0x1D993980)
#define INCONTROL_INPUTDEVICE_SET_RIGHTSTICK_OFFSET UNITYSDK_OFFSET(0x1D993990)
#define INCONTROL_INPUTDEVICE_GET_DPAD_OFFSET UNITYSDK_OFFSET(0x1D9939A0)
#define INCONTROL_INPUTDEVICE_SET_DPAD_OFFSET UNITYSDK_OFFSET(0x1D9939B0)
#define INCONTROL_INPUTDEVICE_GET_LEFTCOMMANDCONTROL_OFFSET UNITYSDK_OFFSET(0x1D9939C0)
#define INCONTROL_INPUTDEVICE_SET_LEFTCOMMANDCONTROL_OFFSET UNITYSDK_OFFSET(0x1D9939D0)
#define INCONTROL_INPUTDEVICE_GET_RIGHTCOMMANDCONTROL_OFFSET UNITYSDK_OFFSET(0x1D9939E0)
#define INCONTROL_INPUTDEVICE_SET_RIGHTCOMMANDCONTROL_OFFSET UNITYSDK_OFFSET(0x1D9939F0)
#define INCONTROL_INPUTDEVICE_GET_ANALOGSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x1D993A00)
#define INCONTROL_INPUTDEVICE_SET_ANALOGSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x1D993A10)
#define INCONTROL_INPUTDEVICE_ONATTACHED_OFFSET UNITYSDK_OFFSET(0x1D994540)
#define INCONTROL_INPUTDEVICE_ONDETACHED_OFFSET UNITYSDK_OFFSET(0x1D994960)
#define INCONTROL_INPUTDEVICE_ADDALIASCONTROLS_OFFSET UNITYSDK_OFFSET(0x1D994550)
#define INCONTROL_INPUTDEVICE_REMOVEALIASCONTROLS_OFFSET UNITYSDK_OFFSET(0x1D993D50)
#define INCONTROL_INPUTDEVICE_CLEARCONTROLS_OFFSET UNITYSDK_OFFSET(0x1D994E70)
#define INCONTROL_INPUTDEVICE_HASCONTROL_OFFSET UNITYSDK_OFFSET(0x1D98BE80)
#define INCONTROL_INPUTDEVICE_GETCONTROL_OFFSET UNITYSDK_OFFSET(0x1D98B1D0)
#define INCONTROL_INPUTDEVICE_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x1D994F80)
#define INCONTROL_INPUTDEVICE_GETINPUTCONTROLTYPEBYNAME_OFFSET UNITYSDK_OFFSET(0x1D994FE0)
#define INCONTROL_INPUTDEVICE_GETCONTROLBYNAME_OFFSET UNITYSDK_OFFSET(0x1D995110)
#define INCONTROL_INPUTDEVICE_ADDCONTROL_OFFSET UNITYSDK_OFFSET(0x1D994A80)
#define INCONTROL_INPUTDEVICE_ADDCONTROL_OFFSET_2 UNITYSDK_OFFSET(0x1D995190)
#define INCONTROL_INPUTDEVICE_REMOVECONTROL_OFFSET UNITYSDK_OFFSET(0x1D994D80)
#define INCONTROL_INPUTDEVICE_CLEARINPUTSTATE_OFFSET UNITYSDK_OFFSET(0x1D9951F0)
#define INCONTROL_INPUTDEVICE_UPDATEWITHSTATE_OFFSET UNITYSDK_OFFSET(0x1D9952E0)
#define INCONTROL_INPUTDEVICE_UPDATEWITHVALUE_OFFSET UNITYSDK_OFFSET(0x1D995380)
#define INCONTROL_INPUTDEVICE_UPDATELEFTSTICKWITHVALUE_OFFSET UNITYSDK_OFFSET(0x1D995430)
#define INCONTROL_INPUTDEVICE_UPDATELEFTSTICKWITHRAWVALUE_OFFSET UNITYSDK_OFFSET(0x1D995A00)
#define INCONTROL_INPUTDEVICE_COMMITLEFTSTICK_OFFSET UNITYSDK_OFFSET(0x1D995DF0)
#define INCONTROL_INPUTDEVICE_UPDATERIGHTSTICKWITHVALUE_OFFSET UNITYSDK_OFFSET(0x1D996300)
#define INCONTROL_INPUTDEVICE_UPDATERIGHTSTICKWITHRAWVALUE_OFFSET UNITYSDK_OFFSET(0x1D9968F0)
#define INCONTROL_INPUTDEVICE_COMMITRIGHTSTICK_OFFSET UNITYSDK_OFFSET(0x1D996CF0)
#define INCONTROL_INPUTDEVICE_UPDATE_OFFSET UNITYSDK_OFFSET(0x1D997210)
#define INCONTROL_INPUTDEVICE_PROCESSLEFTSTICK_OFFSET UNITYSDK_OFFSET(0x1D997220)
#define INCONTROL_INPUTDEVICE_PROCESSRIGHTSTICK_OFFSET UNITYSDK_OFFSET(0x1D9980C0)
#define INCONTROL_INPUTDEVICE_PROCESSDPAD_OFFSET UNITYSDK_OFFSET(0x1D998F70)
#define INCONTROL_INPUTDEVICE_COMMIT_OFFSET UNITYSDK_OFFSET(0x1D99A050)
#define INCONTROL_INPUTDEVICE_LASTINPUTAFTER_OFFSET UNITYSDK_OFFSET(0x1D99AB40)
#define INCONTROL_INPUTDEVICE_REQUESTACTIVATION_OFFSET UNITYSDK_OFFSET(0x1D99AB60)
#define INCONTROL_INPUTDEVICE_VIBRATE_OFFSET UNITYSDK_OFFSET(0x1D99ABB0)
#define INCONTROL_INPUTDEVICE_VIBRATE_OFFSET_2 UNITYSDK_OFFSET(0x1D99ABC0)
#define INCONTROL_INPUTDEVICE_VIBRATETRIGGERS_OFFSET UNITYSDK_OFFSET(0x1D99AC60)
#define INCONTROL_INPUTDEVICE_STOPVIBRATION_OFFSET UNITYSDK_OFFSET(0x1D9949F0)
#define INCONTROL_INPUTDEVICE_SETLIGHTCOLOR_OFFSET UNITYSDK_OFFSET(0x1D99AC70)
#define INCONTROL_INPUTDEVICE_SETLIGHTCOLOR_OFFSET_2 UNITYSDK_OFFSET(0x1D99AC80)
#define INCONTROL_INPUTDEVICE_SETLIGHTFLASH_OFFSET UNITYSDK_OFFSET(0x1D99AD60)
#define INCONTROL_INPUTDEVICE_STOPLIGHTFLASH_OFFSET UNITYSDK_OFFSET(0x1D99AD70)
#define INCONTROL_INPUTDEVICE_GET_ISSUPPORTEDONTHISPLATFORM_OFFSET UNITYSDK_OFFSET(0x1D99AE00)
#define INCONTROL_INPUTDEVICE_GET_ISKNOWN_OFFSET UNITYSDK_OFFSET(0x1D99AE10)
#define INCONTROL_INPUTDEVICE_GET_ISUNKNOWN_OFFSET UNITYSDK_OFFSET(0x1D98C320)
#define INCONTROL_INPUTDEVICE_GET_MENUISPRESSED_OFFSET UNITYSDK_OFFSET(0x1D99AE20)
#define INCONTROL_INPUTDEVICE_GET_MENUWASPRESSED_OFFSET UNITYSDK_OFFSET(0x1D99AF50)
#define INCONTROL_INPUTDEVICE_GET_MENUWASRELEASED_OFFSET UNITYSDK_OFFSET(0x1D99B090)
#define INCONTROL_INPUTDEVICE_GET_COMMANDISPRESSED_OFFSET UNITYSDK_OFFSET(0x1D99B1D0)
#define INCONTROL_INPUTDEVICE_GET_COMMANDWASPRESSED_OFFSET UNITYSDK_OFFSET(0x1D99B300)
#define INCONTROL_INPUTDEVICE_GET_COMMANDWASRELEASED_OFFSET UNITYSDK_OFFSET(0x1D99B440)
#define INCONTROL_INPUTDEVICE_GET_ANYBUTTON_OFFSET UNITYSDK_OFFSET(0x1D99B580)
#define INCONTROL_INPUTDEVICE_GET_ANYBUTTONISPRESSED_OFFSET UNITYSDK_OFFSET(0x1D99B630)
#define INCONTROL_INPUTDEVICE_GET_ANYBUTTONWASPRESSED_OFFSET UNITYSDK_OFFSET(0x1D99B6D0)
#define INCONTROL_INPUTDEVICE_GET_ANYCONTROLWASPRESSED_OFFSET UNITYSDK_OFFSET(0x1D99B770)
#define INCONTROL_INPUTDEVICE_GET_ANYBUTTONWASRELEASED_OFFSET UNITYSDK_OFFSET(0x1D99B810)
#define INCONTROL_INPUTDEVICE_GET_ANYCONTROLWASRELEASED_OFFSET UNITYSDK_OFFSET(0x1D99B8B0)
#define INCONTROL_INPUTDEVICE_GET_DIRECTION_OFFSET UNITYSDK_OFFSET(0x1D990110)
#define INCONTROL_INPUTDEVICE_GET_LEFTSTICKUP_OFFSET UNITYSDK_OFFSET(0x1D995910)
#define INCONTROL_INPUTDEVICE_GET_LEFTSTICKDOWN_OFFSET UNITYSDK_OFFSET(0x1D995990)
#define INCONTROL_INPUTDEVICE_GET_LEFTSTICKLEFT_OFFSET UNITYSDK_OFFSET(0x1D995820)
#define INCONTROL_INPUTDEVICE_GET_LEFTSTICKRIGHT_OFFSET UNITYSDK_OFFSET(0x1D9958A0)
#define INCONTROL_INPUTDEVICE_GET_RIGHTSTICKUP_OFFSET UNITYSDK_OFFSET(0x1D9967F0)
#define INCONTROL_INPUTDEVICE_GET_RIGHTSTICKDOWN_OFFSET UNITYSDK_OFFSET(0x1D996870)
#define INCONTROL_INPUTDEVICE_GET_RIGHTSTICKLEFT_OFFSET UNITYSDK_OFFSET(0x1D996700)
#define INCONTROL_INPUTDEVICE_GET_RIGHTSTICKRIGHT_OFFSET UNITYSDK_OFFSET(0x1D996780)
#define INCONTROL_INPUTDEVICE_GET_DPADUP_OFFSET UNITYSDK_OFFSET(0x1D999ED0)
#define INCONTROL_INPUTDEVICE_GET_DPADDOWN_OFFSET UNITYSDK_OFFSET(0x1D999E50)
#define INCONTROL_INPUTDEVICE_GET_DPADLEFT_OFFSET UNITYSDK_OFFSET(0x1D999D50)
#define INCONTROL_INPUTDEVICE_GET_DPADRIGHT_OFFSET UNITYSDK_OFFSET(0x1D999DD0)
#define INCONTROL_INPUTDEVICE_GET_ACTION1_OFFSET UNITYSDK_OFFSET(0x1D99B950)
#define INCONTROL_INPUTDEVICE_GET_ACTION2_OFFSET UNITYSDK_OFFSET(0x1D99B9C0)
#define INCONTROL_INPUTDEVICE_GET_ACTION3_OFFSET UNITYSDK_OFFSET(0x1D99BA30)
#define INCONTROL_INPUTDEVICE_GET_ACTION4_OFFSET UNITYSDK_OFFSET(0x1D99BAA0)
#define INCONTROL_INPUTDEVICE_GET_LEFTTRIGGER_OFFSET UNITYSDK_OFFSET(0x1D99BB10)
#define INCONTROL_INPUTDEVICE_GET_RIGHTTRIGGER_OFFSET UNITYSDK_OFFSET(0x1D99BB80)
#define INCONTROL_INPUTDEVICE_GET_LEFTBUMPER_OFFSET UNITYSDK_OFFSET(0x1D99BBF0)
#define INCONTROL_INPUTDEVICE_GET_RIGHTBUMPER_OFFSET UNITYSDK_OFFSET(0x1D99BC70)
#define INCONTROL_INPUTDEVICE_GET_LEFTSTICKBUTTON_OFFSET UNITYSDK_OFFSET(0x1D99BCF0)
#define INCONTROL_INPUTDEVICE_GET_RIGHTSTICKBUTTON_OFFSET UNITYSDK_OFFSET(0x1D99BD70)
#define INCONTROL_INPUTDEVICE_GET_LEFTSTICKX_OFFSET UNITYSDK_OFFSET(0x1D997FC0)
#define INCONTROL_INPUTDEVICE_GET_LEFTSTICKY_OFFSET UNITYSDK_OFFSET(0x1D998040)
#define INCONTROL_INPUTDEVICE_GET_RIGHTSTICKX_OFFSET UNITYSDK_OFFSET(0x1D998E70)
#define INCONTROL_INPUTDEVICE_GET_RIGHTSTICKY_OFFSET UNITYSDK_OFFSET(0x1D998EF0)
#define INCONTROL_INPUTDEVICE_GET_DPADX_OFFSET UNITYSDK_OFFSET(0x1D999F50)
#define INCONTROL_INPUTDEVICE_GET_DPADY_OFFSET UNITYSDK_OFFSET(0x1D999FD0)
#define INCONTROL_INPUTDEVICE_GET_COMMAND_OFFSET UNITYSDK_OFFSET(0x1D99A9C0)
#define INCONTROL_INPUTDEVICE_GET_LEFTCOMMAND_OFFSET UNITYSDK_OFFSET(0x1D99AA40)
#define INCONTROL_INPUTDEVICE_GET_RIGHTCOMMAND_OFFSET UNITYSDK_OFFSET(0x1D99AAC0)
#define INCONTROL_INPUTDEVICE_EXPIRECONTROLCACHE_OFFSET UNITYSDK_OFFSET(0x1D994D00)
#define INCONTROL_INPUTDEVICE_GET_NUMUNKNOWNANALOGS_OFFSET UNITYSDK_OFFSET(0x1D99BDF0)
#define INCONTROL_INPUTDEVICE_GET_NUMUNKNOWNBUTTONS_OFFSET UNITYSDK_OFFSET(0x1D99BE00)
#define INCONTROL_INPUTDEVICE_READRAWBUTTONSTATE_OFFSET UNITYSDK_OFFSET(0x1D99BE10)
#define INCONTROL_INPUTDEVICE_READRAWANALOGVALUE_OFFSET UNITYSDK_OFFSET(0x1D99BE20)
#define INCONTROL_INPUTDEVICE_TAKESNAPSHOT_OFFSET UNITYSDK_OFFSET(0x1D99BE30)
#define INCONTROL_INPUTDEVICE_GETFIRSTPRESSEDANALOG_OFFSET UNITYSDK_OFFSET(0x1D99C0C0)
#define INCONTROL_INPUTDEVICE_GETFIRSTPRESSEDBUTTON_OFFSET UNITYSDK_OFFSET(0x1D99C470)

namespace InControl {
namespace offsets {
struct InputDevice_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42468u;
    static constexpr ::std::size_t kSize = 0x198u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cachedDPadRight = 0x10u;
    static constexpr ::std::size_t kField_cachedAction3 = 0x18u;
    static constexpr ::std::size_t kField_cachedAction1 = 0x20u;
    static constexpr ::std::size_t kField_cachedLeftStickDown = 0x28u;
    static constexpr ::std::size_t kField_m_AnalogSnapshot_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Controls_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_cachedAction2 = 0x40u;
    static constexpr ::std::size_t kField_cachedAction4 = 0x48u;
    static constexpr ::std::size_t kField_cachedRightCommand = 0x50u;
    static constexpr ::std::size_t kField_cachedRightTrigger = 0x58u;
    static constexpr ::std::size_t kField_cachedLeftTrigger = 0x60u;
    static constexpr ::std::size_t kField_cachedLeftStickRight = 0x68u;
    static constexpr ::std::size_t kField_cachedCommand = 0x70u;
    static constexpr ::std::size_t kField_cachedRightStickRight = 0x78u;
    static constexpr ::std::size_t kField_cachedRightStickX = 0x80u;
    static constexpr ::std::size_t kField_cachedLeftStickLeft = 0x88u;
    static constexpr ::std::size_t kField_cachedRightStickUp = 0x90u;
    static constexpr ::std::size_t kField_cachedDPadDown = 0x98u;
    static constexpr ::std::size_t kField_cachedRightStickDown = 0xA0u;
    static constexpr ::std::size_t kField_cachedDPadY = 0xA8u;
    static constexpr ::std::size_t kField_m_LeftStick_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_cachedRightStickY = 0xB8u;
    static constexpr ::std::size_t kField_cachedRightBumper = 0xC0u;
    static constexpr ::std::size_t kField_m_DPad_k_u_BackingField = 0xC8u;
    static constexpr ::std::size_t kField_m_ControlsByTarget_k_u_BackingField = 0xD0u;
    static constexpr ::std::size_t kField_m_Meta_k_u_BackingField = 0xD8u;
    static constexpr ::std::size_t kField_leftCommandSource = 0xE0u;
    static constexpr ::std::size_t kField_m_RightStick_k_u_BackingField = 0xE8u;
    static constexpr ::std::size_t kField_cachedRightStickButton = 0xF0u;
    static constexpr ::std::size_t kField_cachedLeftBumper = 0xF8u;
    static constexpr ::std::size_t kField_cachedLeftStickButton = 0x100u;
    static constexpr ::std::size_t kField_cachedRightStickLeft = 0x108u;
    static constexpr ::std::size_t kField_cachedLeftStickY = 0x110u;
    static constexpr ::std::size_t kField_controls = 0x118u;
    static constexpr ::std::size_t kField_cachedLeftCommand = 0x120u;
    static constexpr ::std::size_t kField_cachedLeftStickX = 0x128u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x130u;
    static constexpr ::std::size_t kField_cachedDPadUp = 0x138u;
    static constexpr ::std::size_t kField_cachedDPadLeft = 0x140u;
    static constexpr ::std::size_t kField_cachedLeftStickUp = 0x148u;
    static constexpr ::std::size_t kField_rightCommandSource = 0x150u;
    static constexpr ::std::size_t kField_cachedDPadX = 0x158u;
    static constexpr ::std::size_t kField_m_DeviceStyle_k_u_BackingField = 0x160u;
    static constexpr ::std::size_t kField_m_DeviceClass_k_u_BackingField = 0x164u;
    static constexpr ::std::size_t kField_m_LastInputTick_k_u_BackingField = 0x168u;
    static constexpr ::std::size_t kField_m_LeftCommandControl_k_u_BackingField = 0x170u;
    static constexpr ::std::size_t kField_m_SortOrder_k_u_BackingField = 0x174u;
    static constexpr ::std::size_t kField_hasLeftCommandControl = 0x178u;
    static constexpr ::std::size_t kField_hasRightCommandControl = 0x179u;
    static constexpr ::std::size_t kField_m_IsAttached_k_u_BackingField = 0x17Au;
    static constexpr ::std::size_t kField_Passive = 0x17Bu;
    static constexpr ::std::size_t kField_m_RightCommandControl_k_u_BackingField = 0x17Cu;
    static constexpr ::std::size_t kField_m_GUID_k_u_BackingField = 0x180u;
    static constexpr ::std::size_t kField_m_RawSticks_k_u_BackingField = 0x190u;
    static constexpr ::std::size_t kField_m_IsActive_k_u_BackingField = 0x191u;
    static constexpr ::std::uint32_t kStatic_Null = 0x3A070u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D993A20u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1D993B30u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1D993C40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D99C610u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1D9937E0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x1D9937F0u;
    static constexpr ::std::uintptr_t kRva_get_Meta = 0x1D993800u;
    static constexpr ::std::uintptr_t kRva_set_Meta = 0x1D993810u;
    static constexpr ::std::uintptr_t kRva_get_SortOrder = 0x1D993820u;
    static constexpr ::std::uintptr_t kRva_set_SortOrder = 0x1D993830u;
    static constexpr ::std::uintptr_t kRva_get_DeviceClass = 0x1D993840u;
    static constexpr ::std::uintptr_t kRva_set_DeviceClass = 0x1D993850u;
    static constexpr ::std::uintptr_t kRva_get_DeviceStyle = 0x1D993860u;
    static constexpr ::std::uintptr_t kRva_set_DeviceStyle = 0x1D993870u;
    static constexpr ::std::uintptr_t kRva_get_GUID = 0x1D993880u;
    static constexpr ::std::uintptr_t kRva_set_GUID = 0x1D993890u;
    static constexpr ::std::uintptr_t kRva_get_LastInputTick = 0x1D9938A0u;
    static constexpr ::std::uintptr_t kRva_set_LastInputTick = 0x1D9938B0u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0x1D9938C0u;
    static constexpr ::std::uintptr_t kRva_set_IsActive = 0x1D9938D0u;
    static constexpr ::std::uintptr_t kRva_get_IsAttached = 0x1D9938E0u;
    static constexpr ::std::uintptr_t kRva_set_IsAttached = 0x1D9938F0u;
    static constexpr ::std::uintptr_t kRva_get_RawSticks = 0x1D993900u;
    static constexpr ::std::uintptr_t kRva_set_RawSticks = 0x1D993910u;
    static constexpr ::std::uintptr_t kRva_get_Controls = 0x1D993920u;
    static constexpr ::std::uintptr_t kRva_set_Controls = 0x1D993930u;
    static constexpr ::std::uintptr_t kRva_get_ControlsByTarget = 0x1D993940u;
    static constexpr ::std::uintptr_t kRva_set_ControlsByTarget = 0x1D993950u;
    static constexpr ::std::uintptr_t kRva_get_LeftStick = 0x1D993960u;
    static constexpr ::std::uintptr_t kRva_set_LeftStick = 0x1D993970u;
    static constexpr ::std::uintptr_t kRva_get_RightStick = 0x1D993980u;
    static constexpr ::std::uintptr_t kRva_set_RightStick = 0x1D993990u;
    static constexpr ::std::uintptr_t kRva_get_DPad = 0x1D9939A0u;
    static constexpr ::std::uintptr_t kRva_set_DPad = 0x1D9939B0u;
    static constexpr ::std::uintptr_t kRva_get_LeftCommandControl = 0x1D9939C0u;
    static constexpr ::std::uintptr_t kRva_set_LeftCommandControl = 0x1D9939D0u;
    static constexpr ::std::uintptr_t kRva_get_RightCommandControl = 0x1D9939E0u;
    static constexpr ::std::uintptr_t kRva_set_RightCommandControl = 0x1D9939F0u;
    static constexpr ::std::uintptr_t kRva_get_AnalogSnapshot = 0x1D993A00u;
    static constexpr ::std::uintptr_t kRva_set_AnalogSnapshot = 0x1D993A10u;
    static constexpr ::std::uintptr_t kRva_OnAttached = 0x1D994540u;
    static constexpr ::std::uintptr_t kRva_OnDetached = 0x1D994960u;
    static constexpr ::std::uintptr_t kRva_AddAliasControls = 0x1D994550u;
    static constexpr ::std::uintptr_t kRva_RemoveAliasControls = 0x1D993D50u;
    static constexpr ::std::uintptr_t kRva_ClearControls = 0x1D994E70u;
    static constexpr ::std::uintptr_t kRva_HasControl = 0x1D98BE80u;
    static constexpr ::std::uintptr_t kRva_GetControl = 0x1D98B1D0u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x1D994F80u;
    static constexpr ::std::uintptr_t kRva_GetInputControlTypeByName = 0x1D994FE0u;
    static constexpr ::std::uintptr_t kRva_GetControlByName = 0x1D995110u;
    static constexpr ::std::uintptr_t kRva_AddControl = 0x1D994A80u;
    static constexpr ::std::uintptr_t kRva_AddControl_2 = 0x1D995190u;
    static constexpr ::std::uintptr_t kRva_RemoveControl = 0x1D994D80u;
    static constexpr ::std::uintptr_t kRva_ClearInputState = 0x1D9951F0u;
    static constexpr ::std::uintptr_t kRva_UpdateWithState = 0x1D9952E0u;
    static constexpr ::std::uintptr_t kRva_UpdateWithValue = 0x1D995380u;
    static constexpr ::std::uintptr_t kRva_UpdateLeftStickWithValue = 0x1D995430u;
    static constexpr ::std::uintptr_t kRva_UpdateLeftStickWithRawValue = 0x1D995A00u;
    static constexpr ::std::uintptr_t kRva_CommitLeftStick = 0x1D995DF0u;
    static constexpr ::std::uintptr_t kRva_UpdateRightStickWithValue = 0x1D996300u;
    static constexpr ::std::uintptr_t kRva_UpdateRightStickWithRawValue = 0x1D9968F0u;
    static constexpr ::std::uintptr_t kRva_CommitRightStick = 0x1D996CF0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1D997210u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_ProcessLeftStick = 0x1D997220u;
    static constexpr ::std::uintptr_t kRva_ProcessRightStick = 0x1D9980C0u;
    static constexpr ::std::uintptr_t kRva_ProcessDPad = 0x1D998F70u;
    static constexpr ::std::uintptr_t kRva_Commit = 0x1D99A050u;
    static constexpr ::std::uintptr_t kRva_LastInputAfter = 0x1D99AB40u;
    static constexpr ::std::uintptr_t kRva_RequestActivation = 0x1D99AB60u;
    static constexpr ::std::uintptr_t kRva_Vibrate = 0x1D99ABB0u;
    static constexpr int kSlot_Vibrate = 5;
    static constexpr ::std::uintptr_t kRva_Vibrate_2 = 0x1D99ABC0u;
    static constexpr ::std::uintptr_t kRva_VibrateTriggers = 0x1D99AC60u;
    static constexpr int kSlot_VibrateTriggers = 6;
    static constexpr ::std::uintptr_t kRva_StopVibration = 0x1D9949F0u;
    static constexpr ::std::uintptr_t kRva_SetLightColor = 0x1D99AC70u;
    static constexpr int kSlot_SetLightColor = 7;
    static constexpr ::std::uintptr_t kRva_SetLightColor_2 = 0x1D99AC80u;
    static constexpr ::std::uintptr_t kRva_SetLightFlash = 0x1D99AD60u;
    static constexpr int kSlot_SetLightFlash = 8;
    static constexpr ::std::uintptr_t kRva_StopLightFlash = 0x1D99AD70u;
    static constexpr ::std::uintptr_t kRva_get_IsSupportedOnThisPlatform = 0x1D99AE00u;
    static constexpr int kSlot_get_IsSupportedOnThisPlatform = 9;
    static constexpr ::std::uintptr_t kRva_get_IsKnown = 0x1D99AE10u;
    static constexpr int kSlot_get_IsKnown = 10;
    static constexpr ::std::uintptr_t kRva_get_IsUnknown = 0x1D98C320u;
    static constexpr ::std::uintptr_t kRva_get_MenuIsPressed = 0x1D99AE20u;
    static constexpr ::std::uintptr_t kRva_get_MenuWasPressed = 0x1D99AF50u;
    static constexpr ::std::uintptr_t kRva_get_MenuWasReleased = 0x1D99B090u;
    static constexpr ::std::uintptr_t kRva_get_CommandIsPressed = 0x1D99B1D0u;
    static constexpr ::std::uintptr_t kRva_get_CommandWasPressed = 0x1D99B300u;
    static constexpr ::std::uintptr_t kRva_get_CommandWasReleased = 0x1D99B440u;
    static constexpr ::std::uintptr_t kRva_get_AnyButton = 0x1D99B580u;
    static constexpr ::std::uintptr_t kRva_get_AnyButtonIsPressed = 0x1D99B630u;
    static constexpr ::std::uintptr_t kRva_get_AnyButtonWasPressed = 0x1D99B6D0u;
    static constexpr ::std::uintptr_t kRva_get_AnyControlWasPressed = 0x1D99B770u;
    static constexpr ::std::uintptr_t kRva_get_AnyButtonWasReleased = 0x1D99B810u;
    static constexpr ::std::uintptr_t kRva_get_AnyControlWasReleased = 0x1D99B8B0u;
    static constexpr ::std::uintptr_t kRva_get_Direction = 0x1D990110u;
    static constexpr ::std::uintptr_t kRva_get_LeftStickUp = 0x1D995910u;
    static constexpr ::std::uintptr_t kRva_get_LeftStickDown = 0x1D995990u;
    static constexpr ::std::uintptr_t kRva_get_LeftStickLeft = 0x1D995820u;
    static constexpr ::std::uintptr_t kRva_get_LeftStickRight = 0x1D9958A0u;
    static constexpr ::std::uintptr_t kRva_get_RightStickUp = 0x1D9967F0u;
    static constexpr ::std::uintptr_t kRva_get_RightStickDown = 0x1D996870u;
    static constexpr ::std::uintptr_t kRva_get_RightStickLeft = 0x1D996700u;
    static constexpr ::std::uintptr_t kRva_get_RightStickRight = 0x1D996780u;
    static constexpr ::std::uintptr_t kRva_get_DPadUp = 0x1D999ED0u;
    static constexpr ::std::uintptr_t kRva_get_DPadDown = 0x1D999E50u;
    static constexpr ::std::uintptr_t kRva_get_DPadLeft = 0x1D999D50u;
    static constexpr ::std::uintptr_t kRva_get_DPadRight = 0x1D999DD0u;
    static constexpr ::std::uintptr_t kRva_get_Action1 = 0x1D99B950u;
    static constexpr ::std::uintptr_t kRva_get_Action2 = 0x1D99B9C0u;
    static constexpr ::std::uintptr_t kRva_get_Action3 = 0x1D99BA30u;
    static constexpr ::std::uintptr_t kRva_get_Action4 = 0x1D99BAA0u;
    static constexpr ::std::uintptr_t kRva_get_LeftTrigger = 0x1D99BB10u;
    static constexpr ::std::uintptr_t kRva_get_RightTrigger = 0x1D99BB80u;
    static constexpr ::std::uintptr_t kRva_get_LeftBumper = 0x1D99BBF0u;
    static constexpr ::std::uintptr_t kRva_get_RightBumper = 0x1D99BC70u;
    static constexpr ::std::uintptr_t kRva_get_LeftStickButton = 0x1D99BCF0u;
    static constexpr ::std::uintptr_t kRva_get_RightStickButton = 0x1D99BD70u;
    static constexpr ::std::uintptr_t kRva_get_LeftStickX = 0x1D997FC0u;
    static constexpr ::std::uintptr_t kRva_get_LeftStickY = 0x1D998040u;
    static constexpr ::std::uintptr_t kRva_get_RightStickX = 0x1D998E70u;
    static constexpr ::std::uintptr_t kRva_get_RightStickY = 0x1D998EF0u;
    static constexpr ::std::uintptr_t kRva_get_DPadX = 0x1D999F50u;
    static constexpr ::std::uintptr_t kRva_get_DPadY = 0x1D999FD0u;
    static constexpr ::std::uintptr_t kRva_get_Command = 0x1D99A9C0u;
    static constexpr ::std::uintptr_t kRva_get_LeftCommand = 0x1D99AA40u;
    static constexpr ::std::uintptr_t kRva_get_RightCommand = 0x1D99AAC0u;
    static constexpr ::std::uintptr_t kRva_ExpireControlCache = 0x1D994D00u;
    static constexpr ::std::uintptr_t kRva_get_NumUnknownAnalogs = 0x1D99BDF0u;
    static constexpr int kSlot_get_NumUnknownAnalogs = 11;
    static constexpr ::std::uintptr_t kRva_get_NumUnknownButtons = 0x1D99BE00u;
    static constexpr int kSlot_get_NumUnknownButtons = 12;
    static constexpr ::std::uintptr_t kRva_ReadRawButtonState = 0x1D99BE10u;
    static constexpr int kSlot_ReadRawButtonState = 13;
    static constexpr ::std::uintptr_t kRva_ReadRawAnalogValue = 0x1D99BE20u;
    static constexpr int kSlot_ReadRawAnalogValue = 14;
    static constexpr ::std::uintptr_t kRva_TakeSnapshot = 0x1D99BE30u;
    static constexpr ::std::uintptr_t kRva_GetFirstPressedAnalog = 0x1D99C0C0u;
    static constexpr ::std::uintptr_t kRva_GetFirstPressedButton = 0x1D99C470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InputDevice_TypeDefinitionIndex = 42468u;
#pragma pack(push, 1)
class InputDevice : public ::Il2CppObject {
public:
    using AnalogSnapshotEntry = ::InControl::InputDevice__AnalogSnapshotEntry;
    using u_u_O = ::InControl::InputDevice__u_u_O;
    ::InControl::InputControl* cachedDPadRight; // 0x10
    ::InControl::InputControl* cachedAction3; // 0x18
    ::InControl::InputControl* cachedAction1; // 0x20
    ::InControl::InputControl* cachedLeftStickDown; // 0x28
    ::Il2CppArray<::InControl::InputDevice__AnalogSnapshotEntry>* m_AnalogSnapshot_k_u_BackingField; // 0x30
    ::Il2CppObject* m_Controls_k_u_BackingField; // 0x38
    ::InControl::InputControl* cachedAction2; // 0x40
    ::InControl::InputControl* cachedAction4; // 0x48
    ::InControl::InputControl* cachedRightCommand; // 0x50
    ::InControl::InputControl* cachedRightTrigger; // 0x58
    ::InControl::InputControl* cachedLeftTrigger; // 0x60
    ::InControl::InputControl* cachedLeftStickRight; // 0x68
    ::InControl::InputControl* cachedCommand; // 0x70
    ::InControl::InputControl* cachedRightStickRight; // 0x78
    ::InControl::InputControl* cachedRightStickX; // 0x80
    ::InControl::InputControl* cachedLeftStickLeft; // 0x88
    ::InControl::InputControl* cachedRightStickUp; // 0x90
    ::InControl::InputControl* cachedDPadDown; // 0x98
    ::InControl::InputControl* cachedRightStickDown; // 0xA0
    ::InControl::InputControl* cachedDPadY; // 0xA8
    ::InControl::TwoAxisInputControl* m_LeftStick_k_u_BackingField; // 0xB0
    ::InControl::InputControl* cachedRightStickY; // 0xB8
    ::InControl::InputControl* cachedRightBumper; // 0xC0
    ::InControl::TwoAxisInputControl* m_DPad_k_u_BackingField; // 0xC8
    ::Il2CppArray<::InControl::InputControl*>* m_ControlsByTarget_k_u_BackingField; // 0xD0
    ::System::String* m_Meta_k_u_BackingField; // 0xD8
    ::InControl::InputControl* leftCommandSource; // 0xE0
    ::InControl::TwoAxisInputControl* m_RightStick_k_u_BackingField; // 0xE8
    ::InControl::InputControl* cachedRightStickButton; // 0xF0
    ::InControl::InputControl* cachedLeftBumper; // 0xF8
    ::InControl::InputControl* cachedLeftStickButton; // 0x100
    ::InControl::InputControl* cachedRightStickLeft; // 0x108
    ::InControl::InputControl* cachedLeftStickY; // 0x110
    ::Il2CppList<::InControl::InputControl*>* controls; // 0x118
    ::InControl::InputControl* cachedLeftCommand; // 0x120
    ::InControl::InputControl* cachedLeftStickX; // 0x128
    ::System::String* m_Name_k_u_BackingField; // 0x130
    ::InControl::InputControl* cachedDPadUp; // 0x138
    ::InControl::InputControl* cachedDPadLeft; // 0x140
    ::InControl::InputControl* cachedLeftStickUp; // 0x148
    ::InControl::InputControl* rightCommandSource; // 0x150
    ::InControl::InputControl* cachedDPadX; // 0x158
    ::InControl::InputDeviceStyle m_DeviceStyle_k_u_BackingField; // 0x160
    ::InControl::InputDeviceClass m_DeviceClass_k_u_BackingField; // 0x164
    ::System::UInt64 m_LastInputTick_k_u_BackingField; // 0x168
    ::InControl::InputControlType m_LeftCommandControl_k_u_BackingField; // 0x170
    ::System::Int32 m_SortOrder_k_u_BackingField; // 0x174
    ::System::Boolean hasLeftCommandControl; // 0x178
    ::System::Boolean hasRightCommandControl; // 0x179
    ::System::Boolean m_IsAttached_k_u_BackingField; // 0x17A
    ::System::Boolean Passive; // 0x17B
    ::InControl::InputControlType m_RightCommandControl_k_u_BackingField; // 0x17C
    ::System::Guid m_GUID_k_u_BackingField; // 0x180
    ::System::Boolean m_RawSticks_k_u_BackingField; // 0x190
    ::System::Boolean m_IsActive_k_u_BackingField; // 0x191
    ::std::uint8_t _tail_pad_0x192[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::InControl::InputDevice** StaticGet_Null() noexcept {
        return reinterpret_cast<::InControl::InputDevice**>(::Il2CppClass::GetStaticFieldFromIndex(InputDevice_TypeDefinitionIndex, 0x3A070u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D993A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1D993B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1D993C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D99C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1D9937E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x1D9937F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Meta = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Meta { static constexpr ::std::uintptr_t rva = 0x1D993800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Meta"; using Fn = Fn_get_Meta; };
    ::System::String* get_Meta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_META_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_META_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Meta = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Meta { static constexpr ::std::uintptr_t rva = 0x1D993810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Meta"; using Fn = Fn_set_Meta; };
    ::System::Void set_Meta(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_SET_META_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_SET_META_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SortOrder = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortOrder { static constexpr ::std::uintptr_t rva = 0x1D993820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortOrder"; using Fn = Fn_get_SortOrder; };
    ::System::Int32 get_SortOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_SORTORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_SORTORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SortOrder = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SortOrder { static constexpr ::std::uintptr_t rva = 0x1D993830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SortOrder"; using Fn = Fn_set_SortOrder; };
    ::System::Void set_SortOrder(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_SET_SORTORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_SET_SORTORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeviceClass = ::InControl::InputDeviceClass (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeviceClass { static constexpr ::std::uintptr_t rva = 0x1D993840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeviceClass"; using Fn = Fn_get_DeviceClass; };
    ::InControl::InputDeviceClass get_DeviceClass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_DEVICECLASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputDeviceClass (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_DEVICECLASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeviceClass = ::System::Void (*)(void*, ::InControl::InputDeviceClass, const ::MethodInfo*);
    struct Hook_set_DeviceClass { static constexpr ::std::uintptr_t rva = 0x1D993850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeviceClass"; using Fn = Fn_set_DeviceClass; };
    ::System::Void set_DeviceClass(::InControl::InputDeviceClass a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_SET_DEVICECLASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputDeviceClass, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_SET_DEVICECLASS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeviceStyle = ::InControl::InputDeviceStyle (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeviceStyle { static constexpr ::std::uintptr_t rva = 0x1D993860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeviceStyle"; using Fn = Fn_get_DeviceStyle; };
    ::InControl::InputDeviceStyle get_DeviceStyle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_DEVICESTYLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputDeviceStyle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_DEVICESTYLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeviceStyle = ::System::Void (*)(void*, ::InControl::InputDeviceStyle, const ::MethodInfo*);
    struct Hook_set_DeviceStyle { static constexpr ::std::uintptr_t rva = 0x1D993870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeviceStyle"; using Fn = Fn_set_DeviceStyle; };
    ::System::Void set_DeviceStyle(::InControl::InputDeviceStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_SET_DEVICESTYLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputDeviceStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_SET_DEVICESTYLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GUID = ::System::Guid (*)(void*, const ::MethodInfo*);
    struct Hook_get_GUID { static constexpr ::std::uintptr_t rva = 0x1D993880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GUID"; using Fn = Fn_get_GUID; };
    ::System::Guid get_GUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_GUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Guid (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_GUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GUID = ::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*);
    struct Hook_set_GUID { static constexpr ::std::uintptr_t rva = 0x1D993890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GUID"; using Fn = Fn_set_GUID; };
    ::System::Void set_GUID(::System::Guid a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_SET_GUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_SET_GUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastInputTick = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastInputTick { static constexpr ::std::uintptr_t rva = 0x1D9938A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastInputTick"; using Fn = Fn_get_LastInputTick; };
    ::System::UInt64 get_LastInputTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_LASTINPUTTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_LASTINPUTTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastInputTick = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_LastInputTick { static constexpr ::std::uintptr_t rva = 0x1D9938B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastInputTick"; using Fn = Fn_set_LastInputTick; };
    ::System::Void set_LastInputTick(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_SET_LASTINPUTTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_SET_LASTINPUTTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0x1D9938C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsActive { static constexpr ::std::uintptr_t rva = 0x1D9938D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsActive"; using Fn = Fn_set_IsActive; };
    ::System::Void set_IsActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_SET_ISACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_SET_ISACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAttached = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAttached { static constexpr ::std::uintptr_t rva = 0x1D9938E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAttached"; using Fn = Fn_get_IsAttached; };
    ::System::Boolean get_IsAttached(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_ISATTACHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_ISATTACHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAttached = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAttached { static constexpr ::std::uintptr_t rva = 0x1D9938F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAttached"; using Fn = Fn_set_IsAttached; };
    ::System::Void set_IsAttached(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_SET_ISATTACHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_SET_ISATTACHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RawSticks = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RawSticks { static constexpr ::std::uintptr_t rva = 0x1D993900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RawSticks"; using Fn = Fn_get_RawSticks; };
    ::System::Boolean get_RawSticks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_RAWSTICKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_RAWSTICKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RawSticks = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_RawSticks { static constexpr ::std::uintptr_t rva = 0x1D993910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RawSticks"; using Fn = Fn_set_RawSticks; };
    ::System::Void set_RawSticks(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_SET_RAWSTICKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_SET_RAWSTICKS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Controls = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Controls { static constexpr ::std::uintptr_t rva = 0x1D993920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Controls"; using Fn = Fn_get_Controls; };
    ::Il2CppObject* get_Controls(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_CONTROLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_CONTROLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Controls = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Controls { static constexpr ::std::uintptr_t rva = 0x1D993930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Controls"; using Fn = Fn_set_Controls; };
    ::System::Void set_Controls(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_SET_CONTROLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_SET_CONTROLS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ControlsByTarget = ::Il2CppArray<::InControl::InputControl*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ControlsByTarget { static constexpr ::std::uintptr_t rva = 0x1D993940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ControlsByTarget"; using Fn = Fn_get_ControlsByTarget; };
    ::Il2CppArray<::InControl::InputControl*>* get_ControlsByTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_CONTROLSBYTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::InControl::InputControl*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_CONTROLSBYTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ControlsByTarget = ::System::Void (*)(void*, ::Il2CppArray<::InControl::InputControl*>*, const ::MethodInfo*);
    struct Hook_set_ControlsByTarget { static constexpr ::std::uintptr_t rva = 0x1D993950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ControlsByTarget"; using Fn = Fn_set_ControlsByTarget; };
    ::System::Void set_ControlsByTarget(::Il2CppArray<::InControl::InputControl*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_SET_CONTROLSBYTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::InControl::InputControl*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_SET_CONTROLSBYTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LeftStick = ::InControl::TwoAxisInputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftStick { static constexpr ::std::uintptr_t rva = 0x1D993960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftStick"; using Fn = Fn_get_LeftStick; };
    ::InControl::TwoAxisInputControl* get_LeftStick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_LEFTSTICK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::TwoAxisInputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_LEFTSTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LeftStick = ::System::Void (*)(void*, ::InControl::TwoAxisInputControl*, const ::MethodInfo*);
    struct Hook_set_LeftStick { static constexpr ::std::uintptr_t rva = 0x1D993970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeftStick"; using Fn = Fn_set_LeftStick; };
    ::System::Void set_LeftStick(::InControl::TwoAxisInputControl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_SET_LEFTSTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::TwoAxisInputControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_SET_LEFTSTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RightStick = ::InControl::TwoAxisInputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RightStick { static constexpr ::std::uintptr_t rva = 0x1D993980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RightStick"; using Fn = Fn_get_RightStick; };
    ::InControl::TwoAxisInputControl* get_RightStick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_RIGHTSTICK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::TwoAxisInputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_RIGHTSTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RightStick = ::System::Void (*)(void*, ::InControl::TwoAxisInputControl*, const ::MethodInfo*);
    struct Hook_set_RightStick { static constexpr ::std::uintptr_t rva = 0x1D993990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RightStick"; using Fn = Fn_set_RightStick; };
    ::System::Void set_RightStick(::InControl::TwoAxisInputControl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_SET_RIGHTSTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::TwoAxisInputControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_SET_RIGHTSTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DPad = ::InControl::TwoAxisInputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DPad { static constexpr ::std::uintptr_t rva = 0x1D9939A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DPad"; using Fn = Fn_get_DPad; };
    ::InControl::TwoAxisInputControl* get_DPad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_DPAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::TwoAxisInputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_DPAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DPad = ::System::Void (*)(void*, ::InControl::TwoAxisInputControl*, const ::MethodInfo*);
    struct Hook_set_DPad { static constexpr ::std::uintptr_t rva = 0x1D9939B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DPad"; using Fn = Fn_set_DPad; };
    ::System::Void set_DPad(::InControl::TwoAxisInputControl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_SET_DPAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::TwoAxisInputControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_SET_DPAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LeftCommandControl = ::InControl::InputControlType (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftCommandControl { static constexpr ::std::uintptr_t rva = 0x1D9939C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftCommandControl"; using Fn = Fn_get_LeftCommandControl; };
    ::InControl::InputControlType get_LeftCommandControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_LEFTCOMMANDCONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_LEFTCOMMANDCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LeftCommandControl = ::System::Void (*)(void*, ::InControl::InputControlType, const ::MethodInfo*);
    struct Hook_set_LeftCommandControl { static constexpr ::std::uintptr_t rva = 0x1D9939D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeftCommandControl"; using Fn = Fn_set_LeftCommandControl; };
    ::System::Void set_LeftCommandControl(::InControl::InputControlType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_SET_LEFTCOMMANDCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_SET_LEFTCOMMANDCONTROL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RightCommandControl = ::InControl::InputControlType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RightCommandControl { static constexpr ::std::uintptr_t rva = 0x1D9939E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RightCommandControl"; using Fn = Fn_get_RightCommandControl; };
    ::InControl::InputControlType get_RightCommandControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_RIGHTCOMMANDCONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_RIGHTCOMMANDCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RightCommandControl = ::System::Void (*)(void*, ::InControl::InputControlType, const ::MethodInfo*);
    struct Hook_set_RightCommandControl { static constexpr ::std::uintptr_t rva = 0x1D9939F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RightCommandControl"; using Fn = Fn_set_RightCommandControl; };
    ::System::Void set_RightCommandControl(::InControl::InputControlType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_SET_RIGHTCOMMANDCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_SET_RIGHTCOMMANDCONTROL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AnalogSnapshot = ::Il2CppArray<::InControl::InputDevice__AnalogSnapshotEntry>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnalogSnapshot { static constexpr ::std::uintptr_t rva = 0x1D993A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnalogSnapshot"; using Fn = Fn_get_AnalogSnapshot; };
    ::Il2CppArray<::InControl::InputDevice__AnalogSnapshotEntry>* get_AnalogSnapshot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_ANALOGSNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::InControl::InputDevice__AnalogSnapshotEntry>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_ANALOGSNAPSHOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AnalogSnapshot = ::System::Void (*)(void*, ::Il2CppArray<::InControl::InputDevice__AnalogSnapshotEntry>*, const ::MethodInfo*);
    struct Hook_set_AnalogSnapshot { static constexpr ::std::uintptr_t rva = 0x1D993A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AnalogSnapshot"; using Fn = Fn_set_AnalogSnapshot; };
    ::System::Void set_AnalogSnapshot(::Il2CppArray<::InControl::InputDevice__AnalogSnapshotEntry>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_SET_ANALOGSNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::InControl::InputDevice__AnalogSnapshotEntry>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_SET_ANALOGSNAPSHOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAttached = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAttached { static constexpr ::std::uintptr_t rva = 0x1D994540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAttached"; using Fn = Fn_OnAttached; };
    ::System::Void OnAttached(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_ONATTACHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_ONATTACHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDetached = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDetached { static constexpr ::std::uintptr_t rva = 0x1D994960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDetached"; using Fn = Fn_OnDetached; };
    ::System::Void OnDetached(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_ONDETACHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_ONDETACHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddAliasControls = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddAliasControls { static constexpr ::std::uintptr_t rva = 0x1D994550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAliasControls"; using Fn = Fn_AddAliasControls; };
    ::System::Void AddAliasControls(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_ADDALIASCONTROLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_ADDALIASCONTROLS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveAliasControls = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveAliasControls { static constexpr ::std::uintptr_t rva = 0x1D993D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAliasControls"; using Fn = Fn_RemoveAliasControls; };
    ::System::Void RemoveAliasControls(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_REMOVEALIASCONTROLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_REMOVEALIASCONTROLS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearControls = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearControls { static constexpr ::std::uintptr_t rva = 0x1D994E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearControls"; using Fn = Fn_ClearControls; };
    ::System::Void ClearControls(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_CLEARCONTROLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_CLEARCONTROLS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasControl = ::System::Boolean (*)(void*, ::InControl::InputControlType, const ::MethodInfo*);
    struct Hook_HasControl { static constexpr ::std::uintptr_t rva = 0x1D98BE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasControl"; using Fn = Fn_HasControl; };
    ::System::Boolean HasControl(::InControl::InputControlType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_HASCONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::InputControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_HASCONTROL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetControl = ::InControl::InputControl* (*)(void*, ::InControl::InputControlType, const ::MethodInfo*);
    struct Hook_GetControl { static constexpr ::std::uintptr_t rva = 0x1D98B1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetControl"; using Fn = Fn_GetControl; };
    ::InControl::InputControl* GetControl(::InControl::InputControlType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GETCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, ::InControl::InputControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GETCONTROL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Item = ::InControl::InputControl* (*)(void*, ::InControl::InputControlType, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x1D994F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::InControl::InputControl* get_Item(::InControl::InputControlType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, ::InControl::InputControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetInputControlTypeByName = ::InControl::InputControlType (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetInputControlTypeByName { static constexpr ::std::uintptr_t rva = 0x1D994FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInputControlTypeByName"; using Fn = Fn_GetInputControlTypeByName; };
    static ::InControl::InputControlType GetInputControlTypeByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GETINPUTCONTROLTYPEBYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlType (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GETINPUTCONTROLTYPEBYNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetControlByName = ::InControl::InputControl* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetControlByName { static constexpr ::std::uintptr_t rva = 0x1D995110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetControlByName"; using Fn = Fn_GetControlByName; };
    ::InControl::InputControl* GetControlByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GETCONTROLBYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GETCONTROLBYNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddControl = ::InControl::InputControl* (*)(void*, ::InControl::InputControlType, ::System::String*, const ::MethodInfo*);
    struct Hook_AddControl { static constexpr ::std::uintptr_t rva = 0x1D994A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddControl"; using Fn = Fn_AddControl; };
    ::InControl::InputControl* AddControl(::InControl::InputControlType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_ADDCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, ::InControl::InputControlType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_ADDCONTROL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddControl_2 = ::InControl::InputControl* (*)(void*, ::InControl::InputControlType, ::System::String*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_AddControl_2 { static constexpr ::std::uintptr_t rva = 0x1D995190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddControl"; using Fn = Fn_AddControl_2; };
    ::InControl::InputControl* AddControl_2(::InControl::InputControlType a1, ::System::String* a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_ADDCONTROL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, ::InControl::InputControlType, ::System::String*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_ADDCONTROL_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RemoveControl = ::System::Void (*)(void*, ::InControl::InputControlType, const ::MethodInfo*);
    struct Hook_RemoveControl { static constexpr ::std::uintptr_t rva = 0x1D994D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveControl"; using Fn = Fn_RemoveControl; };
    ::System::Void RemoveControl(::InControl::InputControlType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_REMOVECONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_REMOVECONTROL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearInputState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearInputState { static constexpr ::std::uintptr_t rva = 0x1D9951F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearInputState"; using Fn = Fn_ClearInputState; };
    ::System::Void ClearInputState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_CLEARINPUTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_CLEARINPUTSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateWithState = ::System::Void (*)(void*, ::InControl::InputControlType, ::System::Boolean, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateWithState { static constexpr ::std::uintptr_t rva = 0x1D9952E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateWithState"; using Fn = Fn_UpdateWithState; };
    ::System::Void UpdateWithState(::InControl::InputControlType a1, ::System::Boolean a2, ::System::UInt64 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_UPDATEWITHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputControlType, ::System::Boolean, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_UPDATEWITHSTATE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UpdateWithValue = ::System::Void (*)(void*, ::InControl::InputControlType, ::System::Single, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateWithValue { static constexpr ::std::uintptr_t rva = 0x1D995380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateWithValue"; using Fn = Fn_UpdateWithValue; };
    ::System::Void UpdateWithValue(::InControl::InputControlType a1, ::System::Single a2, ::System::UInt64 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_UPDATEWITHVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputControlType, ::System::Single, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_UPDATEWITHVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UpdateLeftStickWithValue = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateLeftStickWithValue { static constexpr ::std::uintptr_t rva = 0x1D995430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLeftStickWithValue"; using Fn = Fn_UpdateLeftStickWithValue; };
    ::System::Void UpdateLeftStickWithValue(::UnityEngine::Vector2 a1, ::System::UInt64 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_UPDATELEFTSTICKWITHVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_UPDATELEFTSTICKWITHVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_UpdateLeftStickWithRawValue = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateLeftStickWithRawValue { static constexpr ::std::uintptr_t rva = 0x1D995A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLeftStickWithRawValue"; using Fn = Fn_UpdateLeftStickWithRawValue; };
    ::System::Void UpdateLeftStickWithRawValue(::UnityEngine::Vector2 a1, ::System::UInt64 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_UPDATELEFTSTICKWITHRAWVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_UPDATELEFTSTICKWITHRAWVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CommitLeftStick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CommitLeftStick { static constexpr ::std::uintptr_t rva = 0x1D995DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommitLeftStick"; using Fn = Fn_CommitLeftStick; };
    ::System::Void CommitLeftStick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_COMMITLEFTSTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_COMMITLEFTSTICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateRightStickWithValue = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateRightStickWithValue { static constexpr ::std::uintptr_t rva = 0x1D996300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRightStickWithValue"; using Fn = Fn_UpdateRightStickWithValue; };
    ::System::Void UpdateRightStickWithValue(::UnityEngine::Vector2 a1, ::System::UInt64 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_UPDATERIGHTSTICKWITHVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_UPDATERIGHTSTICKWITHVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_UpdateRightStickWithRawValue = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateRightStickWithRawValue { static constexpr ::std::uintptr_t rva = 0x1D9968F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRightStickWithRawValue"; using Fn = Fn_UpdateRightStickWithRawValue; };
    ::System::Void UpdateRightStickWithRawValue(::UnityEngine::Vector2 a1, ::System::UInt64 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_UPDATERIGHTSTICKWITHRAWVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_UPDATERIGHTSTICKWITHRAWVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CommitRightStick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CommitRightStick { static constexpr ::std::uintptr_t rva = 0x1D996CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommitRightStick"; using Fn = Fn_CommitRightStick; };
    ::System::Void CommitRightStick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_COMMITRIGHTSTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_COMMITRIGHTSTICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1D997210u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_UPDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::System::UInt64 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_ProcessLeftStick = ::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_ProcessLeftStick { static constexpr ::std::uintptr_t rva = 0x1D997220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessLeftStick"; using Fn = Fn_ProcessLeftStick; };
    ::System::Void ProcessLeftStick(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_PROCESSLEFTSTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_PROCESSLEFTSTICK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ProcessRightStick = ::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_ProcessRightStick { static constexpr ::std::uintptr_t rva = 0x1D9980C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessRightStick"; using Fn = Fn_ProcessRightStick; };
    ::System::Void ProcessRightStick(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_PROCESSRIGHTSTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_PROCESSRIGHTSTICK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ProcessDPad = ::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_ProcessDPad { static constexpr ::std::uintptr_t rva = 0x1D998F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessDPad"; using Fn = Fn_ProcessDPad; };
    ::System::Void ProcessDPad(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_PROCESSDPAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_PROCESSDPAD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Commit = ::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_Commit { static constexpr ::std::uintptr_t rva = 0x1D99A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Commit"; using Fn = Fn_Commit; };
    ::System::Void Commit(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_COMMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_COMMIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LastInputAfter = ::System::Boolean (*)(void*, ::InControl::InputDevice*, const ::MethodInfo*);
    struct Hook_LastInputAfter { static constexpr ::std::uintptr_t rva = 0x1D99AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LastInputAfter"; using Fn = Fn_LastInputAfter; };
    ::System::Boolean LastInputAfter(::InControl::InputDevice* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_LASTINPUTAFTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::InputDevice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_LASTINPUTAFTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestActivation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestActivation { static constexpr ::std::uintptr_t rva = 0x1D99AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestActivation"; using Fn = Fn_RequestActivation; };
    ::System::Void RequestActivation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_REQUESTACTIVATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_REQUESTACTIVATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Vibrate = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Vibrate { static constexpr ::std::uintptr_t rva = 0x1D99ABB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Vibrate"; using Fn = Fn_Vibrate; };
    ::System::Void Vibrate(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_VIBRATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_VIBRATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Vibrate(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_Vibrate_2 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Vibrate_2 { static constexpr ::std::uintptr_t rva = 0x1D99ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Vibrate"; using Fn = Fn_Vibrate_2; };
    ::System::Void Vibrate_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_VIBRATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_VIBRATE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_VibrateTriggers = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_VibrateTriggers { static constexpr ::std::uintptr_t rva = 0x1D99AC60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "VibrateTriggers"; using Fn = Fn_VibrateTriggers; };
    ::System::Void VibrateTriggers(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_VIBRATETRIGGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_VIBRATETRIGGERS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_VibrateTriggers(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_StopVibration = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopVibration { static constexpr ::std::uintptr_t rva = 0x1D9949F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopVibration"; using Fn = Fn_StopVibration; };
    ::System::Void StopVibration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_STOPVIBRATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_STOPVIBRATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLightColor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetLightColor { static constexpr ::std::uintptr_t rva = 0x1D99AC70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "SetLightColor"; using Fn = Fn_SetLightColor; };
    ::System::Void SetLightColor(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_SETLIGHTCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_SETLIGHTCOLOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLightColor(::System::Single a1, ::System::Single a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_SetLightColor_2 = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetLightColor_2 { static constexpr ::std::uintptr_t rva = 0x1D99AC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLightColor"; using Fn = Fn_SetLightColor_2; };
    ::System::Void SetLightColor_2(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_SETLIGHTCOLOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_SETLIGHTCOLOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLightFlash = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetLightFlash { static constexpr ::std::uintptr_t rva = 0x1D99AD60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "SetLightFlash"; using Fn = Fn_SetLightFlash; };
    ::System::Void SetLightFlash(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_SETLIGHTFLASH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_SETLIGHTFLASH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLightFlash(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_StopLightFlash = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopLightFlash { static constexpr ::std::uintptr_t rva = 0x1D99AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopLightFlash"; using Fn = Fn_StopLightFlash; };
    ::System::Void StopLightFlash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_STOPLIGHTFLASH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_STOPLIGHTFLASH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSupportedOnThisPlatform = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSupportedOnThisPlatform { static constexpr ::std::uintptr_t rva = 0x1D99AE00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IsSupportedOnThisPlatform"; using Fn = Fn_get_IsSupportedOnThisPlatform; };
    ::System::Boolean get_IsSupportedOnThisPlatform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_ISSUPPORTEDONTHISPLATFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_ISSUPPORTEDONTHISPLATFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSupportedOnThisPlatform() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IsKnown = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsKnown { static constexpr ::std::uintptr_t rva = 0x1D99AE10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IsKnown"; using Fn = Fn_get_IsKnown; };
    ::System::Boolean get_IsKnown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_ISKNOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_ISKNOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsKnown() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_IsUnknown = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnknown { static constexpr ::std::uintptr_t rva = 0x1D98C320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnknown"; using Fn = Fn_get_IsUnknown; };
    ::System::Boolean get_IsUnknown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_ISUNKNOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_ISUNKNOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MenuIsPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MenuIsPressed { static constexpr ::std::uintptr_t rva = 0x1D99AE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MenuIsPressed"; using Fn = Fn_get_MenuIsPressed; };
    ::System::Boolean get_MenuIsPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_MENUISPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_MENUISPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MenuWasPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MenuWasPressed { static constexpr ::std::uintptr_t rva = 0x1D99AF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MenuWasPressed"; using Fn = Fn_get_MenuWasPressed; };
    ::System::Boolean get_MenuWasPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_MENUWASPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_MENUWASPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MenuWasReleased = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MenuWasReleased { static constexpr ::std::uintptr_t rva = 0x1D99B090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MenuWasReleased"; using Fn = Fn_get_MenuWasReleased; };
    ::System::Boolean get_MenuWasReleased(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_MENUWASRELEASED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_MENUWASRELEASED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CommandIsPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CommandIsPressed { static constexpr ::std::uintptr_t rva = 0x1D99B1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CommandIsPressed"; using Fn = Fn_get_CommandIsPressed; };
    ::System::Boolean get_CommandIsPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_COMMANDISPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_COMMANDISPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CommandWasPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CommandWasPressed { static constexpr ::std::uintptr_t rva = 0x1D99B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CommandWasPressed"; using Fn = Fn_get_CommandWasPressed; };
    ::System::Boolean get_CommandWasPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_COMMANDWASPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_COMMANDWASPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CommandWasReleased = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CommandWasReleased { static constexpr ::std::uintptr_t rva = 0x1D99B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CommandWasReleased"; using Fn = Fn_get_CommandWasReleased; };
    ::System::Boolean get_CommandWasReleased(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_COMMANDWASRELEASED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_COMMANDWASRELEASED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnyButton = ::InControl::InputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnyButton { static constexpr ::std::uintptr_t rva = 0x1D99B580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnyButton"; using Fn = Fn_get_AnyButton; };
    ::InControl::InputControl* get_AnyButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_ANYBUTTON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_ANYBUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnyButtonIsPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnyButtonIsPressed { static constexpr ::std::uintptr_t rva = 0x1D99B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnyButtonIsPressed"; using Fn = Fn_get_AnyButtonIsPressed; };
    ::System::Boolean get_AnyButtonIsPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_ANYBUTTONISPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_ANYBUTTONISPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnyButtonWasPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnyButtonWasPressed { static constexpr ::std::uintptr_t rva = 0x1D99B6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnyButtonWasPressed"; using Fn = Fn_get_AnyButtonWasPressed; };
    ::System::Boolean get_AnyButtonWasPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_ANYBUTTONWASPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_ANYBUTTONWASPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnyControlWasPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnyControlWasPressed { static constexpr ::std::uintptr_t rva = 0x1D99B770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnyControlWasPressed"; using Fn = Fn_get_AnyControlWasPressed; };
    ::System::Boolean get_AnyControlWasPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_ANYCONTROLWASPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_ANYCONTROLWASPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnyButtonWasReleased = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnyButtonWasReleased { static constexpr ::std::uintptr_t rva = 0x1D99B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnyButtonWasReleased"; using Fn = Fn_get_AnyButtonWasReleased; };
    ::System::Boolean get_AnyButtonWasReleased(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_ANYBUTTONWASRELEASED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_ANYBUTTONWASRELEASED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnyControlWasReleased = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnyControlWasReleased { static constexpr ::std::uintptr_t rva = 0x1D99B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnyControlWasReleased"; using Fn = Fn_get_AnyControlWasReleased; };
    ::System::Boolean get_AnyControlWasReleased(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_ANYCONTROLWASRELEASED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_ANYCONTROLWASRELEASED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Direction = ::InControl::TwoAxisInputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Direction { static constexpr ::std::uintptr_t rva = 0x1D990110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Direction"; using Fn = Fn_get_Direction; };
    ::InControl::TwoAxisInputControl* get_Direction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_DIRECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::TwoAxisInputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_DIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeftStickUp = ::InControl::InputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftStickUp { static constexpr ::std::uintptr_t rva = 0x1D995910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftStickUp"; using Fn = Fn_get_LeftStickUp; };
    ::InControl::InputControl* get_LeftStickUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_LEFTSTICKUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_LEFTSTICKUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeftStickDown = ::InControl::InputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftStickDown { static constexpr ::std::uintptr_t rva = 0x1D995990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftStickDown"; using Fn = Fn_get_LeftStickDown; };
    ::InControl::InputControl* get_LeftStickDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_LEFTSTICKDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_LEFTSTICKDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeftStickLeft = ::InControl::InputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftStickLeft { static constexpr ::std::uintptr_t rva = 0x1D995820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftStickLeft"; using Fn = Fn_get_LeftStickLeft; };
    ::InControl::InputControl* get_LeftStickLeft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_LEFTSTICKLEFT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_LEFTSTICKLEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeftStickRight = ::InControl::InputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftStickRight { static constexpr ::std::uintptr_t rva = 0x1D9958A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftStickRight"; using Fn = Fn_get_LeftStickRight; };
    ::InControl::InputControl* get_LeftStickRight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_LEFTSTICKRIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_LEFTSTICKRIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RightStickUp = ::InControl::InputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RightStickUp { static constexpr ::std::uintptr_t rva = 0x1D9967F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RightStickUp"; using Fn = Fn_get_RightStickUp; };
    ::InControl::InputControl* get_RightStickUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_RIGHTSTICKUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_RIGHTSTICKUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RightStickDown = ::InControl::InputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RightStickDown { static constexpr ::std::uintptr_t rva = 0x1D996870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RightStickDown"; using Fn = Fn_get_RightStickDown; };
    ::InControl::InputControl* get_RightStickDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_RIGHTSTICKDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_RIGHTSTICKDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RightStickLeft = ::InControl::InputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RightStickLeft { static constexpr ::std::uintptr_t rva = 0x1D996700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RightStickLeft"; using Fn = Fn_get_RightStickLeft; };
    ::InControl::InputControl* get_RightStickLeft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_RIGHTSTICKLEFT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_RIGHTSTICKLEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RightStickRight = ::InControl::InputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RightStickRight { static constexpr ::std::uintptr_t rva = 0x1D996780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RightStickRight"; using Fn = Fn_get_RightStickRight; };
    ::InControl::InputControl* get_RightStickRight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_RIGHTSTICKRIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_RIGHTSTICKRIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DPadUp = ::InControl::InputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DPadUp { static constexpr ::std::uintptr_t rva = 0x1D999ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DPadUp"; using Fn = Fn_get_DPadUp; };
    ::InControl::InputControl* get_DPadUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_DPADUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_DPADUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DPadDown = ::InControl::InputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DPadDown { static constexpr ::std::uintptr_t rva = 0x1D999E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DPadDown"; using Fn = Fn_get_DPadDown; };
    ::InControl::InputControl* get_DPadDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_DPADDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_DPADDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DPadLeft = ::InControl::InputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DPadLeft { static constexpr ::std::uintptr_t rva = 0x1D999D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DPadLeft"; using Fn = Fn_get_DPadLeft; };
    ::InControl::InputControl* get_DPadLeft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_DPADLEFT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_DPADLEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DPadRight = ::InControl::InputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DPadRight { static constexpr ::std::uintptr_t rva = 0x1D999DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DPadRight"; using Fn = Fn_get_DPadRight; };
    ::InControl::InputControl* get_DPadRight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_DPADRIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_DPADRIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Action1 = ::InControl::InputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Action1 { static constexpr ::std::uintptr_t rva = 0x1D99B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Action1"; using Fn = Fn_get_Action1; };
    ::InControl::InputControl* get_Action1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_ACTION1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_ACTION1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Action2 = ::InControl::InputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Action2 { static constexpr ::std::uintptr_t rva = 0x1D99B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Action2"; using Fn = Fn_get_Action2; };
    ::InControl::InputControl* get_Action2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_ACTION2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_ACTION2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Action3 = ::InControl::InputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Action3 { static constexpr ::std::uintptr_t rva = 0x1D99BA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Action3"; using Fn = Fn_get_Action3; };
    ::InControl::InputControl* get_Action3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_ACTION3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_ACTION3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Action4 = ::InControl::InputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Action4 { static constexpr ::std::uintptr_t rva = 0x1D99BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Action4"; using Fn = Fn_get_Action4; };
    ::InControl::InputControl* get_Action4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_ACTION4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_ACTION4_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeftTrigger = ::InControl::InputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftTrigger { static constexpr ::std::uintptr_t rva = 0x1D99BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftTrigger"; using Fn = Fn_get_LeftTrigger; };
    ::InControl::InputControl* get_LeftTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_LEFTTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_LEFTTRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RightTrigger = ::InControl::InputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RightTrigger { static constexpr ::std::uintptr_t rva = 0x1D99BB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RightTrigger"; using Fn = Fn_get_RightTrigger; };
    ::InControl::InputControl* get_RightTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_RIGHTTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_RIGHTTRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeftBumper = ::InControl::InputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftBumper { static constexpr ::std::uintptr_t rva = 0x1D99BBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftBumper"; using Fn = Fn_get_LeftBumper; };
    ::InControl::InputControl* get_LeftBumper(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_LEFTBUMPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_LEFTBUMPER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RightBumper = ::InControl::InputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RightBumper { static constexpr ::std::uintptr_t rva = 0x1D99BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RightBumper"; using Fn = Fn_get_RightBumper; };
    ::InControl::InputControl* get_RightBumper(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_RIGHTBUMPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_RIGHTBUMPER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeftStickButton = ::InControl::InputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftStickButton { static constexpr ::std::uintptr_t rva = 0x1D99BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftStickButton"; using Fn = Fn_get_LeftStickButton; };
    ::InControl::InputControl* get_LeftStickButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_LEFTSTICKBUTTON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_LEFTSTICKBUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RightStickButton = ::InControl::InputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RightStickButton { static constexpr ::std::uintptr_t rva = 0x1D99BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RightStickButton"; using Fn = Fn_get_RightStickButton; };
    ::InControl::InputControl* get_RightStickButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_RIGHTSTICKBUTTON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_RIGHTSTICKBUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeftStickX = ::InControl::InputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftStickX { static constexpr ::std::uintptr_t rva = 0x1D997FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftStickX"; using Fn = Fn_get_LeftStickX; };
    ::InControl::InputControl* get_LeftStickX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_LEFTSTICKX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_LEFTSTICKX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeftStickY = ::InControl::InputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftStickY { static constexpr ::std::uintptr_t rva = 0x1D998040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftStickY"; using Fn = Fn_get_LeftStickY; };
    ::InControl::InputControl* get_LeftStickY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_LEFTSTICKY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_LEFTSTICKY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RightStickX = ::InControl::InputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RightStickX { static constexpr ::std::uintptr_t rva = 0x1D998E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RightStickX"; using Fn = Fn_get_RightStickX; };
    ::InControl::InputControl* get_RightStickX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_RIGHTSTICKX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_RIGHTSTICKX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RightStickY = ::InControl::InputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RightStickY { static constexpr ::std::uintptr_t rva = 0x1D998EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RightStickY"; using Fn = Fn_get_RightStickY; };
    ::InControl::InputControl* get_RightStickY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_RIGHTSTICKY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_RIGHTSTICKY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DPadX = ::InControl::InputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DPadX { static constexpr ::std::uintptr_t rva = 0x1D999F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DPadX"; using Fn = Fn_get_DPadX; };
    ::InControl::InputControl* get_DPadX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_DPADX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_DPADX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DPadY = ::InControl::InputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DPadY { static constexpr ::std::uintptr_t rva = 0x1D999FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DPadY"; using Fn = Fn_get_DPadY; };
    ::InControl::InputControl* get_DPadY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_DPADY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_DPADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Command = ::InControl::InputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Command { static constexpr ::std::uintptr_t rva = 0x1D99A9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Command"; using Fn = Fn_get_Command; };
    ::InControl::InputControl* get_Command(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_COMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_COMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeftCommand = ::InControl::InputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftCommand { static constexpr ::std::uintptr_t rva = 0x1D99AA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftCommand"; using Fn = Fn_get_LeftCommand; };
    ::InControl::InputControl* get_LeftCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_LEFTCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_LEFTCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RightCommand = ::InControl::InputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RightCommand { static constexpr ::std::uintptr_t rva = 0x1D99AAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RightCommand"; using Fn = Fn_get_RightCommand; };
    ::InControl::InputControl* get_RightCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_RIGHTCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_RIGHTCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ExpireControlCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExpireControlCache { static constexpr ::std::uintptr_t rva = 0x1D994D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExpireControlCache"; using Fn = Fn_ExpireControlCache; };
    ::System::Void ExpireControlCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_EXPIRECONTROLCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_EXPIRECONTROLCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NumUnknownAnalogs = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NumUnknownAnalogs { static constexpr ::std::uintptr_t rva = 0x1D99BDF0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_NumUnknownAnalogs"; using Fn = Fn_get_NumUnknownAnalogs; };
    ::System::Int32 get_NumUnknownAnalogs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_NUMUNKNOWNANALOGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_NUMUNKNOWNANALOGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_NumUnknownAnalogs() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_NumUnknownButtons = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NumUnknownButtons { static constexpr ::std::uintptr_t rva = 0x1D99BE00u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_NumUnknownButtons"; using Fn = Fn_get_NumUnknownButtons; };
    ::System::Int32 get_NumUnknownButtons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GET_NUMUNKNOWNBUTTONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GET_NUMUNKNOWNBUTTONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_NumUnknownButtons() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_ReadRawButtonState = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReadRawButtonState { static constexpr ::std::uintptr_t rva = 0x1D99BE10u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ReadRawButtonState"; using Fn = Fn_ReadRawButtonState; };
    ::System::Boolean ReadRawButtonState(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_READRAWBUTTONSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_READRAWBUTTONSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ReadRawButtonState(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_ReadRawAnalogValue = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReadRawAnalogValue { static constexpr ::std::uintptr_t rva = 0x1D99BE20u; static constexpr int slot = 14; static constexpr ::std::string_view name = "ReadRawAnalogValue"; using Fn = Fn_ReadRawAnalogValue; };
    ::System::Single ReadRawAnalogValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_READRAWANALOGVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_READRAWANALOGVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_ReadRawAnalogValue(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_TakeSnapshot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TakeSnapshot { static constexpr ::std::uintptr_t rva = 0x1D99BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeSnapshot"; using Fn = Fn_TakeSnapshot; };
    ::System::Void TakeSnapshot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_TAKESNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_TAKESNAPSHOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFirstPressedAnalog = ::InControl::UnknownDeviceControl (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstPressedAnalog { static constexpr ::std::uintptr_t rva = 0x1D99C0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstPressedAnalog"; using Fn = Fn_GetFirstPressedAnalog; };
    ::InControl::UnknownDeviceControl GetFirstPressedAnalog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GETFIRSTPRESSEDANALOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::UnknownDeviceControl (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GETFIRSTPRESSEDANALOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFirstPressedButton = ::InControl::UnknownDeviceControl (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstPressedButton { static constexpr ::std::uintptr_t rva = 0x1D99C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstPressedButton"; using Fn = Fn_GetFirstPressedButton; };
    ::InControl::UnknownDeviceControl GetFirstPressedButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_GETFIRSTPRESSEDBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::UnknownDeviceControl (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_GETFIRSTPRESSEDBUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InputDevice) == 0x198, "InputDevice size mismatch");
static_assert(offsetof(InputDevice, cachedDPadRight) == 0x10, "InputDevice.cachedDPadRight offset mismatch");
static_assert(offsetof(InputDevice, cachedAction3) == 0x18, "InputDevice.cachedAction3 offset mismatch");
static_assert(offsetof(InputDevice, cachedAction1) == 0x20, "InputDevice.cachedAction1 offset mismatch");
static_assert(offsetof(InputDevice, cachedLeftStickDown) == 0x28, "InputDevice.cachedLeftStickDown offset mismatch");
static_assert(offsetof(InputDevice, m_AnalogSnapshot_k_u_BackingField) == 0x30, "InputDevice.m_AnalogSnapshot_k_u_BackingField offset mismatch");
static_assert(offsetof(InputDevice, m_Controls_k_u_BackingField) == 0x38, "InputDevice.m_Controls_k_u_BackingField offset mismatch");
static_assert(offsetof(InputDevice, cachedAction2) == 0x40, "InputDevice.cachedAction2 offset mismatch");
static_assert(offsetof(InputDevice, cachedAction4) == 0x48, "InputDevice.cachedAction4 offset mismatch");
static_assert(offsetof(InputDevice, cachedRightCommand) == 0x50, "InputDevice.cachedRightCommand offset mismatch");
static_assert(offsetof(InputDevice, cachedRightTrigger) == 0x58, "InputDevice.cachedRightTrigger offset mismatch");
static_assert(offsetof(InputDevice, cachedLeftTrigger) == 0x60, "InputDevice.cachedLeftTrigger offset mismatch");
static_assert(offsetof(InputDevice, cachedLeftStickRight) == 0x68, "InputDevice.cachedLeftStickRight offset mismatch");
static_assert(offsetof(InputDevice, cachedCommand) == 0x70, "InputDevice.cachedCommand offset mismatch");
static_assert(offsetof(InputDevice, cachedRightStickRight) == 0x78, "InputDevice.cachedRightStickRight offset mismatch");
static_assert(offsetof(InputDevice, cachedRightStickX) == 0x80, "InputDevice.cachedRightStickX offset mismatch");
static_assert(offsetof(InputDevice, cachedLeftStickLeft) == 0x88, "InputDevice.cachedLeftStickLeft offset mismatch");
static_assert(offsetof(InputDevice, cachedRightStickUp) == 0x90, "InputDevice.cachedRightStickUp offset mismatch");
static_assert(offsetof(InputDevice, cachedDPadDown) == 0x98, "InputDevice.cachedDPadDown offset mismatch");
static_assert(offsetof(InputDevice, cachedRightStickDown) == 0xA0, "InputDevice.cachedRightStickDown offset mismatch");
static_assert(offsetof(InputDevice, cachedDPadY) == 0xA8, "InputDevice.cachedDPadY offset mismatch");
static_assert(offsetof(InputDevice, m_LeftStick_k_u_BackingField) == 0xB0, "InputDevice.m_LeftStick_k_u_BackingField offset mismatch");
static_assert(offsetof(InputDevice, cachedRightStickY) == 0xB8, "InputDevice.cachedRightStickY offset mismatch");
static_assert(offsetof(InputDevice, cachedRightBumper) == 0xC0, "InputDevice.cachedRightBumper offset mismatch");
static_assert(offsetof(InputDevice, m_DPad_k_u_BackingField) == 0xC8, "InputDevice.m_DPad_k_u_BackingField offset mismatch");
static_assert(offsetof(InputDevice, m_ControlsByTarget_k_u_BackingField) == 0xD0, "InputDevice.m_ControlsByTarget_k_u_BackingField offset mismatch");
static_assert(offsetof(InputDevice, m_Meta_k_u_BackingField) == 0xD8, "InputDevice.m_Meta_k_u_BackingField offset mismatch");
static_assert(offsetof(InputDevice, leftCommandSource) == 0xE0, "InputDevice.leftCommandSource offset mismatch");
static_assert(offsetof(InputDevice, m_RightStick_k_u_BackingField) == 0xE8, "InputDevice.m_RightStick_k_u_BackingField offset mismatch");
static_assert(offsetof(InputDevice, cachedRightStickButton) == 0xF0, "InputDevice.cachedRightStickButton offset mismatch");
static_assert(offsetof(InputDevice, cachedLeftBumper) == 0xF8, "InputDevice.cachedLeftBumper offset mismatch");
static_assert(offsetof(InputDevice, cachedLeftStickButton) == 0x100, "InputDevice.cachedLeftStickButton offset mismatch");
static_assert(offsetof(InputDevice, cachedRightStickLeft) == 0x108, "InputDevice.cachedRightStickLeft offset mismatch");
static_assert(offsetof(InputDevice, cachedLeftStickY) == 0x110, "InputDevice.cachedLeftStickY offset mismatch");
static_assert(offsetof(InputDevice, controls) == 0x118, "InputDevice.controls offset mismatch");
static_assert(offsetof(InputDevice, cachedLeftCommand) == 0x120, "InputDevice.cachedLeftCommand offset mismatch");
static_assert(offsetof(InputDevice, cachedLeftStickX) == 0x128, "InputDevice.cachedLeftStickX offset mismatch");
static_assert(offsetof(InputDevice, m_Name_k_u_BackingField) == 0x130, "InputDevice.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(InputDevice, cachedDPadUp) == 0x138, "InputDevice.cachedDPadUp offset mismatch");
static_assert(offsetof(InputDevice, cachedDPadLeft) == 0x140, "InputDevice.cachedDPadLeft offset mismatch");
static_assert(offsetof(InputDevice, cachedLeftStickUp) == 0x148, "InputDevice.cachedLeftStickUp offset mismatch");
static_assert(offsetof(InputDevice, rightCommandSource) == 0x150, "InputDevice.rightCommandSource offset mismatch");
static_assert(offsetof(InputDevice, cachedDPadX) == 0x158, "InputDevice.cachedDPadX offset mismatch");
static_assert(offsetof(InputDevice, m_DeviceStyle_k_u_BackingField) == 0x160, "InputDevice.m_DeviceStyle_k_u_BackingField offset mismatch");
static_assert(offsetof(InputDevice, m_DeviceClass_k_u_BackingField) == 0x164, "InputDevice.m_DeviceClass_k_u_BackingField offset mismatch");
static_assert(offsetof(InputDevice, m_LastInputTick_k_u_BackingField) == 0x168, "InputDevice.m_LastInputTick_k_u_BackingField offset mismatch");
static_assert(offsetof(InputDevice, m_LeftCommandControl_k_u_BackingField) == 0x170, "InputDevice.m_LeftCommandControl_k_u_BackingField offset mismatch");
static_assert(offsetof(InputDevice, m_SortOrder_k_u_BackingField) == 0x174, "InputDevice.m_SortOrder_k_u_BackingField offset mismatch");
static_assert(offsetof(InputDevice, hasLeftCommandControl) == 0x178, "InputDevice.hasLeftCommandControl offset mismatch");
static_assert(offsetof(InputDevice, hasRightCommandControl) == 0x179, "InputDevice.hasRightCommandControl offset mismatch");
static_assert(offsetof(InputDevice, m_IsAttached_k_u_BackingField) == 0x17A, "InputDevice.m_IsAttached_k_u_BackingField offset mismatch");
static_assert(offsetof(InputDevice, Passive) == 0x17B, "InputDevice.Passive offset mismatch");
static_assert(offsetof(InputDevice, m_RightCommandControl_k_u_BackingField) == 0x17C, "InputDevice.m_RightCommandControl_k_u_BackingField offset mismatch");
static_assert(offsetof(InputDevice, m_GUID_k_u_BackingField) == 0x180, "InputDevice.m_GUID_k_u_BackingField offset mismatch");
static_assert(offsetof(InputDevice, m_RawSticks_k_u_BackingField) == 0x190, "InputDevice.m_RawSticks_k_u_BackingField offset mismatch");
static_assert(offsetof(InputDevice, m_IsActive_k_u_BackingField) == 0x191, "InputDevice.m_IsActive_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/AlleyPackController__AlleyJoyStickState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/AlleyPackController__AlleyPackInputPosParam.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xD579A70)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ADDALLEYPACKSHIP_OFFSET UNITYSDK_OFFSET(0xD571160)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_REMOVESHIP_OFFSET UNITYSDK_OFFSET(0xD571750)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ADDALLEYGOOD_OFFSET UNITYSDK_OFFSET(0xD571850)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_GETALLEYPLACINGSHIPINFO_OFFSET UNITYSDK_OFFSET(0xD571D20)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_INITALLEYPACKCMPTCONTAINER_OFFSET UNITYSDK_OFFSET(0xD571D70)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_INITALLEYPACKGRID_OFFSET UNITYSDK_OFFSET(0xD571E00)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_INITSHIPCOLLISIONCOMPONENT_OFFSET UNITYSDK_OFFSET(0xD5714C0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_REMOVECURSHIP_OFFSET UNITYSDK_OFFSET(0xD5717E0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_REMOVEALLGOODS_OFFSET UNITYSDK_OFFSET(0xD572130)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_REMOVESHIPCOLLISIONCOMPONENT_OFFSET UNITYSDK_OFFSET(0xD572260)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_DISPOSEALLEYPACKCMPTCONTAINER_OFFSET UNITYSDK_OFFSET(0xD572300)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_DISPOSEALLEYPACKGRID_OFFSET UNITYSDK_OFFSET(0xD572410)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ADDALLEYPACKCMPT_INTERNAL_OFFSET UNITYSDK_OFFSET(0xD5713A0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_REMOVEALLEYPACKCMPT_INTERNAL_OFFSET UNITYSDK_OFFSET(0xD572000)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ADDALLEYPACKGOODDATA_OFFSET UNITYSDK_OFFSET(0xD571970)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_REMOVEALLEYPACKGOODDATA_OFFSET UNITYSDK_OFFSET(0xD5724B0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_GET_SHIPDATA_OFFSET UNITYSDK_OFFSET(0xD572540)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_GET_ALLGOODDATADICT_OFFSET UNITYSDK_OFFSET(0xD572550)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_SETLAYERRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD572560)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_SHOWFINISHORDEREFFECT_OFFSET UNITYSDK_OFFSET(0xD5729D0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_INITEFFECTASSET_OFFSET UNITYSDK_OFFSET(0xD572DC0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_RELEASEEFFECTASSET_OFFSET UNITYSDK_OFFSET(0xD572E70)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_LOADFINISHORDEREFFECT_OFFSET UNITYSDK_OFFSET(0xD572C20)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_UPDATEDRAGMOUSEPOSOFFSET_OFFSET UNITYSDK_OFFSET(0xD569AB0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_CLEARDRAGMOUSEPOSOFFSET_OFFSET UNITYSDK_OFFSET(0xD569A50)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TICK_OFFSET UNITYSDK_OFFSET(0xD572F00)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TICKMOUSEINPUT_OFFSET UNITYSDK_OFFSET(0xD572F60)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TICKMOUSEINPUTPOSCAL_OFFSET UNITYSDK_OFFSET(0xD572FB0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_LATETICK_OFFSET UNITYSDK_OFFSET(0xD573270)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_GETINTERSECTADJUSTYPOS_OFFSET UNITYSDK_OFFSET(0xD56DFE0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_GETINTERSECTBOUND_OFFSET UNITYSDK_OFFSET(0xD573AA0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_REGISTERCONTROLLERJOYSTICK_OFFSET UNITYSDK_OFFSET(0xD573EC0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_UNREGISTERCONTROLLERJOYSTICK_OFFSET UNITYSDK_OFFSET(0xD574400)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_RESETCURSORPOS_OFFSET UNITYSDK_OFFSET(0xD574200)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ONCONTROLLERPRESSMENUCONFIRM_OFFSET UNITYSDK_OFFSET(0xD574600)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ONCONTROLLERREMOVE_OFFSET UNITYSDK_OFFSET(0xD574D30)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ONCONTROLLERPRESSRT_OFFSET UNITYSDK_OFFSET(0xD574E60)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ONCONTROLLERPRESSMENUCANCEL_OFFSET UNITYSDK_OFFSET(0xD575140)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TICKGAMEPADINPUT_OFFSET UNITYSDK_OFFSET(0xD573730)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TICKJOYSTICKMOVECMPT_OFFSET UNITYSDK_OFFSET(0xD575180)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRYSELECT_OFFSET UNITYSDK_OFFSET(0xD575450)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_GETCURMOUSEHOVERCMPT_OFFSET UNITYSDK_OFFSET(0xD575740)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRYSTARTDRAG_OFFSET UNITYSDK_OFFSET(0xD574B90)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRYENDDRAG_OFFSET UNITYSDK_OFFSET(0xD575AB0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TICKINPUT_OFFSET UNITYSDK_OFFSET(0xD5734E0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_REFRESHJOYSTICKFACTOR_OFFSET UNITYSDK_OFFSET(0xD576150)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_PROCESSSELECTITEM_OFFSET UNITYSDK_OFFSET(0xD576250)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_PROCESSDRAG_OFFSET UNITYSDK_OFFSET(0xD576540)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_PROCESSENDDRAG_OFFSET UNITYSDK_OFFSET(0xD5766E0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_INITINPUTMANAGER_OFFSET UNITYSDK_OFFSET(0xD5767C0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_UNINITINPUTMANAGER_OFFSET UNITYSDK_OFFSET(0xD576840)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ADJUSTPOSFROMMOUSE_OFFSET UNITYSDK_OFFSET(0xD571B00)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_RESETINPUTPOSPARAM_OFFSET UNITYSDK_OFFSET(0xD5768C0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ONALLEYPACKENABLE3DCONTROL_OFFSET UNITYSDK_OFFSET(0xD5769B0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_SWITCHJOYSTICKSTATE_OFFSET UNITYSDK_OFFSET(0xD576A70)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TICKREFRESHCURSORSTATE_OFFSET UNITYSDK_OFFSET(0xD573780)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_GETVIRTUALCURSOR_OFFSET UNITYSDK_OFFSET(0xD576B10)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ISCURSORPOINTGOOD_OFFSET UNITYSDK_OFFSET(0xD576BA0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_GET_CURJOYSTICKSTATE_OFFSET UNITYSDK_OFFSET(0xD576C10)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_SET_CURJOYSTICKSTATE_OFFSET UNITYSDK_OFFSET(0xD576C20)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xD576C30)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD576E30)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xD577070)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xD577100)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_SWITCHSELECTTARGET_OFFSET UNITYSDK_OFFSET(0xD5755C0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_BEGINDRAGTARGET_OFFSET UNITYSDK_OFFSET(0xD575910)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRYENDDRAG_OFFSET_2 UNITYSDK_OFFSET(0xD577B80)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRYAUTOSETTLE_OFFSET UNITYSDK_OFFSET(0xD577BD0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_REMOVECURGOOD_OFFSET UNITYSDK_OFFSET(0xD574D90)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ROTATECURGOOD_OFFSET UNITYSDK_OFFSET(0xD574EC0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ISINSELECTGROUP_OFFSET UNITYSDK_OFFSET(0xD573C90)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ENDDRAG_OFFSET UNITYSDK_OFFSET(0xD5748A0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_SELECTGOOD_OFFSET UNITYSDK_OFFSET(0xD576730)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_UNSELECTCURGOOD_OFFSET UNITYSDK_OFFSET(0xD574A10)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_SETTLEGOOD_OFFSET UNITYSDK_OFFSET(0xD570AF0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_CANCELSETTLECURGOOD_OFFSET UNITYSDK_OFFSET(0xD577430)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_COMBINEGOOD_OFFSET UNITYSDK_OFFSET(0xD56FC90)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_CLEARSHIP_OFFSET UNITYSDK_OFFSET(0xD571220)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ROTATESHIP_OFFSET UNITYSDK_OFFSET(0xD578DB0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_REGISTERGOODOPERATIONCALLBACK_OFFSET UNITYSDK_OFFSET(0xD5790E0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ADDUIAREA_OFFSET UNITYSDK_OFFSET(0xD5791D0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_CLEARUIAREA_OFFSET UNITYSDK_OFFSET(0xD579290)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_RESETCURSORPOS_OFFSET_2 UNITYSDK_OFFSET(0xD579310)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRIGGERGOODSELECTCALLBACK_OFFSET UNITYSDK_OFFSET(0xD5773B0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRIGGERGOODONDRAGSTARTCALLBACK_OFFSET UNITYSDK_OFFSET(0xD5758A0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRIGGERGOODONDRAGENDCALLBACK_OFFSET UNITYSDK_OFFSET(0xD5784E0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRIGGERGOODADDCALLBACK_OFFSET UNITYSDK_OFFSET(0xD571CB0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRIGGERGOODREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xD578BF0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRIGGERGOODSETTLECALLBACK_OFFSET UNITYSDK_OFFSET(0xD579360)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRIGGERGOODCANCELSETTLECALLBACK_OFFSET UNITYSDK_OFFSET(0xD5793E0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ISCURCMPTOUTSIDESHIP_OFFSET UNITYSDK_OFFSET(0xD575C50)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ISCURSORINUIAREA_OFFSET UNITYSDK_OFFSET(0xD575E50)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_GET_CURALLEYPACKCOMPONENT_OFFSET UNITYSDK_OFFSET(0xD579450)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_SET_CURALLEYPACKCOMPONENT_OFFSET UNITYSDK_OFFSET(0xD579460)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_GET_CURGROUPDATA_OFFSET UNITYSDK_OFFSET(0xD56AD00)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRYSHOWMATCHANI_OFFSET UNITYSDK_OFFSET(0xD577660)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_CLEARMATCHANI_OFFSET UNITYSDK_OFFSET(0xD570BD0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_SELECTGOOD_INTERNAL_OFFSET UNITYSDK_OFFSET(0xD577220)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_UNSELECTGOOD_INTERNAL_OFFSET UNITYSDK_OFFSET(0xD578550)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_SETTLEGOOD_INTERNAL_OFFSET UNITYSDK_OFFSET(0xD5786E0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_CANCELSETTLEGOOD_INTERNAL_OFFSET UNITYSDK_OFFSET(0xD5774A0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_REMOVEGOOD_INTERNAL_OFFSET UNITYSDK_OFFSET(0xD5781C0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_COMBINEGOOD_INTERNAL_OFFSET UNITYSDK_OFFSET(0xD577150)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_DECOMBINEGOOD_INTERNAL_OFFSET UNITYSDK_OFFSET(0xD578930)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_CHECKGOODCANSETTLE_INTERNAL_OFFSET UNITYSDK_OFFSET(0xD574820)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ROTATESHIP_B_111_0_OFFSET UNITYSDK_OFFSET(0xD579B60)

namespace RPG::Client::ActivityAlley {
namespace offsets {
struct AlleyPackController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77469u;
    static constexpr ::std::size_t kSize = 0x120u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AlleyPackShipCmpt = 0x18u;
    static constexpr ::std::size_t kField_m_AlleyPackGoodsCmptList = 0x20u;
    static constexpr ::std::size_t kField_m_AlleyPackShipCollisionComponentList = 0x28u;
    static constexpr ::std::size_t kField_m_ShipData = 0x30u;
    static constexpr ::std::size_t kField_m_AllGoodDataDict = 0x38u;
    static constexpr ::std::size_t kField_m_MaxRuntimeUniqueID = 0x40u;
    static constexpr ::std::size_t kField_m_GridModule = 0x48u;
    static constexpr ::std::size_t kField_m_PrefabLoader = 0x50u;
    static constexpr ::std::size_t kField_AnchorSettleEffectPool = 0x58u;
    static constexpr ::std::size_t kField_m_FinishOrderEffect = 0x60u;
    static constexpr ::std::size_t kField_InputPosParam = 0x68u;
    static constexpr ::std::size_t kField_UseJoyStickInput = 0x78u;
    static constexpr ::std::size_t kField_DragWithAnchor = 0x79u;
    static constexpr ::std::size_t kField_DragMousePosOffset = 0x7Cu;
    static constexpr ::std::size_t kField_CursorPos = 0x88u;
    static constexpr ::std::size_t kField_m_JoystickConfirmToken = 0x94u;
    static constexpr ::std::size_t kField_m_JoystickRemoveToken = 0x98u;
    static constexpr ::std::size_t kField_m_JoystickRotateToken = 0x9Cu;
    static constexpr ::std::size_t kField_m_JoystickCancelToken2 = 0xA0u;
    static constexpr ::std::size_t kField_m_JoystickCancelToken3 = 0xA4u;
    static constexpr ::std::size_t kField_m_AlleyPackInputManager = 0xA8u;
    static constexpr ::std::size_t kField_m_Enable3DControl = 0xB0u;
    static constexpr ::std::size_t kField_m_CurJoyStickState_k_u_BackingField = 0xB4u;
    static constexpr ::std::size_t kField_m_CursorPointGood = 0xB8u;
    static constexpr ::std::size_t kField_PackConfig = 0xC0u;
    static constexpr ::std::size_t kField_m_DraggingAlleyPackCmpt = 0xC8u;
    static constexpr ::std::size_t kField_m_UnSettleAlleyPackCmpt = 0xD0u;
    static constexpr ::std::size_t kField_m_GoodOnSelectCallback = 0xD8u;
    static constexpr ::std::size_t kField_m_GoodOnDragStartCallback = 0xE0u;
    static constexpr ::std::size_t kField_m_GoodOnDragEndCallback = 0xE8u;
    static constexpr ::std::size_t kField_m_GoodOnSettleCallback = 0xF0u;
    static constexpr ::std::size_t kField_m_GoodOnCancelSettleCallback = 0xF8u;
    static constexpr ::std::size_t kField_m_GoodOnAddCallback = 0x100u;
    static constexpr ::std::size_t kField_m_GoodOnRemoveCallback = 0x108u;
    static constexpr ::std::size_t kField_m_GoodOperationCallbackLuaTable = 0x110u;
    static constexpr ::std::size_t kField_m_UIRectTransList = 0x118u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD579A70u;
    static constexpr ::std::uintptr_t kRva_AddAlleyPackShip = 0xD571160u;
    static constexpr ::std::uintptr_t kRva_RemoveShip = 0xD571750u;
    static constexpr ::std::uintptr_t kRva_AddAlleyGood = 0xD571850u;
    static constexpr ::std::uintptr_t kRva_GetAlleyPlacingShipInfo = 0xD571D20u;
    static constexpr ::std::uintptr_t kRva_m_InitAlleyPackCmptContainer = 0xD571D70u;
    static constexpr ::std::uintptr_t kRva_m_InitAlleyPackGrid = 0xD571E00u;
    static constexpr ::std::uintptr_t kRva_m_InitShipCollisionComponent = 0xD5714C0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveCurShip = 0xD5717E0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveAllGoods = 0xD572130u;
    static constexpr ::std::uintptr_t kRva_m_RemoveShipCollisionComponent = 0xD572260u;
    static constexpr ::std::uintptr_t kRva_m_DisposeAlleyPackCmptContainer = 0xD572300u;
    static constexpr ::std::uintptr_t kRva_m_DisposeAlleyPackGrid = 0xD572410u;
    static constexpr ::std::uintptr_t kRva_m_AddAlleyPackCmpt_Internal = 0xD5713A0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveAlleyPackCmpt_Internal = 0xD572000u;
    static constexpr ::std::uintptr_t kRva_m_AddAlleyPackGoodData = 0xD571970u;
    static constexpr ::std::uintptr_t kRva_m_RemoveAlleyPackGoodData = 0xD5724B0u;
    static constexpr ::std::uintptr_t kRva_get_ShipData = 0xD572540u;
    static constexpr ::std::uintptr_t kRva_get_AllGoodDataDict = 0xD572550u;
    static constexpr ::std::uintptr_t kRva_SetLayerRecursive = 0xD572560u;
    static constexpr ::std::uintptr_t kRva_ShowFinishOrderEffect = 0xD5729D0u;
    static constexpr ::std::uintptr_t kRva_m_InitEffectAsset = 0xD572DC0u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseEffectAsset = 0xD572E70u;
    static constexpr ::std::uintptr_t kRva_m_LoadFinishOrderEffect = 0xD572C20u;
    static constexpr ::std::uintptr_t kRva_UpdateDragMousePosOffset = 0xD569AB0u;
    static constexpr ::std::uintptr_t kRva_ClearDragMousePosOffset = 0xD569A50u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD572F00u;
    static constexpr ::std::uintptr_t kRva_m_TickMouseInput = 0xD572F60u;
    static constexpr ::std::uintptr_t kRva_m_TickMouseInputPosCal = 0xD572FB0u;
    static constexpr ::std::uintptr_t kRva_LateTick = 0xD573270u;
    static constexpr ::std::uintptr_t kRva_GetIntersectAdjustYPos = 0xD56DFE0u;
    static constexpr ::std::uintptr_t kRva_GetIntersectBound = 0xD573AA0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterControllerJoyStick = 0xD573EC0u;
    static constexpr ::std::uintptr_t kRva_m_UnRegisterControllerJoyStick = 0xD574400u;
    static constexpr ::std::uintptr_t kRva_m_ResetCursorPos = 0xD574200u;
    static constexpr ::std::uintptr_t kRva_m_OnControllerPressMenuConfirm = 0xD574600u;
    static constexpr ::std::uintptr_t kRva_m_OnControllerRemove = 0xD574D30u;
    static constexpr ::std::uintptr_t kRva_m_OnControllerPressRT = 0xD574E60u;
    static constexpr ::std::uintptr_t kRva_m_OnControllerPressMenuCancel = 0xD575140u;
    static constexpr ::std::uintptr_t kRva_m_TickGamePadInput = 0xD573730u;
    static constexpr ::std::uintptr_t kRva_m_TickJoyStickMoveCmpt = 0xD575180u;
    static constexpr ::std::uintptr_t kRva_m_TrySelect = 0xD575450u;
    static constexpr ::std::uintptr_t kRva_m_GetCurMouseHoverCmpt = 0xD575740u;
    static constexpr ::std::uintptr_t kRva_m_TryStartDrag = 0xD574B90u;
    static constexpr ::std::uintptr_t kRva_m_TryEndDrag = 0xD575AB0u;
    static constexpr ::std::uintptr_t kRva_m_TickInput = 0xD5734E0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshJoyStickFactor = 0xD576150u;
    static constexpr ::std::uintptr_t kRva_m_ProcessSelectItem = 0xD576250u;
    static constexpr ::std::uintptr_t kRva_m_ProcessDrag = 0xD576540u;
    static constexpr ::std::uintptr_t kRva_m_ProcessEndDrag = 0xD5766E0u;
    static constexpr ::std::uintptr_t kRva_m_InitInputManager = 0xD5767C0u;
    static constexpr ::std::uintptr_t kRva_m_UnInitInputManager = 0xD576840u;
    static constexpr ::std::uintptr_t kRva_m_AdjustPosFromMouse = 0xD571B00u;
    static constexpr ::std::uintptr_t kRva_m_ResetInputPosParam = 0xD5768C0u;
    static constexpr ::std::uintptr_t kRva_m_OnAlleyPackEnable3DControl = 0xD5769B0u;
    static constexpr ::std::uintptr_t kRva_SwitchJoyStickState = 0xD576A70u;
    static constexpr ::std::uintptr_t kRva_m_TickRefreshCursorState = 0xD573780u;
    static constexpr ::std::uintptr_t kRva_m_GetVirtualCursor = 0xD576B10u;
    static constexpr ::std::uintptr_t kRva_m_IsCursorPointGood = 0xD576BA0u;
    static constexpr ::std::uintptr_t kRva_get_CurJoyStickState = 0xD576C10u;
    static constexpr ::std::uintptr_t kRva_set_CurJoyStickState = 0xD576C20u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD576C30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD576E30u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD577070u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xD577100u;
    static constexpr ::std::uintptr_t kRva_SwitchSelectTarget = 0xD5755C0u;
    static constexpr ::std::uintptr_t kRva_BeginDragTarget = 0xD575910u;
    static constexpr ::std::uintptr_t kRva_TryEndDrag = 0xD577B80u;
    static constexpr ::std::uintptr_t kRva_TryAutoSettle = 0xD577BD0u;
    static constexpr ::std::uintptr_t kRva_RemoveCurGood = 0xD574D90u;
    static constexpr ::std::uintptr_t kRva_RotateCurGood = 0xD574EC0u;
    static constexpr ::std::uintptr_t kRva_IsInSelectGroup = 0xD573C90u;
    static constexpr ::std::uintptr_t kRva_EndDrag = 0xD5748A0u;
    static constexpr ::std::uintptr_t kRva_SelectGood = 0xD576730u;
    static constexpr ::std::uintptr_t kRva_UnSelectCurGood = 0xD574A10u;
    static constexpr ::std::uintptr_t kRva_SettleGood = 0xD570AF0u;
    static constexpr ::std::uintptr_t kRva_CancelSettleCurGood = 0xD577430u;
    static constexpr ::std::uintptr_t kRva_CombineGood = 0xD56FC90u;
    static constexpr ::std::uintptr_t kRva_ClearShip = 0xD571220u;
    static constexpr ::std::uintptr_t kRva_RotateShip = 0xD578DB0u;
    static constexpr ::std::uintptr_t kRva_RegisterGoodOperationCallback = 0xD5790E0u;
    static constexpr ::std::uintptr_t kRva_AddUIArea = 0xD5791D0u;
    static constexpr ::std::uintptr_t kRva_ClearUIArea = 0xD579290u;
    static constexpr ::std::uintptr_t kRva_ResetCursorPos = 0xD579310u;
    static constexpr ::std::uintptr_t kRva_m_TriggerGoodSelectCallback = 0xD5773B0u;
    static constexpr ::std::uintptr_t kRva_m_TriggerGoodOnDragStartCallback = 0xD5758A0u;
    static constexpr ::std::uintptr_t kRva_m_TriggerGoodOnDragEndCallback = 0xD5784E0u;
    static constexpr ::std::uintptr_t kRva_m_TriggerGoodAddCallback = 0xD571CB0u;
    static constexpr ::std::uintptr_t kRva_m_TriggerGoodRemoveCallback = 0xD578BF0u;
    static constexpr ::std::uintptr_t kRva_m_TriggerGoodSettleCallback = 0xD579360u;
    static constexpr ::std::uintptr_t kRva_m_TriggerGoodCancelSettleCallback = 0xD5793E0u;
    static constexpr ::std::uintptr_t kRva_m_IsCurCmptOutSideShip = 0xD575C50u;
    static constexpr ::std::uintptr_t kRva_m_IsCursorInUIArea = 0xD575E50u;
    static constexpr ::std::uintptr_t kRva_get_CurAlleyPackComponent = 0xD579450u;
    static constexpr ::std::uintptr_t kRva_set_CurAlleyPackComponent = 0xD579460u;
    static constexpr ::std::uintptr_t kRva_get_CurGroupData = 0xD56AD00u;
    static constexpr ::std::uintptr_t kRva_TryShowMatchAni = 0xD577660u;
    static constexpr ::std::uintptr_t kRva_ClearMatchAni = 0xD570BD0u;
    static constexpr ::std::uintptr_t kRva_m_SelectGood_Internal = 0xD577220u;
    static constexpr ::std::uintptr_t kRva_m_UnSelectGood_Internal = 0xD578550u;
    static constexpr ::std::uintptr_t kRva_m_SettleGood_Internal = 0xD5786E0u;
    static constexpr ::std::uintptr_t kRva_m_CancelSettleGood_Internal = 0xD5774A0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveGood_Internal = 0xD5781C0u;
    static constexpr ::std::uintptr_t kRva_m_CombineGood_Internal = 0xD577150u;
    static constexpr ::std::uintptr_t kRva_m_DeCombineGood_Internal = 0xD578930u;
    static constexpr ::std::uintptr_t kRva_m_CheckGoodCanSettle_Internal = 0xD574820u;
    static constexpr ::std::uintptr_t kRva_m_RotateShip_b_u_111_0 = 0xD579B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyPackController_TypeDefinitionIndex = 77469u;
#pragma pack(push, 1)
class AlleyPackController : public ::UnityEngine::MonoBehaviour {
public:
    using AlleyPackInputPosParam = ::RPG::Client::ActivityAlley::AlleyPackController__AlleyPackInputPosParam;
    using AlleyJoyStickState = ::RPG::Client::ActivityAlley::AlleyPackController__AlleyJoyStickState;
    ::RPG::Client::ActivityAlley::AlleyPackComponent* m_AlleyPackShipCmpt; // 0x18
    ::Il2CppList<::RPG::Client::ActivityAlley::AlleyPackComponent*>* m_AlleyPackGoodsCmptList; // 0x20
    ::Il2CppList<::RPG::Client::ActivityAlley::AlleyPackShipCollisionComponent*>* m_AlleyPackShipCollisionComponentList; // 0x28
    ::RPG::Client::ActivityAlley::AlleyPackShipData* m_ShipData; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityAlley::AlleyPackGoodData*>* m_AllGoodDataDict; // 0x38
    ::System::UInt32 m_MaxRuntimeUniqueID; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::KHOJFFEPLEO* m_GridModule; // 0x48
    ::RPG::Client::UIPrefabLoader* m_PrefabLoader; // 0x50
    ::OCEKPCDJMAD* AnchorSettleEffectPool; // 0x58
    ::UnityEngine::GameObject* m_FinishOrderEffect; // 0x60
    ::RPG::Client::ActivityAlley::AlleyPackController__AlleyPackInputPosParam InputPosParam; // 0x68
    ::System::Boolean UseJoyStickInput; // 0x78
    ::System::Boolean DragWithAnchor; // 0x79
    ::std::uint8_t _pad_0x7A[0x2];
    ::UnityEngine::Vector3 DragMousePosOffset; // 0x7C
    ::UnityEngine::Vector3 CursorPos; // 0x88
    ::System::Int32 m_JoystickConfirmToken; // 0x94
    ::System::Int32 m_JoystickRemoveToken; // 0x98
    ::System::Int32 m_JoystickRotateToken; // 0x9C
    ::System::Int32 m_JoystickCancelToken2; // 0xA0
    ::System::Int32 m_JoystickCancelToken3; // 0xA4
    ::COLGNFDOLID* m_AlleyPackInputManager; // 0xA8
    ::System::Boolean m_Enable3DControl; // 0xB0
    ::std::uint8_t _pad_0xB1[0x3];
    ::RPG::Client::ActivityAlley::AlleyPackController__AlleyJoyStickState m_CurJoyStickState_k_u_BackingField; // 0xB4
    ::System::Boolean m_CursorPointGood; // 0xB8
    ::std::uint8_t _pad_0xB9[0x7];
    ::RPG::Client::ActivityAlley::AlleyPackConfig* PackConfig; // 0xC0
    ::RPG::Client::ActivityAlley::AlleyPackComponent* m_DraggingAlleyPackCmpt; // 0xC8
    ::RPG::Client::ActivityAlley::AlleyPackComponent* m_UnSettleAlleyPackCmpt; // 0xD0
    ::Il2CppObject* m_GoodOnSelectCallback; // 0xD8
    ::Il2CppObject* m_GoodOnDragStartCallback; // 0xE0
    ::Il2CppObject* m_GoodOnDragEndCallback; // 0xE8
    ::Il2CppObject* m_GoodOnSettleCallback; // 0xF0
    ::Il2CppObject* m_GoodOnCancelSettleCallback; // 0xF8
    ::Il2CppObject* m_GoodOnAddCallback; // 0x100
    ::Il2CppObject* m_GoodOnRemoveCallback; // 0x108
    ::XLua::LuaTable* m_GoodOperationCallbackLuaTable; // 0x110
    ::Il2CppList<::UnityEngine::RectTransform*>* m_UIRectTransList; // 0x118
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD579A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddAlleyPackShip = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*);
    struct Hook_AddAlleyPackShip { static constexpr ::std::uintptr_t rva = 0xD571160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAlleyPackShip"; using Fn = Fn_AddAlleyPackShip; };
    ::System::Void AddAlleyPackShip(::System::UInt32 a1, ::RPG::Client::ActivityAlley::AlleyPackComponent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ADDALLEYPACKSHIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ADDALLEYPACKSHIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveShip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveShip { static constexpr ::std::uintptr_t rva = 0xD571750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveShip"; using Fn = Fn_RemoveShip; };
    ::System::Void RemoveShip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_REMOVESHIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_REMOVESHIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddAlleyGood = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::ActivityAlley::AlleyPackComponent*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddAlleyGood { static constexpr ::std::uintptr_t rva = 0xD571850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAlleyGood"; using Fn = Fn_AddAlleyGood; };
    ::System::Void AddAlleyGood(::System::UInt32 a1, ::RPG::Client::ActivityAlley::AlleyPackComponent* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ADDALLEYGOOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::ActivityAlley::AlleyPackComponent*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ADDALLEYGOOD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetAlleyPlacingShipInfo = ::RPG::Client::ActivityAlley::ClientAlleyPlacingShip* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAlleyPlacingShipInfo { static constexpr ::std::uintptr_t rva = 0xD571D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAlleyPlacingShipInfo"; using Fn = Fn_GetAlleyPlacingShipInfo; };
    ::RPG::Client::ActivityAlley::ClientAlleyPlacingShip* GetAlleyPlacingShipInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_GETALLEYPLACINGSHIPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityAlley::ClientAlleyPlacingShip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_GETALLEYPLACINGSHIPINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitAlleyPackCmptContainer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAlleyPackCmptContainer { static constexpr ::std::uintptr_t rva = 0xD571D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAlleyPackCmptContainer"; using Fn = Fn_m_InitAlleyPackCmptContainer; };
    ::System::Void m_InitAlleyPackCmptContainer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_INITALLEYPACKCMPTCONTAINER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_INITALLEYPACKCMPTCONTAINER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitAlleyPackGrid = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAlleyPackGrid { static constexpr ::std::uintptr_t rva = 0xD571E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAlleyPackGrid"; using Fn = Fn_m_InitAlleyPackGrid; };
    ::System::Void m_InitAlleyPackGrid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_INITALLEYPACKGRID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_INITALLEYPACKGRID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitShipCollisionComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitShipCollisionComponent { static constexpr ::std::uintptr_t rva = 0xD5714C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitShipCollisionComponent"; using Fn = Fn_m_InitShipCollisionComponent; };
    ::System::Void m_InitShipCollisionComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_INITSHIPCOLLISIONCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_INITSHIPCOLLISIONCOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveCurShip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveCurShip { static constexpr ::std::uintptr_t rva = 0xD5717E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveCurShip"; using Fn = Fn_m_RemoveCurShip; };
    ::System::Void m_RemoveCurShip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_REMOVECURSHIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_REMOVECURSHIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveAllGoods = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveAllGoods { static constexpr ::std::uintptr_t rva = 0xD572130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveAllGoods"; using Fn = Fn_m_RemoveAllGoods; };
    ::System::Void m_RemoveAllGoods(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_REMOVEALLGOODS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_REMOVEALLGOODS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveShipCollisionComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveShipCollisionComponent { static constexpr ::std::uintptr_t rva = 0xD572260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveShipCollisionComponent"; using Fn = Fn_m_RemoveShipCollisionComponent; };
    ::System::Void m_RemoveShipCollisionComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_REMOVESHIPCOLLISIONCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_REMOVESHIPCOLLISIONCOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeAlleyPackCmptContainer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeAlleyPackCmptContainer { static constexpr ::std::uintptr_t rva = 0xD572300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeAlleyPackCmptContainer"; using Fn = Fn_m_DisposeAlleyPackCmptContainer; };
    ::System::Void m_DisposeAlleyPackCmptContainer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_DISPOSEALLEYPACKCMPTCONTAINER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_DISPOSEALLEYPACKCMPTCONTAINER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeAlleyPackGrid = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeAlleyPackGrid { static constexpr ::std::uintptr_t rva = 0xD572410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeAlleyPackGrid"; using Fn = Fn_m_DisposeAlleyPackGrid; };
    ::System::Void m_DisposeAlleyPackGrid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_DISPOSEALLEYPACKGRID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_DISPOSEALLEYPACKGRID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddAlleyPackCmpt_Internal = ::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*);
    struct Hook_m_AddAlleyPackCmpt_Internal { static constexpr ::std::uintptr_t rva = 0xD5713A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddAlleyPackCmpt_Internal"; using Fn = Fn_m_AddAlleyPackCmpt_Internal; };
    ::System::Void m_AddAlleyPackCmpt_Internal(::RPG::Client::ActivityAlley::AlleyPackComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ADDALLEYPACKCMPT_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ADDALLEYPACKCMPT_INTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveAlleyPackCmpt_Internal = ::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*);
    struct Hook_m_RemoveAlleyPackCmpt_Internal { static constexpr ::std::uintptr_t rva = 0xD572000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveAlleyPackCmpt_Internal"; using Fn = Fn_m_RemoveAlleyPackCmpt_Internal; };
    ::System::Void m_RemoveAlleyPackCmpt_Internal(::RPG::Client::ActivityAlley::AlleyPackComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_REMOVEALLEYPACKCMPT_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_REMOVEALLEYPACKCMPT_INTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddAlleyPackGoodData = ::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackGoodData*, const ::MethodInfo*);
    struct Hook_m_AddAlleyPackGoodData { static constexpr ::std::uintptr_t rva = 0xD571970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddAlleyPackGoodData"; using Fn = Fn_m_AddAlleyPackGoodData; };
    ::System::Void m_AddAlleyPackGoodData(::RPG::Client::ActivityAlley::AlleyPackGoodData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ADDALLEYPACKGOODDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackGoodData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ADDALLEYPACKGOODDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveAlleyPackGoodData = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RemoveAlleyPackGoodData { static constexpr ::std::uintptr_t rva = 0xD5724B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveAlleyPackGoodData"; using Fn = Fn_m_RemoveAlleyPackGoodData; };
    ::System::Void m_RemoveAlleyPackGoodData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_REMOVEALLEYPACKGOODDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_REMOVEALLEYPACKGOODDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShipData = ::RPG::Client::ActivityAlley::AlleyPackShipData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShipData { static constexpr ::std::uintptr_t rva = 0xD572540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShipData"; using Fn = Fn_get_ShipData; };
    ::RPG::Client::ActivityAlley::AlleyPackShipData* get_ShipData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_GET_SHIPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityAlley::AlleyPackShipData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_GET_SHIPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllGoodDataDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityAlley::AlleyPackGoodData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllGoodDataDict { static constexpr ::std::uintptr_t rva = 0xD572550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllGoodDataDict"; using Fn = Fn_get_AllGoodDataDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityAlley::AlleyPackGoodData*>* get_AllGoodDataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_GET_ALLGOODDATADICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityAlley::AlleyPackGoodData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_GET_ALLGOODDATADICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLayerRecursive = ::System::Void (*)(::UnityEngine::Transform*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetLayerRecursive { static constexpr ::std::uintptr_t rva = 0xD572560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLayerRecursive"; using Fn = Fn_SetLayerRecursive; };
    static ::System::Void SetLayerRecursive(::UnityEngine::Transform* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_SETLAYERRECURSIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_SETLAYERRECURSIVE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShowFinishOrderEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowFinishOrderEffect { static constexpr ::std::uintptr_t rva = 0xD5729D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowFinishOrderEffect"; using Fn = Fn_ShowFinishOrderEffect; };
    ::System::Void ShowFinishOrderEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_SHOWFINISHORDEREFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_SHOWFINISHORDEREFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitEffectAsset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitEffectAsset { static constexpr ::std::uintptr_t rva = 0xD572DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitEffectAsset"; using Fn = Fn_m_InitEffectAsset; };
    ::System::Void m_InitEffectAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_INITEFFECTASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_INITEFFECTASSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReleaseEffectAsset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseEffectAsset { static constexpr ::std::uintptr_t rva = 0xD572E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseEffectAsset"; using Fn = Fn_m_ReleaseEffectAsset; };
    ::System::Void m_ReleaseEffectAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_RELEASEEFFECTASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_RELEASEEFFECTASSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadFinishOrderEffect = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_m_LoadFinishOrderEffect { static constexpr ::std::uintptr_t rva = 0xD572C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadFinishOrderEffect"; using Fn = Fn_m_LoadFinishOrderEffect; };
    ::System::Void m_LoadFinishOrderEffect(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_LOADFINISHORDEREFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_LOADFINISHORDEREFFECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateDragMousePosOffset = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_UpdateDragMousePosOffset { static constexpr ::std::uintptr_t rva = 0xD569AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDragMousePosOffset"; using Fn = Fn_UpdateDragMousePosOffset; };
    ::System::Void UpdateDragMousePosOffset(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_UPDATEDRAGMOUSEPOSOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_UPDATEDRAGMOUSEPOSOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearDragMousePosOffset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearDragMousePosOffset { static constexpr ::std::uintptr_t rva = 0xD569A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearDragMousePosOffset"; using Fn = Fn_ClearDragMousePosOffset; };
    ::System::Void ClearDragMousePosOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_CLEARDRAGMOUSEPOSOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_CLEARDRAGMOUSEPOSOFFSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD572F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickMouseInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickMouseInput { static constexpr ::std::uintptr_t rva = 0xD572F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickMouseInput"; using Fn = Fn_m_TickMouseInput; };
    ::System::Void m_TickMouseInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TICKMOUSEINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TICKMOUSEINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickMouseInputPosCal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickMouseInputPosCal { static constexpr ::std::uintptr_t rva = 0xD572FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickMouseInputPosCal"; using Fn = Fn_m_TickMouseInputPosCal; };
    ::System::Void m_TickMouseInputPosCal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TICKMOUSEINPUTPOSCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TICKMOUSEINPUTPOSCAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateTick { static constexpr ::std::uintptr_t rva = 0xD573270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateTick"; using Fn = Fn_LateTick; };
    ::System::Void LateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_LATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_LATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIntersectAdjustYPos = ::System::Single (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_GetIntersectAdjustYPos { static constexpr ::std::uintptr_t rva = 0xD56DFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIntersectAdjustYPos"; using Fn = Fn_GetIntersectAdjustYPos; };
    ::System::Single GetIntersectAdjustYPos(::UnityEngine::Bounds a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_GETINTERSECTADJUSTYPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_GETINTERSECTADJUSTYPOS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIntersectBound = ::UnityEngine::Bounds (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_GetIntersectBound { static constexpr ::std::uintptr_t rva = 0xD573AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIntersectBound"; using Fn = Fn_GetIntersectBound; };
    ::UnityEngine::Bounds GetIntersectBound(::UnityEngine::Bounds a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_GETINTERSECTBOUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_GETINTERSECTBOUND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RegisterControllerJoyStick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterControllerJoyStick { static constexpr ::std::uintptr_t rva = 0xD573EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterControllerJoyStick"; using Fn = Fn_m_RegisterControllerJoyStick; };
    ::System::Void m_RegisterControllerJoyStick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_REGISTERCONTROLLERJOYSTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_REGISTERCONTROLLERJOYSTICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnRegisterControllerJoyStick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnRegisterControllerJoyStick { static constexpr ::std::uintptr_t rva = 0xD574400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnRegisterControllerJoyStick"; using Fn = Fn_m_UnRegisterControllerJoyStick; };
    ::System::Void m_UnRegisterControllerJoyStick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_UNREGISTERCONTROLLERJOYSTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_UNREGISTERCONTROLLERJOYSTICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetCursorPos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetCursorPos { static constexpr ::std::uintptr_t rva = 0xD574200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetCursorPos"; using Fn = Fn_m_ResetCursorPos; };
    ::System::Void m_ResetCursorPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_RESETCURSORPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_RESETCURSORPOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnControllerPressMenuConfirm = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnControllerPressMenuConfirm { static constexpr ::std::uintptr_t rva = 0xD574600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnControllerPressMenuConfirm"; using Fn = Fn_m_OnControllerPressMenuConfirm; };
    ::System::Void m_OnControllerPressMenuConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ONCONTROLLERPRESSMENUCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ONCONTROLLERPRESSMENUCONFIRM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnControllerRemove = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnControllerRemove { static constexpr ::std::uintptr_t rva = 0xD574D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnControllerRemove"; using Fn = Fn_m_OnControllerRemove; };
    ::System::Void m_OnControllerRemove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ONCONTROLLERREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ONCONTROLLERREMOVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnControllerPressRT = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnControllerPressRT { static constexpr ::std::uintptr_t rva = 0xD574E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnControllerPressRT"; using Fn = Fn_m_OnControllerPressRT; };
    ::System::Void m_OnControllerPressRT(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ONCONTROLLERPRESSRT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ONCONTROLLERPRESSRT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnControllerPressMenuCancel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnControllerPressMenuCancel { static constexpr ::std::uintptr_t rva = 0xD575140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnControllerPressMenuCancel"; using Fn = Fn_m_OnControllerPressMenuCancel; };
    ::System::Void m_OnControllerPressMenuCancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ONCONTROLLERPRESSMENUCANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ONCONTROLLERPRESSMENUCANCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickGamePadInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickGamePadInput { static constexpr ::std::uintptr_t rva = 0xD573730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickGamePadInput"; using Fn = Fn_m_TickGamePadInput; };
    ::System::Void m_TickGamePadInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TICKGAMEPADINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TICKGAMEPADINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickJoyStickMoveCmpt = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickJoyStickMoveCmpt { static constexpr ::std::uintptr_t rva = 0xD575180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickJoyStickMoveCmpt"; using Fn = Fn_m_TickJoyStickMoveCmpt; };
    ::System::Void m_TickJoyStickMoveCmpt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TICKJOYSTICKMOVECMPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TICKJOYSTICKMOVECMPT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TrySelect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TrySelect { static constexpr ::std::uintptr_t rva = 0xD575450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TrySelect"; using Fn = Fn_m_TrySelect; };
    ::System::Void m_TrySelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRYSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRYSELECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurMouseHoverCmpt = ::RPG::Client::ActivityAlley::AlleyPackComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurMouseHoverCmpt { static constexpr ::std::uintptr_t rva = 0xD575740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurMouseHoverCmpt"; using Fn = Fn_m_GetCurMouseHoverCmpt; };
    ::RPG::Client::ActivityAlley::AlleyPackComponent* m_GetCurMouseHoverCmpt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_GETCURMOUSEHOVERCMPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityAlley::AlleyPackComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_GETCURMOUSEHOVERCMPT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryStartDrag = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_TryStartDrag { static constexpr ::std::uintptr_t rva = 0xD574B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryStartDrag"; using Fn = Fn_m_TryStartDrag; };
    ::System::Void m_TryStartDrag(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRYSTARTDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRYSTARTDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryEndDrag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryEndDrag { static constexpr ::std::uintptr_t rva = 0xD575AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryEndDrag"; using Fn = Fn_m_TryEndDrag; };
    ::System::Void m_TryEndDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRYENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRYENDDRAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickInput = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickInput { static constexpr ::std::uintptr_t rva = 0xD5734E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickInput"; using Fn = Fn_m_TickInput; };
    ::System::Void m_TickInput(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TICKINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TICKINPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshJoyStickFactor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshJoyStickFactor { static constexpr ::std::uintptr_t rva = 0xD576150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshJoyStickFactor"; using Fn = Fn_m_RefreshJoyStickFactor; };
    ::System::Void m_RefreshJoyStickFactor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_REFRESHJOYSTICKFACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_REFRESHJOYSTICKFACTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ProcessSelectItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ProcessSelectItem { static constexpr ::std::uintptr_t rva = 0xD576250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessSelectItem"; using Fn = Fn_m_ProcessSelectItem; };
    ::System::Void m_ProcessSelectItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_PROCESSSELECTITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_PROCESSSELECTITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ProcessDrag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ProcessDrag { static constexpr ::std::uintptr_t rva = 0xD576540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessDrag"; using Fn = Fn_m_ProcessDrag; };
    ::System::Void m_ProcessDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_PROCESSDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_PROCESSDRAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ProcessEndDrag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ProcessEndDrag { static constexpr ::std::uintptr_t rva = 0xD5766E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessEndDrag"; using Fn = Fn_m_ProcessEndDrag; };
    ::System::Void m_ProcessEndDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_PROCESSENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_PROCESSENDDRAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitInputManager = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitInputManager { static constexpr ::std::uintptr_t rva = 0xD5767C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitInputManager"; using Fn = Fn_m_InitInputManager; };
    ::System::Void m_InitInputManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_INITINPUTMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_INITINPUTMANAGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnInitInputManager = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnInitInputManager { static constexpr ::std::uintptr_t rva = 0xD576840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnInitInputManager"; using Fn = Fn_m_UnInitInputManager; };
    ::System::Void m_UnInitInputManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_UNINITINPUTMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_UNINITINPUTMANAGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AdjustPosFromMouse = ::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*);
    struct Hook_m_AdjustPosFromMouse { static constexpr ::std::uintptr_t rva = 0xD571B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AdjustPosFromMouse"; using Fn = Fn_m_AdjustPosFromMouse; };
    ::System::Void m_AdjustPosFromMouse(::RPG::Client::ActivityAlley::AlleyPackComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ADJUSTPOSFROMMOUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ADJUSTPOSFROMMOUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResetInputPosParam = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetInputPosParam { static constexpr ::std::uintptr_t rva = 0xD5768C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetInputPosParam"; using Fn = Fn_m_ResetInputPosParam; };
    ::System::Void m_ResetInputPosParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_RESETINPUTPOSPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_RESETINPUTPOSPARAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAlleyPackEnable3DControl = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAlleyPackEnable3DControl { static constexpr ::std::uintptr_t rva = 0xD5769B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAlleyPackEnable3DControl"; using Fn = Fn_m_OnAlleyPackEnable3DControl; };
    ::System::Void m_OnAlleyPackEnable3DControl(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ONALLEYPACKENABLE3DCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ONALLEYPACKENABLE3DCONTROL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwitchJoyStickState = ::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackController__AlleyJoyStickState, const ::MethodInfo*);
    struct Hook_SwitchJoyStickState { static constexpr ::std::uintptr_t rva = 0xD576A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchJoyStickState"; using Fn = Fn_SwitchJoyStickState; };
    ::System::Void SwitchJoyStickState(::RPG::Client::ActivityAlley::AlleyPackController__AlleyJoyStickState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_SWITCHJOYSTICKSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackController__AlleyJoyStickState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_SWITCHJOYSTICKSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickRefreshCursorState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickRefreshCursorState { static constexpr ::std::uintptr_t rva = 0xD573780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickRefreshCursorState"; using Fn = Fn_m_TickRefreshCursorState; };
    ::System::Void m_TickRefreshCursorState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TICKREFRESHCURSORSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TICKREFRESHCURSORSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetVirtualCursor = ::RPG::Client::VirtualCursor* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetVirtualCursor { static constexpr ::std::uintptr_t rva = 0xD576B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetVirtualCursor"; using Fn = Fn_m_GetVirtualCursor; };
    ::RPG::Client::VirtualCursor* m_GetVirtualCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_GETVIRTUALCURSOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::VirtualCursor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_GETVIRTUALCURSOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsCursorPointGood = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsCursorPointGood { static constexpr ::std::uintptr_t rva = 0xD576BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCursorPointGood"; using Fn = Fn_m_IsCursorPointGood; };
    ::System::Boolean m_IsCursorPointGood(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ISCURSORPOINTGOOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ISCURSORPOINTGOOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurJoyStickState = ::RPG::Client::ActivityAlley::AlleyPackController__AlleyJoyStickState (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurJoyStickState { static constexpr ::std::uintptr_t rva = 0xD576C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurJoyStickState"; using Fn = Fn_get_CurJoyStickState; };
    ::RPG::Client::ActivityAlley::AlleyPackController__AlleyJoyStickState get_CurJoyStickState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_GET_CURJOYSTICKSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityAlley::AlleyPackController__AlleyJoyStickState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_GET_CURJOYSTICKSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurJoyStickState = ::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackController__AlleyJoyStickState, const ::MethodInfo*);
    struct Hook_set_CurJoyStickState { static constexpr ::std::uintptr_t rva = 0xD576C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurJoyStickState"; using Fn = Fn_set_CurJoyStickState; };
    ::System::Void set_CurJoyStickState(::RPG::Client::ActivityAlley::AlleyPackController__AlleyJoyStickState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_SET_CURJOYSTICKSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackController__AlleyJoyStickState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_SET_CURJOYSTICKSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD576C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD576E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD577070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xD577100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SwitchSelectTarget = ::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*);
    struct Hook_SwitchSelectTarget { static constexpr ::std::uintptr_t rva = 0xD5755C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchSelectTarget"; using Fn = Fn_SwitchSelectTarget; };
    ::System::Void SwitchSelectTarget(::RPG::Client::ActivityAlley::AlleyPackComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_SWITCHSELECTTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_SWITCHSELECTTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BeginDragTarget = ::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BeginDragTarget { static constexpr ::std::uintptr_t rva = 0xD575910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginDragTarget"; using Fn = Fn_BeginDragTarget; };
    ::System::Void BeginDragTarget(::RPG::Client::ActivityAlley::AlleyPackComponent* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_BEGINDRAGTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_BEGINDRAGTARGET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryEndDrag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryEndDrag { static constexpr ::std::uintptr_t rva = 0xD577B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryEndDrag"; using Fn = Fn_TryEndDrag; };
    ::System::Void TryEndDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRYENDDRAG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRYENDDRAG_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryAutoSettle = ::System::Boolean (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*);
    struct Hook_TryAutoSettle { static constexpr ::std::uintptr_t rva = 0xD577BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoSettle"; using Fn = Fn_TryAutoSettle; };
    ::System::Boolean TryAutoSettle(::RPG::Client::ActivityAlley::AlleyPackComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRYAUTOSETTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRYAUTOSETTLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveCurGood = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveCurGood { static constexpr ::std::uintptr_t rva = 0xD574D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveCurGood"; using Fn = Fn_RemoveCurGood; };
    ::System::Void RemoveCurGood(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_REMOVECURGOOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_REMOVECURGOOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RotateCurGood = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RotateCurGood { static constexpr ::std::uintptr_t rva = 0xD574EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateCurGood"; using Fn = Fn_RotateCurGood; };
    ::System::Void RotateCurGood(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ROTATECURGOOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ROTATECURGOOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInSelectGroup = ::System::Boolean (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackGoodData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsInSelectGroup { static constexpr ::std::uintptr_t rva = 0xD573C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInSelectGroup"; using Fn = Fn_IsInSelectGroup; };
    ::System::Boolean IsInSelectGroup(::RPG::Client::ActivityAlley::AlleyPackGoodData* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ISINSELECTGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackGoodData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ISINSELECTGROUP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EndDrag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndDrag { static constexpr ::std::uintptr_t rva = 0xD5748A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndDrag"; using Fn = Fn_EndDrag; };
    ::System::Void EndDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ENDDRAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectGood = ::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SelectGood { static constexpr ::std::uintptr_t rva = 0xD576730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectGood"; using Fn = Fn_SelectGood; };
    ::System::Void SelectGood(::RPG::Client::ActivityAlley::AlleyPackComponent* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_SELECTGOOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_SELECTGOOD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnSelectCurGood = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UnSelectCurGood { static constexpr ::std::uintptr_t rva = 0xD574A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnSelectCurGood"; using Fn = Fn_UnSelectCurGood; };
    ::System::Void UnSelectCurGood(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_UNSELECTCURGOOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_UNSELECTCURGOOD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SettleGood = ::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*);
    struct Hook_SettleGood { static constexpr ::std::uintptr_t rva = 0xD570AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SettleGood"; using Fn = Fn_SettleGood; };
    ::System::Void SettleGood(::RPG::Client::ActivityAlley::AlleyPackComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_SETTLEGOOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_SETTLEGOOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CancelSettleCurGood = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CancelSettleCurGood { static constexpr ::std::uintptr_t rva = 0xD577430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelSettleCurGood"; using Fn = Fn_CancelSettleCurGood; };
    ::System::Void CancelSettleCurGood(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_CANCELSETTLECURGOOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_CANCELSETTLECURGOOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CombineGood = ::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*);
    struct Hook_CombineGood { static constexpr ::std::uintptr_t rva = 0xD56FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineGood"; using Fn = Fn_CombineGood; };
    ::System::Void CombineGood(::RPG::Client::ActivityAlley::AlleyPackComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_COMBINEGOOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_COMBINEGOOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearShip = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClearShip { static constexpr ::std::uintptr_t rva = 0xD571220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearShip"; using Fn = Fn_ClearShip; };
    ::System::Void ClearShip(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_CLEARSHIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_CLEARSHIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RotateShip = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_RotateShip { static constexpr ::std::uintptr_t rva = 0xD578DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateShip"; using Fn = Fn_RotateShip; };
    ::System::Void RotateShip(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ROTATESHIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ROTATESHIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterGoodOperationCallback = ::System::Void (*)(void*, ::XLua::LuaTable*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterGoodOperationCallback { static constexpr ::std::uintptr_t rva = 0xD5790E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterGoodOperationCallback"; using Fn = Fn_RegisterGoodOperationCallback; };
    ::System::Void RegisterGoodOperationCallback(::XLua::LuaTable* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, ::Il2CppObject* a7, ::Il2CppObject* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_REGISTERGOODOPERATIONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_REGISTERGOODOPERATIONCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_AddUIArea = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_AddUIArea { static constexpr ::std::uintptr_t rva = 0xD5791D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddUIArea"; using Fn = Fn_AddUIArea; };
    ::System::Void AddUIArea(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ADDUIAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ADDUIAREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearUIArea = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearUIArea { static constexpr ::std::uintptr_t rva = 0xD579290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearUIArea"; using Fn = Fn_ClearUIArea; };
    ::System::Void ClearUIArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_CLEARUIAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_CLEARUIAREA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetCursorPos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetCursorPos { static constexpr ::std::uintptr_t rva = 0xD579310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCursorPos"; using Fn = Fn_ResetCursorPos; };
    ::System::Void ResetCursorPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_RESETCURSORPOS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_RESETCURSORPOS_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TriggerGoodSelectCallback = ::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*);
    struct Hook_m_TriggerGoodSelectCallback { static constexpr ::std::uintptr_t rva = 0xD5773B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerGoodSelectCallback"; using Fn = Fn_m_TriggerGoodSelectCallback; };
    ::System::Void m_TriggerGoodSelectCallback(::RPG::Client::ActivityAlley::AlleyPackComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRIGGERGOODSELECTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRIGGERGOODSELECTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TriggerGoodOnDragStartCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TriggerGoodOnDragStartCallback { static constexpr ::std::uintptr_t rva = 0xD5758A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerGoodOnDragStartCallback"; using Fn = Fn_m_TriggerGoodOnDragStartCallback; };
    ::System::Void m_TriggerGoodOnDragStartCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRIGGERGOODONDRAGSTARTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRIGGERGOODONDRAGSTARTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TriggerGoodOnDragEndCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TriggerGoodOnDragEndCallback { static constexpr ::std::uintptr_t rva = 0xD5784E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerGoodOnDragEndCallback"; using Fn = Fn_m_TriggerGoodOnDragEndCallback; };
    ::System::Void m_TriggerGoodOnDragEndCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRIGGERGOODONDRAGENDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRIGGERGOODONDRAGENDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TriggerGoodAddCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TriggerGoodAddCallback { static constexpr ::std::uintptr_t rva = 0xD571CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerGoodAddCallback"; using Fn = Fn_m_TriggerGoodAddCallback; };
    ::System::Void m_TriggerGoodAddCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRIGGERGOODADDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRIGGERGOODADDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TriggerGoodRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TriggerGoodRemoveCallback { static constexpr ::std::uintptr_t rva = 0xD578BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerGoodRemoveCallback"; using Fn = Fn_m_TriggerGoodRemoveCallback; };
    ::System::Void m_TriggerGoodRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRIGGERGOODREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRIGGERGOODREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TriggerGoodSettleCallback = ::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*);
    struct Hook_m_TriggerGoodSettleCallback { static constexpr ::std::uintptr_t rva = 0xD579360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerGoodSettleCallback"; using Fn = Fn_m_TriggerGoodSettleCallback; };
    ::System::Void m_TriggerGoodSettleCallback(::RPG::Client::ActivityAlley::AlleyPackComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRIGGERGOODSETTLECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRIGGERGOODSETTLECALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TriggerGoodCancelSettleCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TriggerGoodCancelSettleCallback { static constexpr ::std::uintptr_t rva = 0xD5793E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerGoodCancelSettleCallback"; using Fn = Fn_m_TriggerGoodCancelSettleCallback; };
    ::System::Void m_TriggerGoodCancelSettleCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRIGGERGOODCANCELSETTLECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRIGGERGOODCANCELSETTLECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsCurCmptOutSideShip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsCurCmptOutSideShip { static constexpr ::std::uintptr_t rva = 0xD575C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCurCmptOutSideShip"; using Fn = Fn_m_IsCurCmptOutSideShip; };
    ::System::Boolean m_IsCurCmptOutSideShip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ISCURCMPTOUTSIDESHIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ISCURCMPTOUTSIDESHIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsCursorInUIArea = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsCursorInUIArea { static constexpr ::std::uintptr_t rva = 0xD575E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCursorInUIArea"; using Fn = Fn_m_IsCursorInUIArea; };
    ::System::Boolean m_IsCursorInUIArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ISCURSORINUIAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ISCURSORINUIAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurAlleyPackComponent = ::RPG::Client::ActivityAlley::AlleyPackComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurAlleyPackComponent { static constexpr ::std::uintptr_t rva = 0xD579450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurAlleyPackComponent"; using Fn = Fn_get_CurAlleyPackComponent; };
    ::RPG::Client::ActivityAlley::AlleyPackComponent* get_CurAlleyPackComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_GET_CURALLEYPACKCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityAlley::AlleyPackComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_GET_CURALLEYPACKCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurAlleyPackComponent = ::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*);
    struct Hook_set_CurAlleyPackComponent { static constexpr ::std::uintptr_t rva = 0xD579460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurAlleyPackComponent"; using Fn = Fn_set_CurAlleyPackComponent; };
    ::System::Void set_CurAlleyPackComponent(::RPG::Client::ActivityAlley::AlleyPackComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_SET_CURALLEYPACKCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_SET_CURALLEYPACKCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurGroupData = ::RPG::Client::ActivityAlley::AlleyPackGroupData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurGroupData { static constexpr ::std::uintptr_t rva = 0xD56AD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurGroupData"; using Fn = Fn_get_CurGroupData; };
    ::RPG::Client::ActivityAlley::AlleyPackGroupData* get_CurGroupData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_GET_CURGROUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityAlley::AlleyPackGroupData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_GET_CURGROUPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryShowMatchAni = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryShowMatchAni { static constexpr ::std::uintptr_t rva = 0xD577660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryShowMatchAni"; using Fn = Fn_TryShowMatchAni; };
    ::System::Void TryShowMatchAni(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRYSHOWMATCHANI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_TRYSHOWMATCHANI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearMatchAni = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearMatchAni { static constexpr ::std::uintptr_t rva = 0xD570BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearMatchAni"; using Fn = Fn_ClearMatchAni; };
    ::System::Void ClearMatchAni(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_CLEARMATCHANI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_CLEARMATCHANI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SelectGood_Internal = ::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*);
    struct Hook_m_SelectGood_Internal { static constexpr ::std::uintptr_t rva = 0xD577220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SelectGood_Internal"; using Fn = Fn_m_SelectGood_Internal; };
    ::System::Void m_SelectGood_Internal(::RPG::Client::ActivityAlley::AlleyPackComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_SELECTGOOD_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_SELECTGOOD_INTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UnSelectGood_Internal = ::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*);
    struct Hook_m_UnSelectGood_Internal { static constexpr ::std::uintptr_t rva = 0xD578550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnSelectGood_Internal"; using Fn = Fn_m_UnSelectGood_Internal; };
    ::System::Void m_UnSelectGood_Internal(::RPG::Client::ActivityAlley::AlleyPackComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_UNSELECTGOOD_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_UNSELECTGOOD_INTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SettleGood_Internal = ::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SettleGood_Internal { static constexpr ::std::uintptr_t rva = 0xD5786E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SettleGood_Internal"; using Fn = Fn_m_SettleGood_Internal; };
    ::System::Void m_SettleGood_Internal(::RPG::Client::ActivityAlley::AlleyPackComponent* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_SETTLEGOOD_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_SETTLEGOOD_INTERNAL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CancelSettleGood_Internal = ::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_CancelSettleGood_Internal { static constexpr ::std::uintptr_t rva = 0xD5774A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CancelSettleGood_Internal"; using Fn = Fn_m_CancelSettleGood_Internal; };
    ::System::Void m_CancelSettleGood_Internal(::RPG::Client::ActivityAlley::AlleyPackComponent* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_CANCELSETTLEGOOD_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_CANCELSETTLEGOOD_INTERNAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RemoveGood_Internal = ::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RemoveGood_Internal { static constexpr ::std::uintptr_t rva = 0xD5781C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveGood_Internal"; using Fn = Fn_m_RemoveGood_Internal; };
    ::System::Void m_RemoveGood_Internal(::RPG::Client::ActivityAlley::AlleyPackComponent* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_REMOVEGOOD_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_REMOVEGOOD_INTERNAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CombineGood_Internal = ::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*);
    struct Hook_m_CombineGood_Internal { static constexpr ::std::uintptr_t rva = 0xD577150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CombineGood_Internal"; using Fn = Fn_m_CombineGood_Internal; };
    ::System::Void m_CombineGood_Internal(::RPG::Client::ActivityAlley::AlleyPackComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_COMBINEGOOD_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_COMBINEGOOD_INTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DeCombineGood_Internal = ::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*);
    struct Hook_m_DeCombineGood_Internal { static constexpr ::std::uintptr_t rva = 0xD578930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DeCombineGood_Internal"; using Fn = Fn_m_DeCombineGood_Internal; };
    ::System::Void m_DeCombineGood_Internal(::RPG::Client::ActivityAlley::AlleyPackComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_DECOMBINEGOOD_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_DECOMBINEGOOD_INTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckGoodCanSettle_Internal = ::System::Boolean (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*);
    struct Hook_m_CheckGoodCanSettle_Internal { static constexpr ::std::uintptr_t rva = 0xD574820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckGoodCanSettle_Internal"; using Fn = Fn_m_CheckGoodCanSettle_Internal; };
    ::System::Boolean m_CheckGoodCanSettle_Internal(::RPG::Client::ActivityAlley::AlleyPackComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_CHECKGOODCANSETTLE_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_CHECKGOODCANSETTLE_INTERNAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RotateShip_b_u_111_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RotateShip_b_u_111_0 { static constexpr ::std::uintptr_t rva = 0xD579B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RotateShip>b__111_0"; using Fn = Fn_m_RotateShip_b_u_111_0; };
    ::System::Void m_RotateShip_b_u_111_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ROTATESHIP_B_111_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONTROLLER_ROTATESHIP_B_111_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyPackController) == 0x120, "AlleyPackController size mismatch");
static_assert(offsetof(AlleyPackController, m_AlleyPackShipCmpt) == 0x18, "AlleyPackController.m_AlleyPackShipCmpt offset mismatch");
static_assert(offsetof(AlleyPackController, m_AlleyPackGoodsCmptList) == 0x20, "AlleyPackController.m_AlleyPackGoodsCmptList offset mismatch");
static_assert(offsetof(AlleyPackController, m_AlleyPackShipCollisionComponentList) == 0x28, "AlleyPackController.m_AlleyPackShipCollisionComponentList offset mismatch");
static_assert(offsetof(AlleyPackController, m_ShipData) == 0x30, "AlleyPackController.m_ShipData offset mismatch");
static_assert(offsetof(AlleyPackController, m_AllGoodDataDict) == 0x38, "AlleyPackController.m_AllGoodDataDict offset mismatch");
static_assert(offsetof(AlleyPackController, m_MaxRuntimeUniqueID) == 0x40, "AlleyPackController.m_MaxRuntimeUniqueID offset mismatch");
static_assert(offsetof(AlleyPackController, m_GridModule) == 0x48, "AlleyPackController.m_GridModule offset mismatch");
static_assert(offsetof(AlleyPackController, m_PrefabLoader) == 0x50, "AlleyPackController.m_PrefabLoader offset mismatch");
static_assert(offsetof(AlleyPackController, AnchorSettleEffectPool) == 0x58, "AlleyPackController.AnchorSettleEffectPool offset mismatch");
static_assert(offsetof(AlleyPackController, m_FinishOrderEffect) == 0x60, "AlleyPackController.m_FinishOrderEffect offset mismatch");
static_assert(offsetof(AlleyPackController, InputPosParam) == 0x68, "AlleyPackController.InputPosParam offset mismatch");
static_assert(offsetof(AlleyPackController, UseJoyStickInput) == 0x78, "AlleyPackController.UseJoyStickInput offset mismatch");
static_assert(offsetof(AlleyPackController, DragWithAnchor) == 0x79, "AlleyPackController.DragWithAnchor offset mismatch");
static_assert(offsetof(AlleyPackController, DragMousePosOffset) == 0x7C, "AlleyPackController.DragMousePosOffset offset mismatch");
static_assert(offsetof(AlleyPackController, CursorPos) == 0x88, "AlleyPackController.CursorPos offset mismatch");
static_assert(offsetof(AlleyPackController, m_JoystickConfirmToken) == 0x94, "AlleyPackController.m_JoystickConfirmToken offset mismatch");
static_assert(offsetof(AlleyPackController, m_JoystickRemoveToken) == 0x98, "AlleyPackController.m_JoystickRemoveToken offset mismatch");
static_assert(offsetof(AlleyPackController, m_JoystickRotateToken) == 0x9C, "AlleyPackController.m_JoystickRotateToken offset mismatch");
static_assert(offsetof(AlleyPackController, m_JoystickCancelToken2) == 0xA0, "AlleyPackController.m_JoystickCancelToken2 offset mismatch");
static_assert(offsetof(AlleyPackController, m_JoystickCancelToken3) == 0xA4, "AlleyPackController.m_JoystickCancelToken3 offset mismatch");
static_assert(offsetof(AlleyPackController, m_AlleyPackInputManager) == 0xA8, "AlleyPackController.m_AlleyPackInputManager offset mismatch");
static_assert(offsetof(AlleyPackController, m_Enable3DControl) == 0xB0, "AlleyPackController.m_Enable3DControl offset mismatch");
static_assert(offsetof(AlleyPackController, m_CurJoyStickState_k_u_BackingField) == 0xB4, "AlleyPackController.m_CurJoyStickState_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyPackController, m_CursorPointGood) == 0xB8, "AlleyPackController.m_CursorPointGood offset mismatch");
static_assert(offsetof(AlleyPackController, PackConfig) == 0xC0, "AlleyPackController.PackConfig offset mismatch");
static_assert(offsetof(AlleyPackController, m_DraggingAlleyPackCmpt) == 0xC8, "AlleyPackController.m_DraggingAlleyPackCmpt offset mismatch");
static_assert(offsetof(AlleyPackController, m_UnSettleAlleyPackCmpt) == 0xD0, "AlleyPackController.m_UnSettleAlleyPackCmpt offset mismatch");
static_assert(offsetof(AlleyPackController, m_GoodOnSelectCallback) == 0xD8, "AlleyPackController.m_GoodOnSelectCallback offset mismatch");
static_assert(offsetof(AlleyPackController, m_GoodOnDragStartCallback) == 0xE0, "AlleyPackController.m_GoodOnDragStartCallback offset mismatch");
static_assert(offsetof(AlleyPackController, m_GoodOnDragEndCallback) == 0xE8, "AlleyPackController.m_GoodOnDragEndCallback offset mismatch");
static_assert(offsetof(AlleyPackController, m_GoodOnSettleCallback) == 0xF0, "AlleyPackController.m_GoodOnSettleCallback offset mismatch");
static_assert(offsetof(AlleyPackController, m_GoodOnCancelSettleCallback) == 0xF8, "AlleyPackController.m_GoodOnCancelSettleCallback offset mismatch");
static_assert(offsetof(AlleyPackController, m_GoodOnAddCallback) == 0x100, "AlleyPackController.m_GoodOnAddCallback offset mismatch");
static_assert(offsetof(AlleyPackController, m_GoodOnRemoveCallback) == 0x108, "AlleyPackController.m_GoodOnRemoveCallback offset mismatch");
static_assert(offsetof(AlleyPackController, m_GoodOperationCallbackLuaTable) == 0x110, "AlleyPackController.m_GoodOperationCallbackLuaTable offset mismatch");
static_assert(offsetof(AlleyPackController, m_UIRectTransList) == 0x118, "AlleyPackController.m_UIRectTransList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityAlley

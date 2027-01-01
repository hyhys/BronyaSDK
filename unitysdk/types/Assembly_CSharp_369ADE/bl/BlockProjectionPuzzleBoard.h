#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/in/InteractPuzzleBoardBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nb/NBCAOOBFHEA.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF07CD00)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_CCTOR_OFFSET UNITYSDK_OFFSET(0xF07CE80)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF072530)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONPUZZLEINTERACTUPDATE_OFFSET UNITYSDK_OFFSET(0xF073720)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ISPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF073790)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF0737E0)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_RESET_OFFSET UNITYSDK_OFFSET(0xF0733A0)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_RUNTIMERESET_OFFSET UNITYSDK_OFFSET(0xF0735B0)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_HIDENPCANDMONSTER_OFFSET UNITYSDK_OFFSET(0xF0746C0)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_CHECKTUTORIALGUIDREPORT_OFFSET UNITYSDK_OFFSET(0xF075180)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONEVENT_OFFSET UNITYSDK_OFFSET(0xF075440)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONNOTIFYSWITCHTOJOYSTICK_OFFSET UNITYSDK_OFFSET(0xF0754C0)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONCONTROLLERJOYSTICKINPUT_OFFSET UNITYSDK_OFFSET(0xF0755A0)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONCONTROLLERJOYSTICKRELEASE_OFFSET UNITYSDK_OFFSET(0xF075DE0)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONCONTROLLERPRESSMENUCONFIRM_OFFSET UNITYSDK_OFFSET(0xF075E40)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONCONTROLLERPRESSMENUCANCEL_OFFSET UNITYSDK_OFFSET(0xF0760C0)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONCONTROLLERPRESSX_OFFSET UNITYSDK_OFFSET(0xF076740)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONCONTROLLERPRESSMENU_OFFSET UNITYSDK_OFFSET(0xF076780)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONHOVERITEM_OFFSET UNITYSDK_OFFSET(0xF075C20)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONSELECTITEMUP_OFFSET UNITYSDK_OFFSET(0xF076D70)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONSELECTITEM_OFFSET UNITYSDK_OFFSET(0xF076E30)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONCLICKEMPTYUP_OFFSET UNITYSDK_OFFSET(0xF076E80)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_GETNEXTITEMBYDIRECTION_OFFSET UNITYSDK_OFFSET(0xF075800)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_GOBACKONEOPERATION_OFFSET UNITYSDK_OFFSET(0xF076F20)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_RESETOPERATION_OFFSET UNITYSDK_OFFSET(0xF0771D0)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_COORD2INDEX_OFFSET UNITYSDK_OFFSET(0xF077580)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_SELECTITEM_OFFSET UNITYSDK_OFFSET(0xF075EC0)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_FOCUSDEFAULT_OFFSET UNITYSDK_OFFSET(0xF077E90)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_FOCUSDEFAULTITEM_OFFSET UNITYSDK_OFFSET(0xF077EF0)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_FOCUSDEFAULTITEMJOYSTICK_OFFSET UNITYSDK_OFFSET(0xF0752A0)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONNOTIFYCLICKRESET_OFFSET UNITYSDK_OFFSET(0xF0782A0)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONNOTIFYCLICKUNDO_OFFSET UNITYSDK_OFFSET(0xF078390)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONBACKBTNCLICK_OFFSET UNITYSDK_OFFSET(0xF0784D0)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONNOTIFYCLICKEXIT_OFFSET UNITYSDK_OFFSET(0xF078540)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_REFRESHUIINFO_OFFSET UNITYSDK_OFFSET(0xF0750C0)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_FINDNEIGHBORBLOCKS_OFFSET UNITYSDK_OFFSET(0xF0785F0)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ISCOORDVALID_OFFSET UNITYSDK_OFFSET(0xF079540)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_UPDATELOOKUPBLOCKS_OFFSET UNITYSDK_OFFSET(0xF074A80)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_UPDATEPROJECTIONBOARDS_OFFSET UNITYSDK_OFFSET(0xF074FB0)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_PLAYPROJECTIONBOARDSSUCCESSPERFORM_OFFSET UNITYSDK_OFFSET(0xF07BB00)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_UPDATEISPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF077D80)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONGAMEFINISHPERFORM_OFFSET UNITYSDK_OFFSET(0xF07BE00)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_GETPROJECTIONSTATE_OFFSET UNITYSDK_OFFSET(0xF0795C0)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_CANCELSELECTBLOCKPREVIEWPERFORM_OFFSET UNITYSDK_OFFSET(0xF076170)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_SELECTBLOCKPREVIEWPERFORM_OFFSET UNITYSDK_OFFSET(0xF0775C0)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_FILLAVAILIABLEBLOCK_OFFSET UNITYSDK_OFFSET(0xF077BE0)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_UNFILLONEOPERATIONBLOCK_OFFSET UNITYSDK_OFFSET(0xF077030)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_UNFILLALLOPERATIONBLOCKS_OFFSET UNITYSDK_OFFSET(0xF077300)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_REFRESHSELECTABLEBLOCKITEMS_OFFSET UNITYSDK_OFFSET(0xF0764F0)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_REFRESHSELECTABLEAVAILABLEITEMS_OFFSET UNITYSDK_OFFSET(0xF078020)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_CLEARCURRENTITEM_OFFSET UNITYSDK_OFFSET(0xF073E10)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_BLOCK2PROJECTIONCOORD_OFFSET UNITYSDK_OFFSET(0xF07C3E0)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_GETUNFINISHEDCOUNT_OFFSET UNITYSDK_OFFSET(0xF07CB70)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_BLOCKPROJECTIONPUZZLEBEGINDATAREPORT_OFFSET UNITYSDK_OFFSET(0xF073150)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_BLOCKPROJECTIONPUZZLEENDDATAREPORT_OFFSET UNITYSDK_OFFSET(0xF074380)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_SELECTITEM_B_24_0_OFFSET UNITYSDK_OFFSET(0xF07CF40)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONGAMEFINISHPERFORM_B_39_0_OFFSET UNITYSDK_OFFSET(0xF07CF50)

namespace RPG::Client::Prop {
namespace offsets {
struct BlockProjectionPuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82850u;
    static constexpr ::std::size_t kSize = 0x198u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShowPreviewArrow = 0xB0u;
    static constexpr ::std::size_t kField_BlockSize = 0xB4u;
    static constexpr ::std::size_t kField_BlockPadding = 0xB8u;
    static constexpr ::std::size_t kField_MaxBlockNum = 0xBCu;
    static constexpr ::std::size_t kField_CompleteEffectDuration = 0xC0u;
    static constexpr ::std::size_t kField_BoardRoot = 0xC8u;
    static constexpr ::std::size_t kField_ProjectionBoardRoot = 0xD0u;
    static constexpr ::std::size_t kField_CameraRoot = 0xD8u;
    static constexpr ::std::size_t kField_ItemPrefab = 0xE0u;
    static constexpr ::std::size_t kField_JoyStickDirectionWeight = 0xE8u;
    static constexpr ::std::size_t kField_JoyStickDistanceWeight = 0xECu;
    static constexpr ::std::size_t kField_JoyStickVerticalHorizontalDistanceWeight = 0xF0u;
    static constexpr ::std::size_t kField_JoyStickYPitchAngle = 0xF4u;
    static constexpr ::std::size_t kField_m_GroupID = 0xF8u;
    static constexpr ::std::size_t kField_m_InstacneID = 0xFCu;
    static constexpr ::std::size_t kField_m_OwnerRef = 0x100u;
    static constexpr ::std::size_t kField_m_PropCompt = 0x108u;
    static constexpr ::std::size_t kField_m_GroupEntityRef = 0x110u;
    static constexpr ::std::size_t kField_m_EventManagerRef = 0x118u;
    static constexpr ::std::size_t kField_m_MonoEffectManagerRef = 0x120u;
    static constexpr ::std::size_t kField_m_CurHoverItem = 0x128u;
    static constexpr ::std::size_t kField_m_IsJoyStickSelectedState = 0x130u;
    static constexpr ::std::size_t kField_m_IsGameFinish = 0x131u;
    static constexpr ::std::size_t kField_m_SerializeNumber = 0x134u;
    static constexpr ::std::size_t kField_m_IsReportStart = 0x138u;
    static constexpr ::std::size_t kField_m_ResetCount = 0x13Cu;
    static constexpr ::std::size_t kField_m_BackCount = 0x140u;
    static constexpr ::std::size_t kField_m_ContinueTime = 0x144u;
    static constexpr ::std::size_t kField_m_AvailiableBlcokNum = 0x148u;
    static constexpr ::std::size_t kField_m_SelectBlockItem = 0x150u;
    static constexpr ::std::size_t kField_m_AllItems = 0x158u;
    static constexpr ::std::size_t kField_m_FillOperationBlockStack = 0x160u;
    static constexpr ::std::size_t kField_m_LookUpItems = 0x168u;
    static constexpr ::std::size_t kField_m_CameraController = 0x170u;
    static constexpr ::std::size_t kField_m_ProjectionBoards = 0x178u;
    static constexpr ::std::size_t kField_m_SelectableBlockItems = 0x180u;
    static constexpr ::std::size_t kField_m_SelectableAvailiableItems = 0x188u;
    static constexpr ::std::size_t kField_m_TempItems = 0x190u;
    static constexpr ::std::uint32_t kStatic_EvBlockItemSelectEvent = 0x46A80u;
    static constexpr ::std::uint32_t kStatic_m_Gamekey = 0x46A88u;
    static constexpr ::std::uint32_t kStatic_BLOCK_ITEM_AVAILIABLE_CORE_EFFECT_PATH = 0x46A90u;
    static constexpr ::std::uint32_t kStatic_CurrentActivePuzzleBoard = 0x46A98u;
    static constexpr ::std::uint32_t kStatic_BLOCK_ITEM_DISSOLVE_EFFECT_PATH = 0x46AA0u;
    static constexpr ::std::uint32_t kStatic_EvProjectionBoardAllMatchEndEvent = 0x46AA8u;
    static constexpr ::std::uint32_t kStatic_BLOCK_USE_UP_TOST_TEXTID = 0x46AB0u;
    static constexpr ::std::uint32_t kStatic_EvBlockItemNewFillEvent = 0x46AB8u;
    static constexpr ::std::uint32_t kStatic_EvProjectionBoardAllMatchEvent = 0x46AC0u;
    static constexpr ::std::uint32_t kStatic_EvBlockItemNewUnFillEvent = 0x46AC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF07CD00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF07CE80u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF072530u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_OnPuzzleInteractUpdate = 0xF073720u;
    static constexpr int kSlot_OnPuzzleInteractUpdate = 21;
    static constexpr ::std::uintptr_t kRva_IsPuzzleFinish = 0xF073790u;
    static constexpr int kSlot_IsPuzzleFinish = 13;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF0737E0u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_Reset = 0xF0733A0u;
    static constexpr ::std::uintptr_t kRva_RuntimeReset = 0xF0735B0u;
    static constexpr ::std::uintptr_t kRva_m_HideNPCAndMonster = 0xF0746C0u;
    static constexpr ::std::uintptr_t kRva_m_CheckTutorialGuidReport = 0xF075180u;
    static constexpr ::std::uintptr_t kRva_m_OnEvent = 0xF075440u;
    static constexpr ::std::uintptr_t kRva_m_OnNotifySwitchToJoyStick = 0xF0754C0u;
    static constexpr ::std::uintptr_t kRva_OnControllerJoystickInput = 0xF0755A0u;
    static constexpr int kSlot_OnControllerJoystickInput = 24;
    static constexpr ::std::uintptr_t kRva_OnControllerJoystickRelease = 0xF075DE0u;
    static constexpr int kSlot_OnControllerJoystickRelease = 25;
    static constexpr ::std::uintptr_t kRva_OnControllerPressMenuConfirm = 0xF075E40u;
    static constexpr int kSlot_OnControllerPressMenuConfirm = 26;
    static constexpr ::std::uintptr_t kRva_OnControllerPressMenuCancel = 0xF0760C0u;
    static constexpr int kSlot_OnControllerPressMenuCancel = 27;
    static constexpr ::std::uintptr_t kRva_OnControllerPressX = 0xF076740u;
    static constexpr int kSlot_OnControllerPressX = 28;
    static constexpr ::std::uintptr_t kRva_OnControllerPressMenu = 0xF076780u;
    static constexpr int kSlot_OnControllerPressMenu = 30;
    static constexpr ::std::uintptr_t kRva_OnHoverItem = 0xF075C20u;
    static constexpr int kSlot_OnHoverItem = 31;
    static constexpr ::std::uintptr_t kRva_OnSelectItemUp = 0xF076D70u;
    static constexpr int kSlot_OnSelectItemUp = 33;
    static constexpr ::std::uintptr_t kRva_OnSelectItem = 0xF076E30u;
    static constexpr int kSlot_OnSelectItem = 32;
    static constexpr ::std::uintptr_t kRva_OnClickEmptyUp = 0xF076E80u;
    static constexpr int kSlot_OnClickEmptyUp = 38;
    static constexpr ::std::uintptr_t kRva_GetNextItemByDirection = 0xF075800u;
    static constexpr int kSlot_GetNextItemByDirection = 23;
    static constexpr ::std::uintptr_t kRva_GoBackOneOperation = 0xF076F20u;
    static constexpr ::std::uintptr_t kRva_ResetOperation = 0xF0771D0u;
    static constexpr ::std::uintptr_t kRva_Coord2Index = 0xF077580u;
    static constexpr ::std::uintptr_t kRva_m_SelectItem = 0xF075EC0u;
    static constexpr ::std::uintptr_t kRva_m_FocusDefault = 0xF077E90u;
    static constexpr ::std::uintptr_t kRva_m_FocusDefaultItem = 0xF077EF0u;
    static constexpr ::std::uintptr_t kRva_m_FocusDefaultItemJoyStick = 0xF0752A0u;
    static constexpr ::std::uintptr_t kRva_OnNotifyClickReset = 0xF0782A0u;
    static constexpr ::std::uintptr_t kRva_OnNotifyClickUndo = 0xF078390u;
    static constexpr ::std::uintptr_t kRva_m_OnBackBtnClick = 0xF0784D0u;
    static constexpr ::std::uintptr_t kRva_OnNotifyClickExit = 0xF078540u;
    static constexpr ::std::uintptr_t kRva_m_RefreshUIInfo = 0xF0750C0u;
    static constexpr ::std::uintptr_t kRva_FindNeighborBlocks = 0xF0785F0u;
    static constexpr ::std::uintptr_t kRva_m_IsCoordValid = 0xF079540u;
    static constexpr ::std::uintptr_t kRva_m_UpdateLookupBlocks = 0xF074A80u;
    static constexpr ::std::uintptr_t kRva_m_UpdateProjectionBoards = 0xF074FB0u;
    static constexpr ::std::uintptr_t kRva_m_PlayProjectionBoardsSuccessPerform = 0xF07BB00u;
    static constexpr ::std::uintptr_t kRva_m_UpdateIsPuzzleFinish = 0xF077D80u;
    static constexpr ::std::uintptr_t kRva_m_OnGameFinishPerform = 0xF07BE00u;
    static constexpr ::std::uintptr_t kRva_m_GetProjectionState = 0xF0795C0u;
    static constexpr ::std::uintptr_t kRva_m_CancelSelectBlockPreviewPerform = 0xF076170u;
    static constexpr ::std::uintptr_t kRva_m_SelectBlockPreviewPerform = 0xF0775C0u;
    static constexpr ::std::uintptr_t kRva_m_FillAvailiableBlock = 0xF077BE0u;
    static constexpr ::std::uintptr_t kRva_m_UnFillOneOperationBlock = 0xF077030u;
    static constexpr ::std::uintptr_t kRva_m_UnFillAllOperationBlocks = 0xF077300u;
    static constexpr ::std::uintptr_t kRva_m_RefreshSelectableBlockItems = 0xF0764F0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshSelectableAvailableItems = 0xF078020u;
    static constexpr ::std::uintptr_t kRva_m_ClearCurrentItem = 0xF073E10u;
    static constexpr ::std::uintptr_t kRva_m_Block2ProjectionCoord = 0xF07C3E0u;
    static constexpr ::std::uintptr_t kRva_m_GetUnFinishedCount = 0xF07CB70u;
    static constexpr ::std::uintptr_t kRva_m_BlockProjectionPuzzleBeginDataReport = 0xF073150u;
    static constexpr ::std::uintptr_t kRva_m_BlockProjectionPuzzleEndDataReport = 0xF074380u;
    static constexpr ::std::uintptr_t kRva_u_u_SelectItem_b_u_24_0 = 0xF07CF40u;
    static constexpr ::std::uintptr_t kRva_u_u_OnGameFinishPerform_b_u_39_0 = 0xF07CF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlockProjectionPuzzleBoard_TypeDefinitionIndex = 82850u;
#pragma pack(push, 1)
class BlockProjectionPuzzleBoard : public ::RPG::Client::Prop::InteractPuzzleBoardBase {
public:
    ::System::Boolean ShowPreviewArrow; // 0xB0
    ::std::uint8_t _pad_0xB1[0x3];
    ::System::Single BlockSize; // 0xB4
    ::System::Single BlockPadding; // 0xB8
    ::System::Int32 MaxBlockNum; // 0xBC
    ::System::Single CompleteEffectDuration; // 0xC0
    ::std::uint8_t _pad_0xC4[0x4];
    ::UnityEngine::Transform* BoardRoot; // 0xC8
    ::UnityEngine::Transform* ProjectionBoardRoot; // 0xD0
    ::UnityEngine::Transform* CameraRoot; // 0xD8
    ::UnityEngine::GameObject* ItemPrefab; // 0xE0
    ::System::Single JoyStickDirectionWeight; // 0xE8
    ::System::Single JoyStickDistanceWeight; // 0xEC
    ::System::Single JoyStickVerticalHorizontalDistanceWeight; // 0xF0
    ::System::Single JoyStickYPitchAngle; // 0xF4
    ::System::UInt32 m_GroupID; // 0xF8
    ::System::UInt32 m_InstacneID; // 0xFC
    ::RPG::GameCore::GameEntity* m_OwnerRef; // 0x100
    ::RPG::GameCore::PropComponent* m_PropCompt; // 0x108
    ::RPG::GameCore::GameEntity* m_GroupEntityRef; // 0x110
    ::RPG::GameCore::EventManager* m_EventManagerRef; // 0x118
    ::RPG::Client::MonoEffectManager* m_MonoEffectManagerRef; // 0x120
    ::RPG::Client::Prop::BlockProjectionPuzzleItem* m_CurHoverItem; // 0x128
    ::System::Boolean m_IsJoyStickSelectedState; // 0x130
    ::System::Boolean m_IsGameFinish; // 0x131
    ::std::uint8_t _pad_0x132[0x2];
    ::System::UInt32 m_SerializeNumber; // 0x134
    ::System::Boolean m_IsReportStart; // 0x138
    ::std::uint8_t _pad_0x139[0x3];
    ::System::Int32 m_ResetCount; // 0x13C
    ::System::Int32 m_BackCount; // 0x140
    ::System::Single m_ContinueTime; // 0x144
    ::System::Int32 m_AvailiableBlcokNum; // 0x148
    ::std::uint8_t _pad_0x14C[0x4];
    ::RPG::Client::Prop::BlockProjectionPuzzleItem* m_SelectBlockItem; // 0x150
    ::Il2CppList<::RPG::Client::Prop::BlockProjectionPuzzleItem*>* m_AllItems; // 0x158
    ::Il2CppObject* m_FillOperationBlockStack; // 0x160
    ::Il2CppArray<::RPG::Client::Prop::BlockProjectionPuzzleItem*>* m_LookUpItems; // 0x168
    ::RPG::Client::Prop::BlockProjectionPuzzleCameraController* m_CameraController; // 0x170
    ::Il2CppList<::RPG::Client::Prop::BlockProjectionPuzzleProjectionBoard*>* m_ProjectionBoards; // 0x178
    ::Il2CppList<::RPG::Client::Prop::InteractPuzzleItemBase*>* m_SelectableBlockItems; // 0x180
    ::Il2CppList<::RPG::Client::Prop::InteractPuzzleItemBase*>* m_SelectableAvailiableItems; // 0x188
    ::Il2CppList<::RPG::Client::Prop::BlockProjectionPuzzleItem*>* m_TempItems; // 0x190
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_EvBlockItemSelectEvent() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BlockProjectionPuzzleBoard_TypeDefinitionIndex, 0x46A80u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_Gamekey() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BlockProjectionPuzzleBoard_TypeDefinitionIndex, 0x46A88u));
    }
    [[nodiscard]] static ::System::String** StaticGet_BLOCK_ITEM_AVAILIABLE_CORE_EFFECT_PATH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BlockProjectionPuzzleBoard_TypeDefinitionIndex, 0x46A90u));
    }
    [[nodiscard]] static ::RPG::Client::Prop::BlockProjectionPuzzleBoard** StaticGet_CurrentActivePuzzleBoard() noexcept {
        return reinterpret_cast<::RPG::Client::Prop::BlockProjectionPuzzleBoard**>(::Il2CppClass::GetStaticFieldFromIndex(BlockProjectionPuzzleBoard_TypeDefinitionIndex, 0x46A98u));
    }
    [[nodiscard]] static ::System::String** StaticGet_BLOCK_ITEM_DISSOLVE_EFFECT_PATH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BlockProjectionPuzzleBoard_TypeDefinitionIndex, 0x46AA0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_EvProjectionBoardAllMatchEndEvent() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BlockProjectionPuzzleBoard_TypeDefinitionIndex, 0x46AA8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_BLOCK_USE_UP_TOST_TEXTID() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BlockProjectionPuzzleBoard_TypeDefinitionIndex, 0x46AB0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_EvBlockItemNewFillEvent() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BlockProjectionPuzzleBoard_TypeDefinitionIndex, 0x46AB8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_EvProjectionBoardAllMatchEvent() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BlockProjectionPuzzleBoard_TypeDefinitionIndex, 0x46AC0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_EvBlockItemNewUnFillEvent() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BlockProjectionPuzzleBoard_TypeDefinitionIndex, 0x46AC8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF07CD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF07CE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF072530u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_OnPuzzleInteractUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnPuzzleInteractUpdate { static constexpr ::std::uintptr_t rva = 0xF073720u; static constexpr int slot = 21; static constexpr ::std::string_view name = "OnPuzzleInteractUpdate"; using Fn = Fn_OnPuzzleInteractUpdate; };
    ::System::Void OnPuzzleInteractUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONPUZZLEINTERACTUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONPUZZLEINTERACTUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPuzzleInteractUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_IsPuzzleFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF073790u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsPuzzleFinish"; using Fn = Fn_IsPuzzleFinish; };
    ::System::Boolean IsPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ISPUZZLEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ISPUZZLEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF0737E0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xF0733A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RuntimeReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RuntimeReset { static constexpr ::std::uintptr_t rva = 0xF0735B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RuntimeReset"; using Fn = Fn_RuntimeReset; };
    ::System::Void RuntimeReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_RUNTIMERESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_RUNTIMERESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HideNPCAndMonster = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_HideNPCAndMonster { static constexpr ::std::uintptr_t rva = 0xF0746C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HideNPCAndMonster"; using Fn = Fn_m_HideNPCAndMonster; };
    ::System::Void m_HideNPCAndMonster(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_HIDENPCANDMONSTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_HIDENPCANDMONSTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckTutorialGuidReport = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckTutorialGuidReport { static constexpr ::std::uintptr_t rva = 0xF075180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckTutorialGuidReport"; using Fn = Fn_m_CheckTutorialGuidReport; };
    ::System::Void m_CheckTutorialGuidReport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_CHECKTUTORIALGUIDREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_CHECKTUTORIALGUIDREPORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnEvent { static constexpr ::std::uintptr_t rva = 0xF075440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEvent"; using Fn = Fn_m_OnEvent; };
    ::System::Void m_OnEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNotifySwitchToJoyStick = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNotifySwitchToJoyStick { static constexpr ::std::uintptr_t rva = 0xF0754C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNotifySwitchToJoyStick"; using Fn = Fn_m_OnNotifySwitchToJoyStick; };
    ::System::Void m_OnNotifySwitchToJoyStick(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONNOTIFYSWITCHTOJOYSTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONNOTIFYSWITCHTOJOYSTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnControllerJoystickInput = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_OnControllerJoystickInput { static constexpr ::std::uintptr_t rva = 0xF0755A0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnControllerJoystickInput"; using Fn = Fn_OnControllerJoystickInput; };
    ::System::Void OnControllerJoystickInput(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONCONTROLLERJOYSTICKINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONCONTROLLERJOYSTICKINPUT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnControllerJoystickInput(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1, a2);
    }
    using Fn_OnControllerJoystickRelease = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnControllerJoystickRelease { static constexpr ::std::uintptr_t rva = 0xF075DE0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OnControllerJoystickRelease"; using Fn = Fn_OnControllerJoystickRelease; };
    ::System::Void OnControllerJoystickRelease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONCONTROLLERJOYSTICKRELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONCONTROLLERJOYSTICKRELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnControllerJoystickRelease() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_OnControllerPressMenuConfirm = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnControllerPressMenuConfirm { static constexpr ::std::uintptr_t rva = 0xF075E40u; static constexpr int slot = 26; static constexpr ::std::string_view name = "OnControllerPressMenuConfirm"; using Fn = Fn_OnControllerPressMenuConfirm; };
    ::System::Void OnControllerPressMenuConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONCONTROLLERPRESSMENUCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONCONTROLLERPRESSMENUCONFIRM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnControllerPressMenuConfirm() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_OnControllerPressMenuCancel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnControllerPressMenuCancel { static constexpr ::std::uintptr_t rva = 0xF0760C0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "OnControllerPressMenuCancel"; using Fn = Fn_OnControllerPressMenuCancel; };
    ::System::Void OnControllerPressMenuCancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONCONTROLLERPRESSMENUCANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONCONTROLLERPRESSMENUCANCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnControllerPressMenuCancel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_OnControllerPressX = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnControllerPressX { static constexpr ::std::uintptr_t rva = 0xF076740u; static constexpr int slot = 28; static constexpr ::std::string_view name = "OnControllerPressX"; using Fn = Fn_OnControllerPressX; };
    ::System::Void OnControllerPressX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONCONTROLLERPRESSX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONCONTROLLERPRESSX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnControllerPressX() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_OnControllerPressMenu = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnControllerPressMenu { static constexpr ::std::uintptr_t rva = 0xF076780u; static constexpr int slot = 30; static constexpr ::std::string_view name = "OnControllerPressMenu"; using Fn = Fn_OnControllerPressMenu; };
    ::System::Void OnControllerPressMenu(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONCONTROLLERPRESSMENU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONCONTROLLERPRESSMENU_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnControllerPressMenu() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_OnHoverItem = ::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnHoverItem { static constexpr ::std::uintptr_t rva = 0xF075C20u; static constexpr int slot = 31; static constexpr ::std::string_view name = "OnHoverItem"; using Fn = Fn_OnHoverItem; };
    ::System::Void OnHoverItem(::RPG::Client::Prop::InteractPuzzleItemBase* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONHOVERITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONHOVERITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnHoverItem(::RPG::Client::Prop::InteractPuzzleItemBase* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1, a2);
    }
    using Fn_OnSelectItemUp = ::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, const ::MethodInfo*);
    struct Hook_OnSelectItemUp { static constexpr ::std::uintptr_t rva = 0xF076D70u; static constexpr int slot = 33; static constexpr ::std::string_view name = "OnSelectItemUp"; using Fn = Fn_OnSelectItemUp; };
    ::System::Void OnSelectItemUp(::RPG::Client::Prop::InteractPuzzleItemBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONSELECTITEMUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONSELECTITEMUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelectItemUp(::RPG::Client::Prop::InteractPuzzleItemBase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_OnSelectItem = ::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, const ::MethodInfo*);
    struct Hook_OnSelectItem { static constexpr ::std::uintptr_t rva = 0xF076E30u; static constexpr int slot = 32; static constexpr ::std::string_view name = "OnSelectItem"; using Fn = Fn_OnSelectItem; };
    ::System::Void OnSelectItem(::RPG::Client::Prop::InteractPuzzleItemBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONSELECTITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONSELECTITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelectItem(::RPG::Client::Prop::InteractPuzzleItemBase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_OnClickEmptyUp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClickEmptyUp { static constexpr ::std::uintptr_t rva = 0xF076E80u; static constexpr int slot = 38; static constexpr ::std::string_view name = "OnClickEmptyUp"; using Fn = Fn_OnClickEmptyUp; };
    ::System::Void OnClickEmptyUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONCLICKEMPTYUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONCLICKEMPTYUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClickEmptyUp() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_GetNextItemByDirection = ::RPG::Client::Prop::InteractPuzzleItemBase* (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetNextItemByDirection { static constexpr ::std::uintptr_t rva = 0xF075800u; static constexpr int slot = 23; static constexpr ::std::string_view name = "GetNextItemByDirection"; using Fn = Fn_GetNextItemByDirection; };
    ::RPG::Client::Prop::InteractPuzzleItemBase* GetNextItemByDirection(::RPG::Client::Prop::InteractPuzzleItemBase* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_GETNEXTITEMBYDIRECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::InteractPuzzleItemBase* (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_GETNEXTITEMBYDIRECTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::Client::Prop::InteractPuzzleItemBase* CallVirtual_GetNextItemByDirection(::RPG::Client::Prop::InteractPuzzleItemBase* a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Prop::InteractPuzzleItemBase*>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2);
    }
    using Fn_GoBackOneOperation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GoBackOneOperation { static constexpr ::std::uintptr_t rva = 0xF076F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GoBackOneOperation"; using Fn = Fn_GoBackOneOperation; };
    ::System::Void GoBackOneOperation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_GOBACKONEOPERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_GOBACKONEOPERATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetOperation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetOperation { static constexpr ::std::uintptr_t rva = 0xF0771D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetOperation"; using Fn = Fn_ResetOperation; };
    ::System::Void ResetOperation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_RESETOPERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_RESETOPERATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Coord2Index = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Coord2Index { static constexpr ::std::uintptr_t rva = 0xF077580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Coord2Index"; using Fn = Fn_Coord2Index; };
    static ::System::Int32 Coord2Index(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_COORD2INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_COORD2INDEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_SelectItem = ::System::Void (*)(void*, ::RPG::Client::Prop::BlockProjectionPuzzleItem*, const ::MethodInfo*);
    struct Hook_m_SelectItem { static constexpr ::std::uintptr_t rva = 0xF075EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SelectItem"; using Fn = Fn_m_SelectItem; };
    ::System::Void m_SelectItem(::RPG::Client::Prop::BlockProjectionPuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_SELECTITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::BlockProjectionPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_SELECTITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FocusDefault = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FocusDefault { static constexpr ::std::uintptr_t rva = 0xF077E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FocusDefault"; using Fn = Fn_m_FocusDefault; };
    ::System::Void m_FocusDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_FOCUSDEFAULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_FOCUSDEFAULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FocusDefaultItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FocusDefaultItem { static constexpr ::std::uintptr_t rva = 0xF077EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FocusDefaultItem"; using Fn = Fn_m_FocusDefaultItem; };
    ::System::Void m_FocusDefaultItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_FOCUSDEFAULTITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_FOCUSDEFAULTITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FocusDefaultItemJoyStick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FocusDefaultItemJoyStick { static constexpr ::std::uintptr_t rva = 0xF0752A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FocusDefaultItemJoyStick"; using Fn = Fn_m_FocusDefaultItemJoyStick; };
    ::System::Void m_FocusDefaultItemJoyStick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_FOCUSDEFAULTITEMJOYSTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_FOCUSDEFAULTITEMJOYSTICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnNotifyClickReset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnNotifyClickReset { static constexpr ::std::uintptr_t rva = 0xF0782A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNotifyClickReset"; using Fn = Fn_OnNotifyClickReset; };
    ::System::Void OnNotifyClickReset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONNOTIFYCLICKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONNOTIFYCLICKRESET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnNotifyClickUndo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnNotifyClickUndo { static constexpr ::std::uintptr_t rva = 0xF078390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNotifyClickUndo"; using Fn = Fn_OnNotifyClickUndo; };
    ::System::Void OnNotifyClickUndo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONNOTIFYCLICKUNDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONNOTIFYCLICKUNDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBackBtnClick = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBackBtnClick { static constexpr ::std::uintptr_t rva = 0xF0784D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBackBtnClick"; using Fn = Fn_m_OnBackBtnClick; };
    ::System::Void m_OnBackBtnClick(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONBACKBTNCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONBACKBTNCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnNotifyClickExit = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnNotifyClickExit { static constexpr ::std::uintptr_t rva = 0xF078540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNotifyClickExit"; using Fn = Fn_OnNotifyClickExit; };
    ::System::Void OnNotifyClickExit(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONNOTIFYCLICKEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONNOTIFYCLICKEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshUIInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshUIInfo { static constexpr ::std::uintptr_t rva = 0xF0750C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshUIInfo"; using Fn = Fn_m_RefreshUIInfo; };
    ::System::Void m_RefreshUIInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_REFRESHUIINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_REFRESHUIINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FindNeighborBlocks = ::Il2CppList<::RPG::Client::Prop::BlockProjectionPuzzleItem*>* (*)(void*, ::RPG::Client::Prop::BlockProjectionPuzzleItem*, const ::MethodInfo*);
    struct Hook_FindNeighborBlocks { static constexpr ::std::uintptr_t rva = 0xF0785F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindNeighborBlocks"; using Fn = Fn_FindNeighborBlocks; };
    ::Il2CppList<::RPG::Client::Prop::BlockProjectionPuzzleItem*>* FindNeighborBlocks(::RPG::Client::Prop::BlockProjectionPuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_FINDNEIGHBORBLOCKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::Prop::BlockProjectionPuzzleItem*>* (*)(void*, ::RPG::Client::Prop::BlockProjectionPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_FINDNEIGHBORBLOCKS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsCoordValid = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_IsCoordValid { static constexpr ::std::uintptr_t rva = 0xF079540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCoordValid"; using Fn = Fn_m_IsCoordValid; };
    ::System::Boolean m_IsCoordValid(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ISCOORDVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ISCOORDVALID_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_UpdateLookupBlocks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateLookupBlocks { static constexpr ::std::uintptr_t rva = 0xF074A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateLookupBlocks"; using Fn = Fn_m_UpdateLookupBlocks; };
    ::System::Void m_UpdateLookupBlocks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_UPDATELOOKUPBLOCKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_UPDATELOOKUPBLOCKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateProjectionBoards = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateProjectionBoards { static constexpr ::std::uintptr_t rva = 0xF074FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateProjectionBoards"; using Fn = Fn_m_UpdateProjectionBoards; };
    ::System::Void m_UpdateProjectionBoards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_UPDATEPROJECTIONBOARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_UPDATEPROJECTIONBOARDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayProjectionBoardsSuccessPerform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayProjectionBoardsSuccessPerform { static constexpr ::std::uintptr_t rva = 0xF07BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayProjectionBoardsSuccessPerform"; using Fn = Fn_m_PlayProjectionBoardsSuccessPerform; };
    ::System::Void m_PlayProjectionBoardsSuccessPerform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_PLAYPROJECTIONBOARDSSUCCESSPERFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_PLAYPROJECTIONBOARDSSUCCESSPERFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateIsPuzzleFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateIsPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF077D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateIsPuzzleFinish"; using Fn = Fn_m_UpdateIsPuzzleFinish; };
    ::System::Void m_UpdateIsPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_UPDATEISPUZZLEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_UPDATEISPUZZLEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGameFinishPerform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnGameFinishPerform { static constexpr ::std::uintptr_t rva = 0xF07BE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGameFinishPerform"; using Fn = Fn_m_OnGameFinishPerform; };
    ::System::Void m_OnGameFinishPerform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONGAMEFINISHPERFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONGAMEFINISHPERFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetProjectionState = ::Il2CppArray<::System::Int32>* (*)(void*, ::RPG::Client::Prop::RubikCubeFrameFace, const ::MethodInfo*);
    struct Hook_m_GetProjectionState { static constexpr ::std::uintptr_t rva = 0xF0795C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetProjectionState"; using Fn = Fn_m_GetProjectionState; };
    ::Il2CppArray<::System::Int32>* m_GetProjectionState(::RPG::Client::Prop::RubikCubeFrameFace a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_GETPROJECTIONSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, ::RPG::Client::Prop::RubikCubeFrameFace, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_GETPROJECTIONSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CancelSelectBlockPreviewPerform = ::System::Void (*)(void*, ::RPG::Client::Prop::BlockProjectionPuzzleItem*, const ::MethodInfo*);
    struct Hook_m_CancelSelectBlockPreviewPerform { static constexpr ::std::uintptr_t rva = 0xF076170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CancelSelectBlockPreviewPerform"; using Fn = Fn_m_CancelSelectBlockPreviewPerform; };
    ::System::Void m_CancelSelectBlockPreviewPerform(::RPG::Client::Prop::BlockProjectionPuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_CANCELSELECTBLOCKPREVIEWPERFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::BlockProjectionPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_CANCELSELECTBLOCKPREVIEWPERFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SelectBlockPreviewPerform = ::System::Boolean (*)(void*, ::RPG::Client::Prop::BlockProjectionPuzzleItem*, const ::MethodInfo*);
    struct Hook_m_SelectBlockPreviewPerform { static constexpr ::std::uintptr_t rva = 0xF0775C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SelectBlockPreviewPerform"; using Fn = Fn_m_SelectBlockPreviewPerform; };
    ::System::Boolean m_SelectBlockPreviewPerform(::RPG::Client::Prop::BlockProjectionPuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_SELECTBLOCKPREVIEWPERFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::BlockProjectionPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_SELECTBLOCKPREVIEWPERFORM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FillAvailiableBlock = ::System::Void (*)(void*, ::RPG::Client::Prop::BlockProjectionPuzzleItem*, const ::MethodInfo*);
    struct Hook_m_FillAvailiableBlock { static constexpr ::std::uintptr_t rva = 0xF077BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FillAvailiableBlock"; using Fn = Fn_m_FillAvailiableBlock; };
    ::System::Void m_FillAvailiableBlock(::RPG::Client::Prop::BlockProjectionPuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_FILLAVAILIABLEBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::BlockProjectionPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_FILLAVAILIABLEBLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UnFillOneOperationBlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnFillOneOperationBlock { static constexpr ::std::uintptr_t rva = 0xF077030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnFillOneOperationBlock"; using Fn = Fn_m_UnFillOneOperationBlock; };
    ::System::Boolean m_UnFillOneOperationBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_UNFILLONEOPERATIONBLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_UNFILLONEOPERATIONBLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnFillAllOperationBlocks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnFillAllOperationBlocks { static constexpr ::std::uintptr_t rva = 0xF077300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnFillAllOperationBlocks"; using Fn = Fn_m_UnFillAllOperationBlocks; };
    ::System::Void m_UnFillAllOperationBlocks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_UNFILLALLOPERATIONBLOCKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_UNFILLALLOPERATIONBLOCKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshSelectableBlockItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshSelectableBlockItems { static constexpr ::std::uintptr_t rva = 0xF0764F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshSelectableBlockItems"; using Fn = Fn_m_RefreshSelectableBlockItems; };
    ::System::Void m_RefreshSelectableBlockItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_REFRESHSELECTABLEBLOCKITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_REFRESHSELECTABLEBLOCKITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshSelectableAvailableItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshSelectableAvailableItems { static constexpr ::std::uintptr_t rva = 0xF078020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshSelectableAvailableItems"; using Fn = Fn_m_RefreshSelectableAvailableItems; };
    ::System::Void m_RefreshSelectableAvailableItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_REFRESHSELECTABLEAVAILABLEITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_REFRESHSELECTABLEAVAILABLEITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearCurrentItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearCurrentItem { static constexpr ::std::uintptr_t rva = 0xF073E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearCurrentItem"; using Fn = Fn_m_ClearCurrentItem; };
    ::System::Void m_ClearCurrentItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_CLEARCURRENTITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_CLEARCURRENTITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Block2ProjectionCoord = ::NBCAOOBFHEA (*)(void*, ::RPG::Client::Prop::RubikCubeFrameFace, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_Block2ProjectionCoord { static constexpr ::std::uintptr_t rva = 0xF07C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Block2ProjectionCoord"; using Fn = Fn_m_Block2ProjectionCoord; };
    ::NBCAOOBFHEA m_Block2ProjectionCoord(::RPG::Client::Prop::RubikCubeFrameFace a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_BLOCK2PROJECTIONCOORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NBCAOOBFHEA (*)(void*, ::RPG::Client::Prop::RubikCubeFrameFace, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_BLOCK2PROJECTIONCOORD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_GetUnFinishedCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetUnFinishedCount { static constexpr ::std::uintptr_t rva = 0xF07CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetUnFinishedCount"; using Fn = Fn_m_GetUnFinishedCount; };
    ::System::Int32 m_GetUnFinishedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_GETUNFINISHEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_GETUNFINISHEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BlockProjectionPuzzleBeginDataReport = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BlockProjectionPuzzleBeginDataReport { static constexpr ::std::uintptr_t rva = 0xF073150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BlockProjectionPuzzleBeginDataReport"; using Fn = Fn_m_BlockProjectionPuzzleBeginDataReport; };
    ::System::Void m_BlockProjectionPuzzleBeginDataReport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_BLOCKPROJECTIONPUZZLEBEGINDATAREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_BLOCKPROJECTIONPUZZLEBEGINDATAREPORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BlockProjectionPuzzleEndDataReport = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BlockProjectionPuzzleEndDataReport { static constexpr ::std::uintptr_t rva = 0xF074380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BlockProjectionPuzzleEndDataReport"; using Fn = Fn_m_BlockProjectionPuzzleEndDataReport; };
    ::System::Void m_BlockProjectionPuzzleEndDataReport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_BLOCKPROJECTIONPUZZLEENDDATAREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_BLOCKPROJECTIONPUZZLEENDDATAREPORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SelectItem_b_u_24_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SelectItem_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0xF07CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SelectItem>b__24_0"; using Fn = Fn_u_u_SelectItem_b_u_24_0; };
    ::System::Void u_u_SelectItem_b_u_24_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_SELECTITEM_B_24_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_SELECTITEM_B_24_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnGameFinishPerform_b_u_39_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnGameFinishPerform_b_u_39_0 { static constexpr ::std::uintptr_t rva = 0xF07CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnGameFinishPerform>b__39_0"; using Fn = Fn_u_u_OnGameFinishPerform_b_u_39_0; };
    ::System::Void u_u_OnGameFinishPerform_b_u_39_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONGAMEFINISHPERFORM_B_39_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEBOARD_ONGAMEFINISHPERFORM_B_39_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlockProjectionPuzzleBoard) == 0x198, "BlockProjectionPuzzleBoard size mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, ShowPreviewArrow) == 0xB0, "BlockProjectionPuzzleBoard.ShowPreviewArrow offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, BlockSize) == 0xB4, "BlockProjectionPuzzleBoard.BlockSize offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, BlockPadding) == 0xB8, "BlockProjectionPuzzleBoard.BlockPadding offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, MaxBlockNum) == 0xBC, "BlockProjectionPuzzleBoard.MaxBlockNum offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, CompleteEffectDuration) == 0xC0, "BlockProjectionPuzzleBoard.CompleteEffectDuration offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, BoardRoot) == 0xC8, "BlockProjectionPuzzleBoard.BoardRoot offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, ProjectionBoardRoot) == 0xD0, "BlockProjectionPuzzleBoard.ProjectionBoardRoot offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, CameraRoot) == 0xD8, "BlockProjectionPuzzleBoard.CameraRoot offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, ItemPrefab) == 0xE0, "BlockProjectionPuzzleBoard.ItemPrefab offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, JoyStickDirectionWeight) == 0xE8, "BlockProjectionPuzzleBoard.JoyStickDirectionWeight offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, JoyStickDistanceWeight) == 0xEC, "BlockProjectionPuzzleBoard.JoyStickDistanceWeight offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, JoyStickVerticalHorizontalDistanceWeight) == 0xF0, "BlockProjectionPuzzleBoard.JoyStickVerticalHorizontalDistanceWeight offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, JoyStickYPitchAngle) == 0xF4, "BlockProjectionPuzzleBoard.JoyStickYPitchAngle offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, m_GroupID) == 0xF8, "BlockProjectionPuzzleBoard.m_GroupID offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, m_InstacneID) == 0xFC, "BlockProjectionPuzzleBoard.m_InstacneID offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, m_OwnerRef) == 0x100, "BlockProjectionPuzzleBoard.m_OwnerRef offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, m_PropCompt) == 0x108, "BlockProjectionPuzzleBoard.m_PropCompt offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, m_GroupEntityRef) == 0x110, "BlockProjectionPuzzleBoard.m_GroupEntityRef offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, m_EventManagerRef) == 0x118, "BlockProjectionPuzzleBoard.m_EventManagerRef offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, m_MonoEffectManagerRef) == 0x120, "BlockProjectionPuzzleBoard.m_MonoEffectManagerRef offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, m_CurHoverItem) == 0x128, "BlockProjectionPuzzleBoard.m_CurHoverItem offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, m_IsJoyStickSelectedState) == 0x130, "BlockProjectionPuzzleBoard.m_IsJoyStickSelectedState offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, m_IsGameFinish) == 0x131, "BlockProjectionPuzzleBoard.m_IsGameFinish offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, m_SerializeNumber) == 0x134, "BlockProjectionPuzzleBoard.m_SerializeNumber offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, m_IsReportStart) == 0x138, "BlockProjectionPuzzleBoard.m_IsReportStart offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, m_ResetCount) == 0x13C, "BlockProjectionPuzzleBoard.m_ResetCount offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, m_BackCount) == 0x140, "BlockProjectionPuzzleBoard.m_BackCount offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, m_ContinueTime) == 0x144, "BlockProjectionPuzzleBoard.m_ContinueTime offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, m_AvailiableBlcokNum) == 0x148, "BlockProjectionPuzzleBoard.m_AvailiableBlcokNum offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, m_SelectBlockItem) == 0x150, "BlockProjectionPuzzleBoard.m_SelectBlockItem offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, m_AllItems) == 0x158, "BlockProjectionPuzzleBoard.m_AllItems offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, m_FillOperationBlockStack) == 0x160, "BlockProjectionPuzzleBoard.m_FillOperationBlockStack offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, m_LookUpItems) == 0x168, "BlockProjectionPuzzleBoard.m_LookUpItems offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, m_CameraController) == 0x170, "BlockProjectionPuzzleBoard.m_CameraController offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, m_ProjectionBoards) == 0x178, "BlockProjectionPuzzleBoard.m_ProjectionBoards offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, m_SelectableBlockItems) == 0x180, "BlockProjectionPuzzleBoard.m_SelectableBlockItems offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, m_SelectableAvailiableItems) == 0x188, "BlockProjectionPuzzleBoard.m_SelectableAvailiableItems offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleBoard, m_TempItems) == 0x190, "BlockProjectionPuzzleBoard.m_TempItems offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop

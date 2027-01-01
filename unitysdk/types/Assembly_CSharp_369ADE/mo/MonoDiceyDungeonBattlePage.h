#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMDGCKJJOHB.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTaskVoid.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xDF83D70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDF7A490)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_PLAYCOMPOSITION_OFFSET UNITYSDK_OFFSET(0xDF7AEF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_INITIALIZECOMPOSITION_OFFSET UNITYSDK_OFFSET(0xDF7AB90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_DISPOSECOMPOSITION_OFFSET UNITYSDK_OFFSET(0xDF7B3A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONCOMPOSITIONANIMATIONEVENT_OFFSET UNITYSDK_OFFSET(0xDF7B680)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_FINISHCOMPOSITIONAFTERASYNC_OFFSET UNITYSDK_OFFSET(0xDF7B300)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_FINISHCOMPOSITION_OFFSET UNITYSDK_OFFSET(0xDF7B170)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_SWITCHACTIVECOMPOSITION_OFFSET UNITYSDK_OFFSET(0xDF7B730)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_APPLYCOMPOSITIONSWITCH_OFFSET UNITYSDK_OFFSET(0xDF7B1F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_PLAYPAGEFADEIN_OFFSET UNITYSDK_OFFSET(0xDF7BAA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_SETOPERATINGWIDGETSVISIBLE_OFFSET UNITYSDK_OFFSET(0xDF7B800)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_INITIALIZEGAMEPAD_OFFSET UNITYSDK_OFFSET(0xDF7BE00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_HANDLEBACKPRESSED_OFFSET UNITYSDK_OFFSET(0xDF7C660)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_CANCELGAMEPADPICKUP_OFFSET UNITYSDK_OFFSET(0xDF7CFA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONVIRTUALCURSORPRESS_OFFSET UNITYSDK_OFFSET(0xDF7CFF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONGAMEPADPICKUPREQUESTED_OFFSET UNITYSDK_OFFSET(0xDF7D3A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_CANCELGAMEPADPICKUP_OFFSET_2 UNITYSDK_OFFSET(0xDF7CB70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONGAMEPADPICKUPFINISHED_OFFSET UNITYSDK_OFFSET(0xDF7D620)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_CANUSEGAMEPADCURSOR_OFFSET UNITYSDK_OFFSET(0xDF7D2C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_HIDEGAMEPADCURSOR_OFFSET UNITYSDK_OFFSET(0xDF7D330)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_DISPOSEGAMEPADCURSOR_OFFSET UNITYSDK_OFFSET(0xDF7D8F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_REFRESHBUTTONINPUTENABLED_OFFSET UNITYSDK_OFFSET(0xDF7D5A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_GET_GAMEPADCURSORROOT_OFFSET UNITYSDK_OFFSET(0xDF7DC50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_GET_ISGAMEPADPICKINGUP_OFFSET UNITYSDK_OFFSET(0xDF7CB20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_BINDGLOSSARY_OFFSET UNITYSDK_OFFSET(0xDF7DCA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_UNBINDGLOSSARY_OFFSET UNITYSDK_OFFSET(0xDF7DFE0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONPANELGLOSSARYREQUESTED_OFFSET UNITYSDK_OFFSET(0xDF7E240)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONCARDGLOSSARYREQUESTED_OFFSET UNITYSDK_OFFSET(0xDF7E660)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONRELICGLOSSARYREQUESTED_OFFSET UNITYSDK_OFFSET(0xDF7E6F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONDICELISTGLOSSARYREQUESTED_OFFSET UNITYSDK_OFFSET(0xDF7E790)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_GETFIRSTGLOSSARYID_OFFSET UNITYSDK_OFFSET(0xDF7E7F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_REFRESHDICELISTGLOSSARYSHORTCUT_OFFSET UNITYSDK_OFFSET(0xDF7E860)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_COLLECTGLOSSARYSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xDF7E4A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_OPENGLOSSARYDETAIL_OFFSET UNITYSDK_OFFSET(0xDF7E5A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_CANOPENGLOSSARY_OFFSET UNITYSDK_OFFSET(0xDF7E2E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONMOUSEPICKUPREQUESTED_OFFSET UNITYSDK_OFFSET(0xDF7E970)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_UPDATEMOUSEPICKUP_OFFSET UNITYSDK_OFFSET(0xDF7EAC0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_GETMOUSEPICKUPCARD_OFFSET UNITYSDK_OFFSET(0xDF7EF70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONMOUSEPICKUPFINISHED_OFFSET UNITYSDK_OFFSET(0xDF7F360)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_CANUSEMOUSEPICKUP_OFFSET UNITYSDK_OFFSET(0xDF7EA50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_GET_ISMOUSEPICKINGUP_OFFSET UNITYSDK_OFFSET(0xDF7CAA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONBATTLEPREPAREENTRANCE_GET_ISPREPARING_OFFSET UNITYSDK_OFFSET(0xDF7F3B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONBATTLEPREPAREENTRANCE_BEGIN_OFFSET UNITYSDK_OFFSET(0xDF7F400)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONBATTLEPREPAREENTRANCE_PLAYASYNC_OFFSET UNITYSDK_OFFSET(0xDF7F6E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONBATTLEPREPAREENTRANCE_CANCEL_OFFSET UNITYSDK_OFFSET(0xDF7F8A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_BEGINPREPAREENTRANCE_OFFSET UNITYSDK_OFFSET(0xDF7F450)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_CANCELPREPAREWHENREQUESTEDASYNC_OFFSET UNITYSDK_OFFSET(0xDF7F8F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_PLAYPREPAREENTRANCEASYNC_OFFSET UNITYSDK_OFFSET(0xDF7F7E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_PLAYPREPAREITEMSASYNC_OFFSET UNITYSDK_OFFSET(0xDF7F970)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONPREPAREANIMATIONEVENT_OFFSET UNITYSDK_OFFSET(0xDF7FA40)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_COMPLETEPREPAREPAGEASYNC_OFFSET UNITYSDK_OFFSET(0xDF7BC00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_CANCELPREPAREENTRANCE_OFFSET UNITYSDK_OFFSET(0xDF7B4E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xDF7FB30)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_SETUP_OFFSET UNITYSDK_OFFSET(0xDF7FBB0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_REGISTERVIEWPORTS_OFFSET UNITYSDK_OFFSET(0xDF7FE90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ATTACHUI3DVIEW_OFFSET UNITYSDK_OFFSET(0xDF81290)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_DETACHUI3DVIEW_OFFSET UNITYSDK_OFFSET(0xDF81480)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_REQUESTEXIT_OFFSET UNITYSDK_OFFSET(0xDF7CE20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_PLAYPLAYERVICTORYKO_OFFSET UNITYSDK_OFFSET(0xDF81610)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_PLAYPLAYERVICTORYKOASYNC_OFFSET UNITYSDK_OFFSET(0xDF81720)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDF817D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDF81DA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xDF81FF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONAPPLICATIONPAUSE_OFFSET UNITYSDK_OFFSET(0xDF82170)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONAPPLICATIONFOCUS_OFFSET UNITYSDK_OFFSET(0xDF821D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONTUTORIALDRAG_OFFSET UNITYSDK_OFFSET(0xDF82230)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONINPUTDEVICECLASSSWITCHEDSELECTION_OFFSET UNITYSDK_OFFSET(0xDF823E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONSWITCHBUTTONLOCK_OFFSET UNITYSDK_OFFSET(0xDF824D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_REFRESHCONFIRMBUTTONVISIBILITY_OFFSET UNITYSDK_OFFSET(0xDF7BD70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONCONFIRMCLICK_OFFSET UNITYSDK_OFFSET(0xDF825B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_DECIDEENDTURNASYNC_OFFSET UNITYSDK_OFFSET(0xDF826C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_HASENDTURNREMINDERREASONASYNC_OFFSET UNITYSDK_OFFSET(0xDF82760)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ISPLAYERQUEUELETHALASYNC_OFFSET UNITYSDK_OFFSET(0xDF82820)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONASSIGNMENTPRESENTATIONSTARTED_OFFSET UNITYSDK_OFFSET(0xDF828E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONASSIGNMENTPRESENTATIONENDED_OFFSET UNITYSDK_OFFSET(0xDF82A00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_TRYREFRESHCONFIRMHINTAFTERASSIGN_OFFSET UNITYSDK_OFFSET(0xDF82A50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_REFRESHCONFIRMHINTAFTERASSIGNASYNC_OFFSET UNITYSDK_OFFSET(0xDF82E80)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_CANCELCONFIRMHINTCHECK_OFFSET UNITYSDK_OFFSET(0xDF82980)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ENDPLAYERTURN_OFFSET UNITYSDK_OFFSET(0xDF82F00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_SHOWENDTURNCONFIRMDIALOG_OFFSET UNITYSDK_OFFSET(0xDF83030)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_SHOULDSHOWENDTURNCONFIRM_OFFSET UNITYSDK_OFFSET(0xDF832C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_SETENDTURNCONFIRMSUPPRESSEDFORTODAY_OFFSET UNITYSDK_OFFSET(0xDF83430)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONEXITCLICK_OFFSET UNITYSDK_OFFSET(0xDF83560)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONINPUTENABLEDCHANGED_OFFSET UNITYSDK_OFFSET(0xDF835B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_REFRESHINPUTENABLED_OFFSET UNITYSDK_OFFSET(0xDF7C390)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_PREPAREDICEPICKUP_OFFSET UNITYSDK_OFFSET(0xDF838B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_GETINPUTGATE_OFFSET UNITYSDK_OFFSET(0xDF7C8F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_SETPAGEINPUTBLOCKED_OFFSET UNITYSDK_OFFSET(0xDF7AD40)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_REFRESHNAVIGATIONHINTS_OFFSET UNITYSDK_OFFSET(0xDF83610)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONPLAYEROPERATINGCHANGED_OFFSET UNITYSDK_OFFSET(0xDF83AF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_FINISHVICTORYKOFORTRANSITION_OFFSET UNITYSDK_OFFSET(0xDF83C00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONSTARTEXIT_OFFSET UNITYSDK_OFFSET(0xDF83CA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_DISPOSEASYNC_OFFSET UNITYSDK_OFFSET(0xDF81570)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_TRYCREATESESSION_OFFSET UNITYSDK_OFFSET(0xDF800A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_TRYSTARTSESSION_OFFSET UNITYSDK_OFFSET(0xDF811F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_GETCURRENTGAMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xDF7FD50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_GETBRIDGEHANDLE_OFFSET UNITYSDK_OFFSET(0xDF7C2F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_TRYCREATESESSION_B_149_0_OFFSET UNITYSDK_OFFSET(0xDF83F90)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonBattlePage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86289u;
    static constexpr ::std::size_t kSize = 0x238u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RelicBagView = 0x40u;
    static constexpr ::std::size_t kField_m_RootState = 0x48u;
    static constexpr ::std::size_t kField_m_DraggableManager = 0x50u;
    static constexpr ::std::size_t kField_m_InputCanvasGroup = 0x58u;
    static constexpr ::std::size_t kField_m_RelicTipCanvasGroup = 0x60u;
    static constexpr ::std::size_t kField_m_PickupZone = 0x68u;
    static constexpr ::std::size_t kField_m_FunctionButtonPanel = 0x70u;
    static constexpr ::std::size_t kField_m_SkillHitEntranceConfig = 0x78u;
    static constexpr ::std::size_t kField_m_UIRoot = 0x80u;
    static constexpr ::std::size_t kField_m_PlayerOperatingTip = 0x88u;
    static constexpr ::std::size_t kField_m_ConfirmButton = 0x90u;
    static constexpr ::std::size_t kField_m_ExitButton = 0x98u;
    static constexpr ::std::size_t kField_m_BattleStateView = 0xA0u;
    static constexpr ::std::size_t kField_m_CombatantView = 0xA8u;
    static constexpr ::std::size_t kField_m_PendingActionView = 0xB0u;
    static constexpr ::std::size_t kField_m_SkillBoardView = 0xB8u;
    static constexpr ::std::size_t kField_m_DiceView = 0xC0u;
    static constexpr ::std::size_t kField_m_BattleDragCoordinator = 0xC8u;
    static constexpr ::std::size_t kField_m_PageAnimation = 0xD0u;
    static constexpr ::std::size_t kField_m_CompositionAnimation = 0xD8u;
    static constexpr ::std::size_t kField_m_CompositionTrigger = 0xE0u;
    static constexpr ::std::size_t kField_m_ActivePlayback = 0xE8u;
    static constexpr ::std::size_t kField_m_ActiveSwitched = 0xF0u;
    static constexpr ::std::size_t kField_m_ActiveTransition = 0xF8u;
    static constexpr ::std::size_t kField_m_ActiveCompositionCancellation = 0x100u;
    static constexpr ::std::size_t kField_m_OperatingWidgetsVisible = 0x108u;
    static constexpr ::std::size_t kField_m_VirtualCursor = 0x110u;
    static constexpr ::std::size_t kField_m_CursorTouchAction = 0x118u;
    static constexpr ::std::size_t kField_m_PickedDiceItemID = 0x120u;
    static constexpr ::std::size_t kField_m_PickupFrame = 0x124u;
    static constexpr ::std::size_t kField_m_RestoreGamepadFocus = 0x128u;
    static constexpr ::std::size_t kField_m_WindowService = 0x130u;
    static constexpr ::std::size_t kField_m_DiceListGlossaryButton = 0x138u;
    static constexpr ::std::size_t kField_m_PlayerHitGlossaryIDs = 0x140u;
    static constexpr ::std::size_t kField_m_EnemyHitGlossaryIDs = 0x148u;
    static constexpr ::std::size_t kField_m_SkillBoardGlossaryIDs = 0x150u;
    static constexpr ::std::size_t kField_m_MergedGlossaryIDs = 0x158u;
    static constexpr ::std::size_t kField_m_MousePickupRaycasts = 0x160u;
    static constexpr ::std::size_t kField_m_MousePickupPointer = 0x168u;
    static constexpr ::std::size_t kField_m_MousePickupFrame = 0x170u;
    static constexpr ::std::size_t kField_m_MousePickupReleasePending = 0x174u;
    static constexpr ::std::size_t kField_m_CompositionDirector = 0x178u;
    static constexpr ::std::size_t kField_m_PrepareAnimationTrigger = 0x180u;
    static constexpr ::std::size_t kField_m_PrepareEntranceLifetime = 0x188u;
    static constexpr ::std::size_t kField_m_PrepareItemIn = 0x190u;
    static constexpr ::std::size_t kField_m_PreparePageCompleted = 0x198u;
    static constexpr ::std::size_t kField_m_PrepareEntrancePending = 0x1A0u;
    static constexpr ::std::size_t kField_m_HasPrepareEntered = 0x1A1u;
    static constexpr ::std::size_t kField_m_PreparePageStarted = 0x1A2u;
    static constexpr ::std::size_t kField_m_LifetimeCancellation = 0x1A8u;
    static constexpr ::std::size_t kField_m_ViewPorts = 0x1B0u;
    static constexpr ::std::size_t kField_m_UI3DView = 0x1B8u;
    static constexpr ::std::size_t kField_m_UI3DSetup = 0x1C0u;
    static constexpr ::std::size_t kField_m_CommandService = 0x1C8u;
    static constexpr ::std::size_t kField_m_GameInstance = 0x1D0u;
    static constexpr ::std::size_t kField_m_Session = 0x1D8u;
    static constexpr ::std::size_t kField_m_AssignPreviewPresenter = 0x1E0u;
    static constexpr ::std::size_t kField_m_BridgeHandle = 0x1E8u;
    static constexpr ::std::size_t kField_m_ViewSetup = 0x1F0u;
    static constexpr ::std::size_t kField_m_PageDisposed = 0x1F1u;
    static constexpr ::std::size_t kField_m_SkillHitPresenter = 0x1F8u;
    static constexpr ::std::size_t kField_m_AssignmentPresentationCoordinator = 0x200u;
    static constexpr ::std::size_t kField_m_InputEnabled = 0x208u;
    static constexpr ::std::size_t kField_m_CanConfirm = 0x209u;
    static constexpr ::std::size_t kField_m_PageInputBlockUID = 0x20Cu;
    static constexpr ::std::size_t kField_m_IsPlayerOperating = 0x210u;
    static constexpr ::std::size_t kField_m_ReportedPlayerOperating = 0x211u;
    static constexpr ::std::size_t kField_m_HideOperatingWidgetsOnSwitch = 0x212u;
    static constexpr ::std::size_t kField_m_IsConfirmButtonLockedByTutorial = 0x213u;
    static constexpr ::std::size_t kField_m_Messenger = 0x218u;
    static constexpr ::std::size_t kField_m_RefreshGamepadSelectionPending = 0x220u;
    static constexpr ::std::size_t kField_m_ConfirmHintCheckCancellation = 0x228u;
    static constexpr ::std::size_t kField_m_ConfirmHintCheckVersion = 0x230u;
    static constexpr ::std::size_t kField_m_PendingConfirmHintCheck = 0x234u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF83D70u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDF7A490u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_PlayComposition = 0xDF7AEF0u;
    static constexpr int kSlot_PlayComposition = 16;
    static constexpr ::std::uintptr_t kRva_m_InitializeComposition = 0xDF7AB90u;
    static constexpr ::std::uintptr_t kRva_m_DisposeComposition = 0xDF7B3A0u;
    static constexpr ::std::uintptr_t kRva_m_OnCompositionAnimationEvent = 0xDF7B680u;
    static constexpr ::std::uintptr_t kRva_m_FinishCompositionAfterAsync = 0xDF7B300u;
    static constexpr ::std::uintptr_t kRva_m_FinishComposition = 0xDF7B170u;
    static constexpr ::std::uintptr_t kRva_m_SwitchActiveComposition = 0xDF7B730u;
    static constexpr ::std::uintptr_t kRva_m_ApplyCompositionSwitch = 0xDF7B1F0u;
    static constexpr ::std::uintptr_t kRva_m_PlayPageFadeIn = 0xDF7BAA0u;
    static constexpr ::std::uintptr_t kRva_m_SetOperatingWidgetsVisible = 0xDF7B800u;
    static constexpr ::std::uintptr_t kRva_InitializeGamepad = 0xDF7BE00u;
    static constexpr ::std::uintptr_t kRva_HandleBackPressed = 0xDF7C660u;
    static constexpr ::std::uintptr_t kRva_CancelGamepadPickup = 0xDF7CFA0u;
    static constexpr ::std::uintptr_t kRva_m_OnVirtualCursorPress = 0xDF7CFF0u;
    static constexpr ::std::uintptr_t kRva_m_OnGamepadPickupRequested = 0xDF7D3A0u;
    static constexpr ::std::uintptr_t kRva_m_CancelGamepadPickup = 0xDF7CB70u;
    static constexpr ::std::uintptr_t kRva_m_OnGamepadPickupFinished = 0xDF7D620u;
    static constexpr ::std::uintptr_t kRva_m_CanUseGamepadCursor = 0xDF7D2C0u;
    static constexpr ::std::uintptr_t kRva_m_HideGamepadCursor = 0xDF7D330u;
    static constexpr ::std::uintptr_t kRva_m_DisposeGamepadCursor = 0xDF7D8F0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshButtonInputEnabled = 0xDF7D5A0u;
    static constexpr ::std::uintptr_t kRva_get_GamepadCursorRoot = 0xDF7DC50u;
    static constexpr ::std::uintptr_t kRva_get_u_IsGamepadPickingUp = 0xDF7CB20u;
    static constexpr ::std::uintptr_t kRva_m_BindGlossary = 0xDF7DCA0u;
    static constexpr ::std::uintptr_t kRva_m_UnbindGlossary = 0xDF7DFE0u;
    static constexpr ::std::uintptr_t kRva_m_OnPanelGlossaryRequested = 0xDF7E240u;
    static constexpr ::std::uintptr_t kRva_m_OnCardGlossaryRequested = 0xDF7E660u;
    static constexpr ::std::uintptr_t kRva_m_OnRelicGlossaryRequested = 0xDF7E6F0u;
    static constexpr ::std::uintptr_t kRva_m_OnDiceListGlossaryRequested = 0xDF7E790u;
    static constexpr ::std::uintptr_t kRva_m_GetFirstGlossaryID = 0xDF7E7F0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshDiceListGlossaryShortcut = 0xDF7E860u;
    static constexpr ::std::uintptr_t kRva_m_CollectGlossarySnapshot = 0xDF7E4A0u;
    static constexpr ::std::uintptr_t kRva_m_OpenGlossaryDetail = 0xDF7E5A0u;
    static constexpr ::std::uintptr_t kRva_m_CanOpenGlossary = 0xDF7E2E0u;
    static constexpr ::std::uintptr_t kRva_m_OnMousePickupRequested = 0xDF7E970u;
    static constexpr ::std::uintptr_t kRva_m_UpdateMousePickup = 0xDF7EAC0u;
    static constexpr ::std::uintptr_t kRva_m_GetMousePickupCard = 0xDF7EF70u;
    static constexpr ::std::uintptr_t kRva_m_OnMousePickupFinished = 0xDF7F360u;
    static constexpr ::std::uintptr_t kRva_m_CanUseMousePickup = 0xDF7EA50u;
    static constexpr ::std::uintptr_t kRva_get_u_IsMousePickingUp = 0xDF7CAA0u;
    static constexpr ::std::uintptr_t kRva_RPG_Client_DiceyDungeon_IDiceyDungeonBattlePrepareEntrance_get_IsPreparing = 0xDF7F3B0u;
    static constexpr int kSlot_RPG_Client_DiceyDungeon_IDiceyDungeonBattlePrepareEntrance_get_IsPreparing = 17;
    static constexpr ::std::uintptr_t kRva_RPG_Client_DiceyDungeon_IDiceyDungeonBattlePrepareEntrance_Begin = 0xDF7F400u;
    static constexpr int kSlot_RPG_Client_DiceyDungeon_IDiceyDungeonBattlePrepareEntrance_Begin = 18;
    static constexpr ::std::uintptr_t kRva_RPG_Client_DiceyDungeon_IDiceyDungeonBattlePrepareEntrance_PlayAsync = 0xDF7F6E0u;
    static constexpr int kSlot_RPG_Client_DiceyDungeon_IDiceyDungeonBattlePrepareEntrance_PlayAsync = 19;
    static constexpr ::std::uintptr_t kRva_RPG_Client_DiceyDungeon_IDiceyDungeonBattlePrepareEntrance_Cancel = 0xDF7F8A0u;
    static constexpr int kSlot_RPG_Client_DiceyDungeon_IDiceyDungeonBattlePrepareEntrance_Cancel = 20;
    static constexpr ::std::uintptr_t kRva_m_BeginPrepareEntrance = 0xDF7F450u;
    static constexpr ::std::uintptr_t kRva_m_CancelPrepareWhenRequestedAsync = 0xDF7F8F0u;
    static constexpr ::std::uintptr_t kRva_m_PlayPrepareEntranceAsync = 0xDF7F7E0u;
    static constexpr ::std::uintptr_t kRva_m_PlayPrepareItemsAsync = 0xDF7F970u;
    static constexpr ::std::uintptr_t kRva_m_OnPrepareAnimationEvent = 0xDF7FA40u;
    static constexpr ::std::uintptr_t kRva_m_CompletePreparePageAsync = 0xDF7BC00u;
    static constexpr ::std::uintptr_t kRva_m_CancelPrepareEntrance = 0xDF7B4E0u;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xDF7FB30u;
    static constexpr ::std::uintptr_t kRva_Setup = 0xDF7FBB0u;
    static constexpr int kSlot_Setup = 21;
    static constexpr ::std::uintptr_t kRva_RegisterViewPorts = 0xDF7FE90u;
    static constexpr ::std::uintptr_t kRva_AttachUI3DView = 0xDF81290u;
    static constexpr ::std::uintptr_t kRva_DetachUI3DView = 0xDF81480u;
    static constexpr ::std::uintptr_t kRva_RequestExit = 0xDF7CE20u;
    static constexpr ::std::uintptr_t kRva_PlayPlayerVictoryKO = 0xDF81610u;
    static constexpr ::std::uintptr_t kRva_PlayPlayerVictoryKOAsync = 0xDF81720u;
    static constexpr int kSlot_PlayPlayerVictoryKOAsync = 22;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDF817D0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xDF81DA0u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xDF81FF0u;
    static constexpr ::std::uintptr_t kRva_OnApplicationPause = 0xDF82170u;
    static constexpr ::std::uintptr_t kRva_OnApplicationFocus = 0xDF821D0u;
    static constexpr ::std::uintptr_t kRva_m_OnTutorialDrag = 0xDF82230u;
    static constexpr ::std::uintptr_t kRva_m_OnInputDeviceClassSwitchedSelection = 0xDF823E0u;
    static constexpr ::std::uintptr_t kRva_m_OnSwitchButtonLock = 0xDF824D0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshConfirmButtonVisibility = 0xDF7BD70u;
    static constexpr ::std::uintptr_t kRva_m_OnConfirmClick = 0xDF825B0u;
    static constexpr ::std::uintptr_t kRva_m_DecideEndTurnAsync = 0xDF826C0u;
    static constexpr ::std::uintptr_t kRva_m_HasEndTurnReminderReasonAsync = 0xDF82760u;
    static constexpr ::std::uintptr_t kRva_m_IsPlayerQueueLethalAsync = 0xDF82820u;
    static constexpr ::std::uintptr_t kRva_m_OnAssignmentPresentationStarted = 0xDF828E0u;
    static constexpr ::std::uintptr_t kRva_m_OnAssignmentPresentationEnded = 0xDF82A00u;
    static constexpr ::std::uintptr_t kRva_m_TryRefreshConfirmHintAfterAssign = 0xDF82A50u;
    static constexpr ::std::uintptr_t kRva_m_RefreshConfirmHintAfterAssignAsync = 0xDF82E80u;
    static constexpr ::std::uintptr_t kRva_m_CancelConfirmHintCheck = 0xDF82980u;
    static constexpr ::std::uintptr_t kRva_m_EndPlayerTurn = 0xDF82F00u;
    static constexpr ::std::uintptr_t kRva_m_ShowEndTurnConfirmDialog = 0xDF83030u;
    static constexpr ::std::uintptr_t kRva_m_ShouldShowEndTurnConfirm = 0xDF832C0u;
    static constexpr ::std::uintptr_t kRva_m_SetEndTurnConfirmSuppressedForToday = 0xDF83430u;
    static constexpr ::std::uintptr_t kRva_m_OnExitClick = 0xDF83560u;
    static constexpr ::std::uintptr_t kRva_m_OnInputEnabledChanged = 0xDF835B0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshInputEnabled = 0xDF7C390u;
    static constexpr ::std::uintptr_t kRva_m_PrepareDicePickup = 0xDF838B0u;
    static constexpr ::std::uintptr_t kRva_m_GetInputGate = 0xDF7C8F0u;
    static constexpr ::std::uintptr_t kRva_m_SetPageInputBlocked = 0xDF7AD40u;
    static constexpr ::std::uintptr_t kRva_m_RefreshNavigationHints = 0xDF83610u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayerOperatingChanged = 0xDF83AF0u;
    static constexpr ::std::uintptr_t kRva_m_FinishVictoryKOForTransition = 0xDF83C00u;
    static constexpr ::std::uintptr_t kRva_m_OnStartExit = 0xDF83CA0u;
    static constexpr ::std::uintptr_t kRva_m_DisposeAsync = 0xDF81570u;
    static constexpr ::std::uintptr_t kRva_m_TryCreateSession = 0xDF800A0u;
    static constexpr ::std::uintptr_t kRva_m_TryStartSession = 0xDF811F0u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentGameInstance = 0xDF7FD50u;
    static constexpr ::std::uintptr_t kRva_m_GetBridgeHandle = 0xDF7C2F0u;
    static constexpr ::std::uintptr_t kRva_u_u_TryCreateSession_b_u_149_0 = 0xDF83F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonBattlePage_TypeDefinitionIndex = 86289u;
#pragma pack(push, 1)
class MonoDiceyDungeonBattlePage : public ::Sofa::BaseSofaControl {
public:
    using u_u_c_u_DisplayClass135_0 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattlePage__u_u_c_u_DisplayClass135_0;
    using u_u_c_u_DisplayClass94_0 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattlePage__u_u_c_u_DisplayClass94_0;
    using u_u_c_u_DisplayClass96_0 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattlePage__u_u_c_u_DisplayClass96_0;
    using m_PlayPlayerVictoryKOAsync_d_u_115 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattlePage__m_PlayPlayerVictoryKOAsync_d_u_115;
    using u_u_CancelPrepareWhenRequestedAsync_d_u_94 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattlePage__u_u_CancelPrepareWhenRequestedAsync_d_u_94;
    using u_u_CompletePreparePageAsync_d_u_98 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattlePage__u_u_CompletePreparePageAsync_d_u_98;
    using u_u_DecideEndTurnAsync_d_u_126 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattlePage__u_u_DecideEndTurnAsync_d_u_126;
    using u_u_DisposeAsync_d_u_148 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattlePage__u_u_DisposeAsync_d_u_148;
    using u_u_FinishCompositionAfterAsync_d_u_23 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattlePage__u_u_FinishCompositionAfterAsync_d_u_23;
    using u_u_HasEndTurnReminderReasonAsync_d_u_127 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattlePage__u_u_HasEndTurnReminderReasonAsync_d_u_127;
    using u_u_IsPlayerQueueLethalAsync_d_u_128 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattlePage__u_u_IsPlayerQueueLethalAsync_d_u_128;
    using u_u_PlayPrepareEntranceAsync_d_u_95 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattlePage__u_u_PlayPrepareEntranceAsync_d_u_95;
    using u_u_PlayPrepareItemsAsync_d_u_96 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattlePage__u_u_PlayPrepareItemsAsync_d_u_96;
    using u_u_RefreshConfirmHintAfterAssignAsync_d_u_132 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattlePage__u_u_RefreshConfirmHintAfterAssignAsync_d_u_132;
    using u_u_TryStartSession_d_u_150 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattlePage__u_u_TryStartSession_d_u_150;
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView* m_RelicBagView; // 0x40
    ::RPG::Client::UIStateCtrl* m_RootState; // 0x48
    ::RPG::Client::UIDraggableManager* m_DraggableManager; // 0x50
    ::UnityEngine::CanvasGroup* m_InputCanvasGroup; // 0x58
    ::UnityEngine::CanvasGroup* m_RelicTipCanvasGroup; // 0x60
    ::RPG::UINavigation::UINavigationZone* m_PickupZone; // 0x68
    ::UnityEngine::GameObject* m_FunctionButtonPanel; // 0x70
    ::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitEntranceConfig* m_SkillHitEntranceConfig; // 0x78
    ::UnityEngine::Transform* m_UIRoot; // 0x80
    ::UnityEngine::Transform* m_PlayerOperatingTip; // 0x88
    ::RPG::Client::AnimatorButton* m_ConfirmButton; // 0x90
    ::RPG::Client::AnimatorButton* m_ExitButton; // 0x98
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattleStateView* m_BattleStateView; // 0xA0
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCombatantView* m_CombatantView; // 0xA8
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionView* m_PendingActionView; // 0xB0
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonSkillBoardView* m_SkillBoardView; // 0xB8
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView* m_DiceView; // 0xC0
    ::IEPOJDMCIDC* m_BattleDragCoordinator; // 0xC8
    ::UnityEngine::Animation* m_PageAnimation; // 0xD0
    ::UnityEngine::Animation* m_CompositionAnimation; // 0xD8
    ::RPG::Client::MonoAnimationTrigger* m_CompositionTrigger; // 0xE0
    ::IOLPDGPKDCE* m_ActivePlayback; // 0xE8
    ::IOLPDGPKDCE* m_ActiveSwitched; // 0xF0
    ::System::String* m_ActiveTransition; // 0xF8
    ::System::Threading::CancellationToken m_ActiveCompositionCancellation; // 0x100
    ::System::Boolean m_OperatingWidgetsVisible; // 0x108
    ::std::uint8_t _pad_0x109[0x7];
    ::RPG::Client::VirtualCursor* m_VirtualCursor; // 0x110
    ::RPG::Client::VirtualCursorSimulateTouchActionWrapper* m_CursorTouchAction; // 0x118
    ::System::Int32 m_PickedDiceItemID; // 0x120
    ::System::Int32 m_PickupFrame; // 0x124
    ::System::Boolean m_RestoreGamepadFocus; // 0x128
    ::std::uint8_t _pad_0x129[0x7];
    ::ABOFEACHGAL* m_WindowService; // 0x130
    ::RPG::Client::AnimatorButton* m_DiceListGlossaryButton; // 0x138
    ::Il2CppList<::System::UInt32>* m_PlayerHitGlossaryIDs; // 0x140
    ::Il2CppList<::System::UInt32>* m_EnemyHitGlossaryIDs; // 0x148
    ::Il2CppList<::System::UInt32>* m_SkillBoardGlossaryIDs; // 0x150
    ::Il2CppList<::System::UInt32>* m_MergedGlossaryIDs; // 0x158
    ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>* m_MousePickupRaycasts; // 0x160
    ::UnityEngine::EventSystems::PointerEventData* m_MousePickupPointer; // 0x168
    ::System::Int32 m_MousePickupFrame; // 0x170
    ::System::Boolean m_MousePickupReleasePending; // 0x174
    ::std::uint8_t _pad_0x175[0x3];
    ::BKNNHOKJCIA* m_CompositionDirector; // 0x178
    ::RPG::Client::MonoAnimationTrigger* m_PrepareAnimationTrigger; // 0x180
    ::System::Threading::CancellationTokenSource* m_PrepareEntranceLifetime; // 0x188
    ::Cysharp::Threading::Tasks::UniTaskCompletionSource* m_PrepareItemIn; // 0x190
    ::Cysharp::Threading::Tasks::UniTaskCompletionSource* m_PreparePageCompleted; // 0x198
    ::System::Boolean m_PrepareEntrancePending; // 0x1A0
    ::System::Boolean m_HasPrepareEntered; // 0x1A1
    ::System::Boolean m_PreparePageStarted; // 0x1A2
    ::std::uint8_t _pad_0x1A3[0x5];
    ::System::Threading::CancellationTokenSource* m_LifetimeCancellation; // 0x1A8
    ::DPNAKLGKJBP* m_ViewPorts; // 0x1B0
    ::APEFJBLPKAE* m_UI3DView; // 0x1B8
    ::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData* m_UI3DSetup; // 0x1C0
    ::CBMMPGOFJCJ* m_CommandService; // 0x1C8
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance* m_GameInstance; // 0x1D0
    ::HNJLMKCNGPB* m_Session; // 0x1D8
    ::LDPDMIJLMNH* m_AssignPreviewPresenter; // 0x1E0
    ::RPG::Client::DiceyDungeon::LuaControllerHandle* m_BridgeHandle; // 0x1E8
    ::System::Boolean m_ViewSetup; // 0x1F0
    ::System::Boolean m_PageDisposed; // 0x1F1
    ::std::uint8_t _pad_0x1F2[0x6];
    ::KKFMHFHHHNF* m_SkillHitPresenter; // 0x1F8
    ::KPKFODKFFBJ* m_AssignmentPresentationCoordinator; // 0x200
    ::System::Boolean m_InputEnabled; // 0x208
    ::System::Boolean m_CanConfirm; // 0x209
    ::std::uint8_t _pad_0x20A[0x2];
    ::System::UInt32 m_PageInputBlockUID; // 0x20C
    ::System::Boolean m_IsPlayerOperating; // 0x210
    ::System::Boolean m_ReportedPlayerOperating; // 0x211
    ::System::Boolean m_HideOperatingWidgetsOnSwitch; // 0x212
    ::System::Boolean m_IsConfirmButtonLockedByTutorial; // 0x213
    ::std::uint8_t _pad_0x214[0x4];
    ::OBJANKHLNGO* m_Messenger; // 0x218
    ::System::Boolean m_RefreshGamepadSelectionPending; // 0x220
    ::std::uint8_t _pad_0x221[0x7];
    ::System::Threading::CancellationTokenSource* m_ConfirmHintCheckCancellation; // 0x228
    ::System::Int32 m_ConfirmHintCheckVersion; // 0x230
    ::System::Boolean m_PendingConfirmHintCheck; // 0x234
    ::std::uint8_t _tail_pad_0x235[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF83D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDF7A490u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_PlayComposition = ::IOLPDGPKDCE* (*)(void*, ::System::String*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlayComposition { static constexpr ::std::uintptr_t rva = 0xDF7AEF0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "PlayComposition"; using Fn = Fn_PlayComposition; };
    ::IOLPDGPKDCE* PlayComposition(::System::String* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_PLAYCOMPOSITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IOLPDGPKDCE* (*)(void*, ::System::String*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_PLAYCOMPOSITION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::IOLPDGPKDCE* CallVirtual_PlayComposition(::System::String* a1, ::System::Threading::CancellationToken a2) {
        return ::unitysdk::invoke_virtual<::IOLPDGPKDCE*>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_m_InitializeComposition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitializeComposition { static constexpr ::std::uintptr_t rva = 0xDF7AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitializeComposition"; using Fn = Fn_m_InitializeComposition; };
    ::System::Void m_InitializeComposition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_INITIALIZECOMPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_INITIALIZECOMPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeComposition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeComposition { static constexpr ::std::uintptr_t rva = 0xDF7B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeComposition"; using Fn = Fn_m_DisposeComposition; };
    ::System::Void m_DisposeComposition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_DISPOSECOMPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_DISPOSECOMPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCompositionAnimationEvent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnCompositionAnimationEvent { static constexpr ::std::uintptr_t rva = 0xDF7B680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCompositionAnimationEvent"; using Fn = Fn_m_OnCompositionAnimationEvent; };
    ::System::Void m_OnCompositionAnimationEvent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONCOMPOSITIONANIMATIONEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONCOMPOSITIONANIMATIONEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FinishCompositionAfterAsync = ::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, ::IOLPDGPKDCE*, ::System::Single, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_m_FinishCompositionAfterAsync { static constexpr ::std::uintptr_t rva = 0xDF7B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinishCompositionAfterAsync"; using Fn = Fn_m_FinishCompositionAfterAsync; };
    ::Cysharp::Threading::Tasks::UniTaskVoid m_FinishCompositionAfterAsync(::IOLPDGPKDCE* a1, ::System::Single a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_FINISHCOMPOSITIONAFTERASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, ::IOLPDGPKDCE*, ::System::Single, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_FINISHCOMPOSITIONAFTERASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_FinishComposition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FinishComposition { static constexpr ::std::uintptr_t rva = 0xDF7B170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinishComposition"; using Fn = Fn_m_FinishComposition; };
    ::System::Void m_FinishComposition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_FINISHCOMPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_FINISHCOMPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SwitchActiveComposition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SwitchActiveComposition { static constexpr ::std::uintptr_t rva = 0xDF7B730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwitchActiveComposition"; using Fn = Fn_m_SwitchActiveComposition; };
    ::System::Void m_SwitchActiveComposition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_SWITCHACTIVECOMPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_SWITCHACTIVECOMPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyCompositionSwitch = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ApplyCompositionSwitch { static constexpr ::std::uintptr_t rva = 0xDF7B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyCompositionSwitch"; using Fn = Fn_m_ApplyCompositionSwitch; };
    ::System::Void m_ApplyCompositionSwitch(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_APPLYCOMPOSITIONSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_APPLYCOMPOSITIONSWITCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlayPageFadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayPageFadeIn { static constexpr ::std::uintptr_t rva = 0xDF7BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayPageFadeIn"; using Fn = Fn_m_PlayPageFadeIn; };
    ::System::Void m_PlayPageFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_PLAYPAGEFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_PLAYPAGEFADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetOperatingWidgetsVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetOperatingWidgetsVisible { static constexpr ::std::uintptr_t rva = 0xDF7B800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetOperatingWidgetsVisible"; using Fn = Fn_m_SetOperatingWidgetsVisible; };
    ::System::Void m_SetOperatingWidgetsVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_SETOPERATINGWIDGETSVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_SETOPERATINGWIDGETSVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitializeGamepad = ::System::Void (*)(void*, ::RPG::Client::VirtualCursor*, const ::MethodInfo*);
    struct Hook_InitializeGamepad { static constexpr ::std::uintptr_t rva = 0xDF7BE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeGamepad"; using Fn = Fn_InitializeGamepad; };
    ::System::Void InitializeGamepad(::RPG::Client::VirtualCursor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_INITIALIZEGAMEPAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::VirtualCursor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_INITIALIZEGAMEPAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleBackPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HandleBackPressed { static constexpr ::std::uintptr_t rva = 0xDF7C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleBackPressed"; using Fn = Fn_HandleBackPressed; };
    ::System::Boolean HandleBackPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_HANDLEBACKPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_HANDLEBACKPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelGamepadPickup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelGamepadPickup { static constexpr ::std::uintptr_t rva = 0xDF7CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelGamepadPickup"; using Fn = Fn_CancelGamepadPickup; };
    ::System::Void CancelGamepadPickup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_CANCELGAMEPADPICKUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_CANCELGAMEPADPICKUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnVirtualCursorPress = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_m_OnVirtualCursorPress { static constexpr ::std::uintptr_t rva = 0xDF7CFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnVirtualCursorPress"; using Fn = Fn_m_OnVirtualCursorPress; };
    ::System::Void m_OnVirtualCursorPress(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::PointerEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONVIRTUALCURSORPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONVIRTUALCURSORPRESS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGamepadPickupRequested = ::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*, const ::MethodInfo*);
    struct Hook_m_OnGamepadPickupRequested { static constexpr ::std::uintptr_t rva = 0xDF7D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGamepadPickupRequested"; using Fn = Fn_m_OnGamepadPickupRequested; };
    ::System::Void m_OnGamepadPickupRequested(::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONGAMEPADPICKUPREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONGAMEPADPICKUPREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CancelGamepadPickup = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_CancelGamepadPickup { static constexpr ::std::uintptr_t rva = 0xDF7CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CancelGamepadPickup"; using Fn = Fn_m_CancelGamepadPickup; };
    ::System::Void m_CancelGamepadPickup(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_CANCELGAMEPADPICKUP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_CANCELGAMEPADPICKUP_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGamepadPickupFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnGamepadPickupFinished { static constexpr ::std::uintptr_t rva = 0xDF7D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGamepadPickupFinished"; using Fn = Fn_m_OnGamepadPickupFinished; };
    ::System::Void m_OnGamepadPickupFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONGAMEPADPICKUPFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONGAMEPADPICKUPFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CanUseGamepadCursor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CanUseGamepadCursor { static constexpr ::std::uintptr_t rva = 0xDF7D2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanUseGamepadCursor"; using Fn = Fn_m_CanUseGamepadCursor; };
    ::System::Boolean m_CanUseGamepadCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_CANUSEGAMEPADCURSOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_CANUSEGAMEPADCURSOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HideGamepadCursor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HideGamepadCursor { static constexpr ::std::uintptr_t rva = 0xDF7D330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HideGamepadCursor"; using Fn = Fn_m_HideGamepadCursor; };
    ::System::Void m_HideGamepadCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_HIDEGAMEPADCURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_HIDEGAMEPADCURSOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeGamepadCursor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeGamepadCursor { static constexpr ::std::uintptr_t rva = 0xDF7D8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeGamepadCursor"; using Fn = Fn_m_DisposeGamepadCursor; };
    ::System::Void m_DisposeGamepadCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_DISPOSEGAMEPADCURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_DISPOSEGAMEPADCURSOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshButtonInputEnabled = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshButtonInputEnabled { static constexpr ::std::uintptr_t rva = 0xDF7D5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshButtonInputEnabled"; using Fn = Fn_m_RefreshButtonInputEnabled; };
    ::System::Void m_RefreshButtonInputEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_REFRESHBUTTONINPUTENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_REFRESHBUTTONINPUTENABLED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GamepadCursorRoot = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GamepadCursorRoot { static constexpr ::std::uintptr_t rva = 0xDF7DC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GamepadCursorRoot"; using Fn = Fn_get_GamepadCursorRoot; };
    ::UnityEngine::Transform* get_GamepadCursorRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_GET_GAMEPADCURSORROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_GET_GAMEPADCURSORROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_IsGamepadPickingUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsGamepadPickingUp { static constexpr ::std::uintptr_t rva = 0xDF7CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsGamepadPickingUp"; using Fn = Fn_get_u_IsGamepadPickingUp; };
    ::System::Boolean get_u_IsGamepadPickingUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_GET_ISGAMEPADPICKINGUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_GET_ISGAMEPADPICKINGUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BindGlossary = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BindGlossary { static constexpr ::std::uintptr_t rva = 0xDF7DCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindGlossary"; using Fn = Fn_m_BindGlossary; };
    ::System::Void m_BindGlossary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_BINDGLOSSARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_BINDGLOSSARY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnbindGlossary = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnbindGlossary { static constexpr ::std::uintptr_t rva = 0xDF7DFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnbindGlossary"; using Fn = Fn_m_UnbindGlossary; };
    ::System::Void m_UnbindGlossary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_UNBINDGLOSSARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_UNBINDGLOSSARY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPanelGlossaryRequested = ::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*);
    struct Hook_m_OnPanelGlossaryRequested { static constexpr ::std::uintptr_t rva = 0xDF7E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPanelGlossaryRequested"; using Fn = Fn_m_OnPanelGlossaryRequested; };
    ::System::Void m_OnPanelGlossaryRequested(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONPANELGLOSSARYREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONPANELGLOSSARYREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCardGlossaryRequested = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnCardGlossaryRequested { static constexpr ::std::uintptr_t rva = 0xDF7E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCardGlossaryRequested"; using Fn = Fn_m_OnCardGlossaryRequested; };
    ::System::Void m_OnCardGlossaryRequested(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONCARDGLOSSARYREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONCARDGLOSSARYREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRelicGlossaryRequested = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OnRelicGlossaryRequested { static constexpr ::std::uintptr_t rva = 0xDF7E6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRelicGlossaryRequested"; using Fn = Fn_m_OnRelicGlossaryRequested; };
    ::System::Void m_OnRelicGlossaryRequested(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONRELICGLOSSARYREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONRELICGLOSSARYREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnDiceListGlossaryRequested = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDiceListGlossaryRequested { static constexpr ::std::uintptr_t rva = 0xDF7E790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDiceListGlossaryRequested"; using Fn = Fn_m_OnDiceListGlossaryRequested; };
    ::System::Void m_OnDiceListGlossaryRequested(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONDICELISTGLOSSARYREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONDICELISTGLOSSARYREQUESTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetFirstGlossaryID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetFirstGlossaryID { static constexpr ::std::uintptr_t rva = 0xDF7E7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFirstGlossaryID"; using Fn = Fn_m_GetFirstGlossaryID; };
    ::System::UInt32 m_GetFirstGlossaryID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_GETFIRSTGLOSSARYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_GETFIRSTGLOSSARYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshDiceListGlossaryShortcut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshDiceListGlossaryShortcut { static constexpr ::std::uintptr_t rva = 0xDF7E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshDiceListGlossaryShortcut"; using Fn = Fn_m_RefreshDiceListGlossaryShortcut; };
    ::System::Void m_RefreshDiceListGlossaryShortcut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_REFRESHDICELISTGLOSSARYSHORTCUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_REFRESHDICELISTGLOSSARYSHORTCUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CollectGlossarySnapshot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CollectGlossarySnapshot { static constexpr ::std::uintptr_t rva = 0xDF7E4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectGlossarySnapshot"; using Fn = Fn_m_CollectGlossarySnapshot; };
    ::System::Void m_CollectGlossarySnapshot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_COLLECTGLOSSARYSNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_COLLECTGLOSSARYSNAPSHOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OpenGlossaryDetail = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OpenGlossaryDetail { static constexpr ::std::uintptr_t rva = 0xDF7E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OpenGlossaryDetail"; using Fn = Fn_m_OpenGlossaryDetail; };
    ::System::Void m_OpenGlossaryDetail(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_OPENGLOSSARYDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_OPENGLOSSARYDETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CanOpenGlossary = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CanOpenGlossary { static constexpr ::std::uintptr_t rva = 0xDF7E2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanOpenGlossary"; using Fn = Fn_m_CanOpenGlossary; };
    ::System::Boolean m_CanOpenGlossary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_CANOPENGLOSSARY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_CANOPENGLOSSARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnMousePickupRequested = ::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*, const ::MethodInfo*);
    struct Hook_m_OnMousePickupRequested { static constexpr ::std::uintptr_t rva = 0xDF7E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMousePickupRequested"; using Fn = Fn_m_OnMousePickupRequested; };
    ::System::Void m_OnMousePickupRequested(::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONMOUSEPICKUPREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONMOUSEPICKUPREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateMousePickup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateMousePickup { static constexpr ::std::uintptr_t rva = 0xDF7EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateMousePickup"; using Fn = Fn_m_UpdateMousePickup; };
    ::System::Void m_UpdateMousePickup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_UPDATEMOUSEPICKUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_UPDATEMOUSEPICKUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMousePickupCard = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMousePickupCard { static constexpr ::std::uintptr_t rva = 0xDF7EF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMousePickupCard"; using Fn = Fn_m_GetMousePickupCard; };
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem* m_GetMousePickupCard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_GETMOUSEPICKUPCARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_GETMOUSEPICKUPCARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnMousePickupFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnMousePickupFinished { static constexpr ::std::uintptr_t rva = 0xDF7F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMousePickupFinished"; using Fn = Fn_m_OnMousePickupFinished; };
    ::System::Void m_OnMousePickupFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONMOUSEPICKUPFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONMOUSEPICKUPFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CanUseMousePickup = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CanUseMousePickup { static constexpr ::std::uintptr_t rva = 0xDF7EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanUseMousePickup"; using Fn = Fn_m_CanUseMousePickup; };
    ::System::Boolean m_CanUseMousePickup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_CANUSEMOUSEPICKUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_CANUSEMOUSEPICKUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_IsMousePickingUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsMousePickingUp { static constexpr ::std::uintptr_t rva = 0xDF7CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsMousePickingUp"; using Fn = Fn_get_u_IsMousePickingUp; };
    ::System::Boolean get_u_IsMousePickingUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_GET_ISMOUSEPICKINGUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_GET_ISMOUSEPICKINGUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RPG_Client_DiceyDungeon_IDiceyDungeonBattlePrepareEntrance_get_IsPreparing = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_DiceyDungeon_IDiceyDungeonBattlePrepareEntrance_get_IsPreparing { static constexpr ::std::uintptr_t rva = 0xDF7F3B0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "RPG.Client.DiceyDungeon.IDiceyDungeonBattlePrepareEntrance.get_IsPreparing"; using Fn = Fn_RPG_Client_DiceyDungeon_IDiceyDungeonBattlePrepareEntrance_get_IsPreparing; };
    ::System::Boolean RPG_Client_DiceyDungeon_IDiceyDungeonBattlePrepareEntrance_get_IsPreparing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONBATTLEPREPAREENTRANCE_GET_ISPREPARING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONBATTLEPREPAREENTRANCE_GET_ISPREPARING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RPG_Client_DiceyDungeon_IDiceyDungeonBattlePrepareEntrance_get_IsPreparing() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_RPG_Client_DiceyDungeon_IDiceyDungeonBattlePrepareEntrance_Begin = ::System::Void (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_RPG_Client_DiceyDungeon_IDiceyDungeonBattlePrepareEntrance_Begin { static constexpr ::std::uintptr_t rva = 0xDF7F400u; static constexpr int slot = 18; static constexpr ::std::string_view name = "RPG.Client.DiceyDungeon.IDiceyDungeonBattlePrepareEntrance.Begin"; using Fn = Fn_RPG_Client_DiceyDungeon_IDiceyDungeonBattlePrepareEntrance_Begin; };
    ::System::Void RPG_Client_DiceyDungeon_IDiceyDungeonBattlePrepareEntrance_Begin(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONBATTLEPREPAREENTRANCE_BEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONBATTLEPREPAREENTRANCE_BEGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_DiceyDungeon_IDiceyDungeonBattlePrepareEntrance_Begin(::System::Threading::CancellationToken a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_RPG_Client_DiceyDungeon_IDiceyDungeonBattlePrepareEntrance_PlayAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_RPG_Client_DiceyDungeon_IDiceyDungeonBattlePrepareEntrance_PlayAsync { static constexpr ::std::uintptr_t rva = 0xDF7F6E0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "RPG.Client.DiceyDungeon.IDiceyDungeonBattlePrepareEntrance.PlayAsync"; using Fn = Fn_RPG_Client_DiceyDungeon_IDiceyDungeonBattlePrepareEntrance_PlayAsync; };
    ::Cysharp::Threading::Tasks::UniTask RPG_Client_DiceyDungeon_IDiceyDungeonBattlePrepareEntrance_PlayAsync(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONBATTLEPREPAREENTRANCE_PLAYASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONBATTLEPREPAREENTRANCE_PLAYASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_RPG_Client_DiceyDungeon_IDiceyDungeonBattlePrepareEntrance_PlayAsync(::System::Threading::CancellationToken a1) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_RPG_Client_DiceyDungeon_IDiceyDungeonBattlePrepareEntrance_Cancel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_DiceyDungeon_IDiceyDungeonBattlePrepareEntrance_Cancel { static constexpr ::std::uintptr_t rva = 0xDF7F8A0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "RPG.Client.DiceyDungeon.IDiceyDungeonBattlePrepareEntrance.Cancel"; using Fn = Fn_RPG_Client_DiceyDungeon_IDiceyDungeonBattlePrepareEntrance_Cancel; };
    ::System::Void RPG_Client_DiceyDungeon_IDiceyDungeonBattlePrepareEntrance_Cancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONBATTLEPREPAREENTRANCE_CANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONBATTLEPREPAREENTRANCE_CANCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_DiceyDungeon_IDiceyDungeonBattlePrepareEntrance_Cancel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_m_BeginPrepareEntrance = ::System::Void (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_m_BeginPrepareEntrance { static constexpr ::std::uintptr_t rva = 0xDF7F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BeginPrepareEntrance"; using Fn = Fn_m_BeginPrepareEntrance; };
    ::System::Void m_BeginPrepareEntrance(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_BEGINPREPAREENTRANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_BEGINPREPAREENTRANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CancelPrepareWhenRequestedAsync = ::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, ::System::Threading::CancellationTokenSource*, const ::MethodInfo*);
    struct Hook_m_CancelPrepareWhenRequestedAsync { static constexpr ::std::uintptr_t rva = 0xDF7F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CancelPrepareWhenRequestedAsync"; using Fn = Fn_m_CancelPrepareWhenRequestedAsync; };
    ::Cysharp::Threading::Tasks::UniTaskVoid m_CancelPrepareWhenRequestedAsync(::System::Threading::CancellationTokenSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_CANCELPREPAREWHENREQUESTEDASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, ::System::Threading::CancellationTokenSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_CANCELPREPAREWHENREQUESTEDASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlayPrepareEntranceAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_m_PlayPrepareEntranceAsync { static constexpr ::std::uintptr_t rva = 0xDF7F7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayPrepareEntranceAsync"; using Fn = Fn_m_PlayPrepareEntranceAsync; };
    ::Cysharp::Threading::Tasks::UniTask m_PlayPrepareEntranceAsync(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_PLAYPREPAREENTRANCEASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_PLAYPREPAREENTRANCEASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlayPrepareItemsAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_m_PlayPrepareItemsAsync { static constexpr ::std::uintptr_t rva = 0xDF7F970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayPrepareItemsAsync"; using Fn = Fn_m_PlayPrepareItemsAsync; };
    ::Cysharp::Threading::Tasks::UniTask m_PlayPrepareItemsAsync(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_PLAYPREPAREITEMSASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_PLAYPREPAREITEMSASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPrepareAnimationEvent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnPrepareAnimationEvent { static constexpr ::std::uintptr_t rva = 0xDF7FA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPrepareAnimationEvent"; using Fn = Fn_m_OnPrepareAnimationEvent; };
    ::System::Void m_OnPrepareAnimationEvent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONPREPAREANIMATIONEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONPREPAREANIMATIONEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CompletePreparePageAsync = ::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, ::System::Threading::CancellationTokenSource*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_CompletePreparePageAsync { static constexpr ::std::uintptr_t rva = 0xDF7BC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CompletePreparePageAsync"; using Fn = Fn_m_CompletePreparePageAsync; };
    ::Cysharp::Threading::Tasks::UniTaskVoid m_CompletePreparePageAsync(::System::Threading::CancellationTokenSource* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_COMPLETEPREPAREPAGEASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, ::System::Threading::CancellationTokenSource*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_COMPLETEPREPAREPAGEASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CancelPrepareEntrance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CancelPrepareEntrance { static constexpr ::std::uintptr_t rva = 0xDF7B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CancelPrepareEntrance"; using Fn = Fn_m_CancelPrepareEntrance; };
    ::System::Void m_CancelPrepareEntrance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_CANCELPREPAREENTRANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_CANCELPREPAREENTRANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xDF7FB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Setup = ::System::Void (*)(void*, ::INGIONLNBGJ*, const ::MethodInfo*);
    struct Hook_Setup { static constexpr ::std::uintptr_t rva = 0xDF7FBB0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "Setup"; using Fn = Fn_Setup; };
    ::System::Void Setup(::INGIONLNBGJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_SETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INGIONLNBGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_SETUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Setup(::INGIONLNBGJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_RegisterViewPorts = ::System::Void (*)(void*, ::DPNAKLGKJBP*, const ::MethodInfo*);
    struct Hook_RegisterViewPorts { static constexpr ::std::uintptr_t rva = 0xDF7FE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterViewPorts"; using Fn = Fn_RegisterViewPorts; };
    ::System::Void RegisterViewPorts(::DPNAKLGKJBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_REGISTERVIEWPORTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPNAKLGKJBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_REGISTERVIEWPORTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AttachUI3DView = ::System::Void (*)(void*, ::APEFJBLPKAE*, ::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData*, const ::MethodInfo*);
    struct Hook_AttachUI3DView { static constexpr ::std::uintptr_t rva = 0xDF81290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachUI3DView"; using Fn = Fn_AttachUI3DView; };
    ::System::Void AttachUI3DView(::APEFJBLPKAE* a1, ::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ATTACHUI3DVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APEFJBLPKAE*, ::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ATTACHUI3DVIEW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DetachUI3DView = ::System::Void (*)(void*, ::APEFJBLPKAE*, const ::MethodInfo*);
    struct Hook_DetachUI3DView { static constexpr ::std::uintptr_t rva = 0xDF81480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetachUI3DView"; using Fn = Fn_DetachUI3DView; };
    ::System::Void DetachUI3DView(::APEFJBLPKAE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_DETACHUI3DVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APEFJBLPKAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_DETACHUI3DVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestExit { static constexpr ::std::uintptr_t rva = 0xDF7CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestExit"; using Fn = Fn_RequestExit; };
    ::System::Void RequestExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_REQUESTEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_REQUESTEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayPlayerVictoryKO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayPlayerVictoryKO { static constexpr ::std::uintptr_t rva = 0xDF81610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayPlayerVictoryKO"; using Fn = Fn_PlayPlayerVictoryKO; };
    ::System::Void PlayPlayerVictoryKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_PLAYPLAYERVICTORYKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_PLAYPLAYERVICTORYKO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayPlayerVictoryKOAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlayPlayerVictoryKOAsync { static constexpr ::std::uintptr_t rva = 0xDF81720u; static constexpr int slot = 22; static constexpr ::std::string_view name = "PlayPlayerVictoryKOAsync"; using Fn = Fn_PlayPlayerVictoryKOAsync; };
    ::Cysharp::Threading::Tasks::UniTask PlayPlayerVictoryKOAsync(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_PLAYPLAYERVICTORYKOASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_PLAYPLAYERVICTORYKOASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_PlayPlayerVictoryKOAsync(::System::Threading::CancellationToken a1) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDF817D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDF81DA0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xDF81FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnApplicationPause = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnApplicationPause { static constexpr ::std::uintptr_t rva = 0xDF82170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationPause"; using Fn = Fn_OnApplicationPause; };
    ::System::Void OnApplicationPause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONAPPLICATIONPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONAPPLICATIONPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnApplicationFocus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnApplicationFocus { static constexpr ::std::uintptr_t rva = 0xDF821D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationFocus"; using Fn = Fn_OnApplicationFocus; };
    ::System::Void OnApplicationFocus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONAPPLICATIONFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONAPPLICATIONFOCUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTutorialDrag = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTutorialDrag { static constexpr ::std::uintptr_t rva = 0xDF82230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTutorialDrag"; using Fn = Fn_m_OnTutorialDrag; };
    ::System::Void m_OnTutorialDrag(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONTUTORIALDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONTUTORIALDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInputDeviceClassSwitchedSelection = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnInputDeviceClassSwitchedSelection { static constexpr ::std::uintptr_t rva = 0xDF823E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnInputDeviceClassSwitchedSelection"; using Fn = Fn_m_OnInputDeviceClassSwitchedSelection; };
    ::System::Void m_OnInputDeviceClassSwitchedSelection(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONINPUTDEVICECLASSSWITCHEDSELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONINPUTDEVICECLASSSWITCHEDSELECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSwitchButtonLock = ::System::Void (*)(void*, ::DMDLMDEPOLP*, const ::MethodInfo*);
    struct Hook_m_OnSwitchButtonLock { static constexpr ::std::uintptr_t rva = 0xDF824D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSwitchButtonLock"; using Fn = Fn_m_OnSwitchButtonLock; };
    ::System::Void m_OnSwitchButtonLock(::DMDLMDEPOLP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONSWITCHBUTTONLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMDLMDEPOLP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONSWITCHBUTTONLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshConfirmButtonVisibility = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshConfirmButtonVisibility { static constexpr ::std::uintptr_t rva = 0xDF7BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshConfirmButtonVisibility"; using Fn = Fn_m_RefreshConfirmButtonVisibility; };
    ::System::Void m_RefreshConfirmButtonVisibility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_REFRESHCONFIRMBUTTONVISIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_REFRESHCONFIRMBUTTONVISIBILITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnConfirmClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnConfirmClick { static constexpr ::std::uintptr_t rva = 0xDF825B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnConfirmClick"; using Fn = Fn_m_OnConfirmClick; };
    ::System::Void m_OnConfirmClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONCONFIRMCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONCONFIRMCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DecideEndTurnAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_m_DecideEndTurnAsync { static constexpr ::std::uintptr_t rva = 0xDF826C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DecideEndTurnAsync"; using Fn = Fn_m_DecideEndTurnAsync; };
    ::Cysharp::Threading::Tasks::UniTask m_DecideEndTurnAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_DECIDEENDTURNASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_DECIDEENDTURNASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasEndTurnReminderReasonAsync = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_m_HasEndTurnReminderReasonAsync { static constexpr ::std::uintptr_t rva = 0xDF82760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasEndTurnReminderReasonAsync"; using Fn = Fn_m_HasEndTurnReminderReasonAsync; };
    ::Il2CppObject* m_HasEndTurnReminderReasonAsync(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_HASENDTURNREMINDERREASONASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_HASENDTURNREMINDERREASONASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsPlayerQueueLethalAsync = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_m_IsPlayerQueueLethalAsync { static constexpr ::std::uintptr_t rva = 0xDF82820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsPlayerQueueLethalAsync"; using Fn = Fn_m_IsPlayerQueueLethalAsync; };
    ::Il2CppObject* m_IsPlayerQueueLethalAsync(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ISPLAYERQUEUELETHALASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ISPLAYERQUEUELETHALASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAssignmentPresentationStarted = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnAssignmentPresentationStarted { static constexpr ::std::uintptr_t rva = 0xDF828E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAssignmentPresentationStarted"; using Fn = Fn_m_OnAssignmentPresentationStarted; };
    ::System::Void m_OnAssignmentPresentationStarted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONASSIGNMENTPRESENTATIONSTARTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONASSIGNMENTPRESENTATIONSTARTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAssignmentPresentationEnded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnAssignmentPresentationEnded { static constexpr ::std::uintptr_t rva = 0xDF82A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAssignmentPresentationEnded"; using Fn = Fn_m_OnAssignmentPresentationEnded; };
    ::System::Void m_OnAssignmentPresentationEnded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONASSIGNMENTPRESENTATIONENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONASSIGNMENTPRESENTATIONENDED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryRefreshConfirmHintAfterAssign = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryRefreshConfirmHintAfterAssign { static constexpr ::std::uintptr_t rva = 0xDF82A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRefreshConfirmHintAfterAssign"; using Fn = Fn_m_TryRefreshConfirmHintAfterAssign; };
    ::System::Void m_TryRefreshConfirmHintAfterAssign(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_TRYREFRESHCONFIRMHINTAFTERASSIGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_TRYREFRESHCONFIRMHINTAFTERASSIGN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshConfirmHintAfterAssignAsync = ::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_m_RefreshConfirmHintAfterAssignAsync { static constexpr ::std::uintptr_t rva = 0xDF82E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshConfirmHintAfterAssignAsync"; using Fn = Fn_m_RefreshConfirmHintAfterAssignAsync; };
    ::Cysharp::Threading::Tasks::UniTaskVoid m_RefreshConfirmHintAfterAssignAsync(::System::Int32 a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_REFRESHCONFIRMHINTAFTERASSIGNASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_REFRESHCONFIRMHINTAFTERASSIGNASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CancelConfirmHintCheck = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CancelConfirmHintCheck { static constexpr ::std::uintptr_t rva = 0xDF82980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CancelConfirmHintCheck"; using Fn = Fn_m_CancelConfirmHintCheck; };
    ::System::Void m_CancelConfirmHintCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_CANCELCONFIRMHINTCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_CANCELCONFIRMHINTCHECK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EndPlayerTurn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EndPlayerTurn { static constexpr ::std::uintptr_t rva = 0xDF82F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EndPlayerTurn"; using Fn = Fn_m_EndPlayerTurn; };
    ::System::Void m_EndPlayerTurn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ENDPLAYERTURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ENDPLAYERTURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowEndTurnConfirmDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowEndTurnConfirmDialog { static constexpr ::std::uintptr_t rva = 0xDF83030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowEndTurnConfirmDialog"; using Fn = Fn_m_ShowEndTurnConfirmDialog; };
    ::System::Void m_ShowEndTurnConfirmDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_SHOWENDTURNCONFIRMDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_SHOWENDTURNCONFIRMDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShouldShowEndTurnConfirm = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShouldShowEndTurnConfirm { static constexpr ::std::uintptr_t rva = 0xDF832C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShouldShowEndTurnConfirm"; using Fn = Fn_m_ShouldShowEndTurnConfirm; };
    ::System::Boolean m_ShouldShowEndTurnConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_SHOULDSHOWENDTURNCONFIRM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_SHOULDSHOWENDTURNCONFIRM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetEndTurnConfirmSuppressedForToday = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetEndTurnConfirmSuppressedForToday { static constexpr ::std::uintptr_t rva = 0xDF83430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetEndTurnConfirmSuppressedForToday"; using Fn = Fn_m_SetEndTurnConfirmSuppressedForToday; };
    ::System::Void m_SetEndTurnConfirmSuppressedForToday(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_SETENDTURNCONFIRMSUPPRESSEDFORTODAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_SETENDTURNCONFIRMSUPPRESSEDFORTODAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnExitClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitClick { static constexpr ::std::uintptr_t rva = 0xDF83560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnExitClick"; using Fn = Fn_m_OnExitClick; };
    ::System::Void m_OnExitClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONEXITCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONEXITCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInputEnabledChanged = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnInputEnabledChanged { static constexpr ::std::uintptr_t rva = 0xDF835B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnInputEnabledChanged"; using Fn = Fn_m_OnInputEnabledChanged; };
    ::System::Void m_OnInputEnabledChanged(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONINPUTENABLEDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONINPUTENABLEDCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshInputEnabled = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshInputEnabled { static constexpr ::std::uintptr_t rva = 0xDF7C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshInputEnabled"; using Fn = Fn_m_RefreshInputEnabled; };
    ::System::Void m_RefreshInputEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_REFRESHINPUTENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_REFRESHINPUTENABLED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrepareDicePickup = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareDicePickup { static constexpr ::std::uintptr_t rva = 0xDF838B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareDicePickup"; using Fn = Fn_m_PrepareDicePickup; };
    ::System::Boolean m_PrepareDicePickup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_PREPAREDICEPICKUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_PREPAREDICEPICKUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetInputGate = ::CMDGCKJJOHB (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetInputGate { static constexpr ::std::uintptr_t rva = 0xDF7C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetInputGate"; using Fn = Fn_m_GetInputGate; };
    ::CMDGCKJJOHB m_GetInputGate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_GETINPUTGATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CMDGCKJJOHB (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_GETINPUTGATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetPageInputBlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetPageInputBlocked { static constexpr ::std::uintptr_t rva = 0xDF7AD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetPageInputBlocked"; using Fn = Fn_m_SetPageInputBlocked; };
    ::System::Void m_SetPageInputBlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_SETPAGEINPUTBLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_SETPAGEINPUTBLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshNavigationHints = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshNavigationHints { static constexpr ::std::uintptr_t rva = 0xDF83610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshNavigationHints"; using Fn = Fn_m_RefreshNavigationHints; };
    ::System::Void m_RefreshNavigationHints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_REFRESHNAVIGATIONHINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_REFRESHNAVIGATIONHINTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPlayerOperatingChanged = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnPlayerOperatingChanged { static constexpr ::std::uintptr_t rva = 0xDF83AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayerOperatingChanged"; using Fn = Fn_m_OnPlayerOperatingChanged; };
    ::System::Void m_OnPlayerOperatingChanged(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONPLAYEROPERATINGCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONPLAYEROPERATINGCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FinishVictoryKOForTransition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FinishVictoryKOForTransition { static constexpr ::std::uintptr_t rva = 0xDF83C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinishVictoryKOForTransition"; using Fn = Fn_m_FinishVictoryKOForTransition; };
    ::System::Void m_FinishVictoryKOForTransition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_FINISHVICTORYKOFORTRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_FINISHVICTORYKOFORTRANSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnStartExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStartExit { static constexpr ::std::uintptr_t rva = 0xDF83CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStartExit"; using Fn = Fn_m_OnStartExit; };
    ::System::Void m_OnStartExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONSTARTEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONSTARTEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeAsync { static constexpr ::std::uintptr_t rva = 0xDF81570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeAsync"; using Fn = Fn_m_DisposeAsync; };
    ::Cysharp::Threading::Tasks::UniTask m_DisposeAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_DISPOSEASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_DISPOSEASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryCreateSession = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryCreateSession { static constexpr ::std::uintptr_t rva = 0xDF800A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryCreateSession"; using Fn = Fn_m_TryCreateSession; };
    ::System::Void m_TryCreateSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_TRYCREATESESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_TRYCREATESESSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryStartSession = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryStartSession { static constexpr ::std::uintptr_t rva = 0xDF811F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryStartSession"; using Fn = Fn_m_TryStartSession; };
    ::Cysharp::Threading::Tasks::UniTask m_TryStartSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_TRYSTARTSESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_TRYSTARTSESSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurrentGameInstance = ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance* (*)(const ::MethodInfo*);
    struct Hook_m_GetCurrentGameInstance { static constexpr ::std::uintptr_t rva = 0xDF7FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurrentGameInstance"; using Fn = Fn_m_GetCurrentGameInstance; };
    static ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance* m_GetCurrentGameInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_GETCURRENTGAMEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_GETCURRENTGAMEINSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_GetBridgeHandle = ::RPG::Client::DiceyDungeon::LuaControllerHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBridgeHandle { static constexpr ::std::uintptr_t rva = 0xDF7C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBridgeHandle"; using Fn = Fn_m_GetBridgeHandle; };
    ::RPG::Client::DiceyDungeon::LuaControllerHandle* m_GetBridgeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_GETBRIDGEHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::LuaControllerHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_GETBRIDGEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryCreateSession_b_u_149_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TryCreateSession_b_u_149_0 { static constexpr ::std::uintptr_t rva = 0xDF83F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryCreateSession>b__149_0"; using Fn = Fn_u_u_TryCreateSession_b_u_149_0; };
    ::System::Void u_u_TryCreateSession_b_u_149_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_TRYCREATESESSION_B_149_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_TRYCREATESESSION_B_149_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonBattlePage) == 0x238, "MonoDiceyDungeonBattlePage size mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_RelicBagView) == 0x40, "MonoDiceyDungeonBattlePage.m_RelicBagView offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_RootState) == 0x48, "MonoDiceyDungeonBattlePage.m_RootState offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_DraggableManager) == 0x50, "MonoDiceyDungeonBattlePage.m_DraggableManager offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_InputCanvasGroup) == 0x58, "MonoDiceyDungeonBattlePage.m_InputCanvasGroup offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_RelicTipCanvasGroup) == 0x60, "MonoDiceyDungeonBattlePage.m_RelicTipCanvasGroup offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_PickupZone) == 0x68, "MonoDiceyDungeonBattlePage.m_PickupZone offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_FunctionButtonPanel) == 0x70, "MonoDiceyDungeonBattlePage.m_FunctionButtonPanel offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_SkillHitEntranceConfig) == 0x78, "MonoDiceyDungeonBattlePage.m_SkillHitEntranceConfig offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_UIRoot) == 0x80, "MonoDiceyDungeonBattlePage.m_UIRoot offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_PlayerOperatingTip) == 0x88, "MonoDiceyDungeonBattlePage.m_PlayerOperatingTip offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_ConfirmButton) == 0x90, "MonoDiceyDungeonBattlePage.m_ConfirmButton offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_ExitButton) == 0x98, "MonoDiceyDungeonBattlePage.m_ExitButton offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_BattleStateView) == 0xA0, "MonoDiceyDungeonBattlePage.m_BattleStateView offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_CombatantView) == 0xA8, "MonoDiceyDungeonBattlePage.m_CombatantView offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_PendingActionView) == 0xB0, "MonoDiceyDungeonBattlePage.m_PendingActionView offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_SkillBoardView) == 0xB8, "MonoDiceyDungeonBattlePage.m_SkillBoardView offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_DiceView) == 0xC0, "MonoDiceyDungeonBattlePage.m_DiceView offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_BattleDragCoordinator) == 0xC8, "MonoDiceyDungeonBattlePage.m_BattleDragCoordinator offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_PageAnimation) == 0xD0, "MonoDiceyDungeonBattlePage.m_PageAnimation offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_CompositionAnimation) == 0xD8, "MonoDiceyDungeonBattlePage.m_CompositionAnimation offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_CompositionTrigger) == 0xE0, "MonoDiceyDungeonBattlePage.m_CompositionTrigger offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_ActivePlayback) == 0xE8, "MonoDiceyDungeonBattlePage.m_ActivePlayback offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_ActiveSwitched) == 0xF0, "MonoDiceyDungeonBattlePage.m_ActiveSwitched offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_ActiveTransition) == 0xF8, "MonoDiceyDungeonBattlePage.m_ActiveTransition offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_ActiveCompositionCancellation) == 0x100, "MonoDiceyDungeonBattlePage.m_ActiveCompositionCancellation offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_OperatingWidgetsVisible) == 0x108, "MonoDiceyDungeonBattlePage.m_OperatingWidgetsVisible offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_VirtualCursor) == 0x110, "MonoDiceyDungeonBattlePage.m_VirtualCursor offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_CursorTouchAction) == 0x118, "MonoDiceyDungeonBattlePage.m_CursorTouchAction offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_PickedDiceItemID) == 0x120, "MonoDiceyDungeonBattlePage.m_PickedDiceItemID offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_PickupFrame) == 0x124, "MonoDiceyDungeonBattlePage.m_PickupFrame offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_RestoreGamepadFocus) == 0x128, "MonoDiceyDungeonBattlePage.m_RestoreGamepadFocus offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_WindowService) == 0x130, "MonoDiceyDungeonBattlePage.m_WindowService offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_DiceListGlossaryButton) == 0x138, "MonoDiceyDungeonBattlePage.m_DiceListGlossaryButton offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_PlayerHitGlossaryIDs) == 0x140, "MonoDiceyDungeonBattlePage.m_PlayerHitGlossaryIDs offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_EnemyHitGlossaryIDs) == 0x148, "MonoDiceyDungeonBattlePage.m_EnemyHitGlossaryIDs offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_SkillBoardGlossaryIDs) == 0x150, "MonoDiceyDungeonBattlePage.m_SkillBoardGlossaryIDs offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_MergedGlossaryIDs) == 0x158, "MonoDiceyDungeonBattlePage.m_MergedGlossaryIDs offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_MousePickupRaycasts) == 0x160, "MonoDiceyDungeonBattlePage.m_MousePickupRaycasts offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_MousePickupPointer) == 0x168, "MonoDiceyDungeonBattlePage.m_MousePickupPointer offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_MousePickupFrame) == 0x170, "MonoDiceyDungeonBattlePage.m_MousePickupFrame offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_MousePickupReleasePending) == 0x174, "MonoDiceyDungeonBattlePage.m_MousePickupReleasePending offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_CompositionDirector) == 0x178, "MonoDiceyDungeonBattlePage.m_CompositionDirector offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_PrepareAnimationTrigger) == 0x180, "MonoDiceyDungeonBattlePage.m_PrepareAnimationTrigger offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_PrepareEntranceLifetime) == 0x188, "MonoDiceyDungeonBattlePage.m_PrepareEntranceLifetime offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_PrepareItemIn) == 0x190, "MonoDiceyDungeonBattlePage.m_PrepareItemIn offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_PreparePageCompleted) == 0x198, "MonoDiceyDungeonBattlePage.m_PreparePageCompleted offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_PrepareEntrancePending) == 0x1A0, "MonoDiceyDungeonBattlePage.m_PrepareEntrancePending offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_HasPrepareEntered) == 0x1A1, "MonoDiceyDungeonBattlePage.m_HasPrepareEntered offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_PreparePageStarted) == 0x1A2, "MonoDiceyDungeonBattlePage.m_PreparePageStarted offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_LifetimeCancellation) == 0x1A8, "MonoDiceyDungeonBattlePage.m_LifetimeCancellation offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_ViewPorts) == 0x1B0, "MonoDiceyDungeonBattlePage.m_ViewPorts offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_UI3DView) == 0x1B8, "MonoDiceyDungeonBattlePage.m_UI3DView offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_UI3DSetup) == 0x1C0, "MonoDiceyDungeonBattlePage.m_UI3DSetup offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_CommandService) == 0x1C8, "MonoDiceyDungeonBattlePage.m_CommandService offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_GameInstance) == 0x1D0, "MonoDiceyDungeonBattlePage.m_GameInstance offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_Session) == 0x1D8, "MonoDiceyDungeonBattlePage.m_Session offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_AssignPreviewPresenter) == 0x1E0, "MonoDiceyDungeonBattlePage.m_AssignPreviewPresenter offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_BridgeHandle) == 0x1E8, "MonoDiceyDungeonBattlePage.m_BridgeHandle offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_ViewSetup) == 0x1F0, "MonoDiceyDungeonBattlePage.m_ViewSetup offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_PageDisposed) == 0x1F1, "MonoDiceyDungeonBattlePage.m_PageDisposed offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_SkillHitPresenter) == 0x1F8, "MonoDiceyDungeonBattlePage.m_SkillHitPresenter offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_AssignmentPresentationCoordinator) == 0x200, "MonoDiceyDungeonBattlePage.m_AssignmentPresentationCoordinator offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_InputEnabled) == 0x208, "MonoDiceyDungeonBattlePage.m_InputEnabled offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_CanConfirm) == 0x209, "MonoDiceyDungeonBattlePage.m_CanConfirm offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_PageInputBlockUID) == 0x20C, "MonoDiceyDungeonBattlePage.m_PageInputBlockUID offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_IsPlayerOperating) == 0x210, "MonoDiceyDungeonBattlePage.m_IsPlayerOperating offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_ReportedPlayerOperating) == 0x211, "MonoDiceyDungeonBattlePage.m_ReportedPlayerOperating offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_HideOperatingWidgetsOnSwitch) == 0x212, "MonoDiceyDungeonBattlePage.m_HideOperatingWidgetsOnSwitch offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_IsConfirmButtonLockedByTutorial) == 0x213, "MonoDiceyDungeonBattlePage.m_IsConfirmButtonLockedByTutorial offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_Messenger) == 0x218, "MonoDiceyDungeonBattlePage.m_Messenger offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_RefreshGamepadSelectionPending) == 0x220, "MonoDiceyDungeonBattlePage.m_RefreshGamepadSelectionPending offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_ConfirmHintCheckCancellation) == 0x228, "MonoDiceyDungeonBattlePage.m_ConfirmHintCheckCancellation offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_ConfirmHintCheckVersion) == 0x230, "MonoDiceyDungeonBattlePage.m_ConfirmHintCheckVersion offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage, m_PendingConfirmHintCheck) == 0x234, "MonoDiceyDungeonBattlePage.m_PendingConfirmHintCheck offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon

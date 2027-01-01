#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xDFAED00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_PLAYDICECREATEDASYNC_OFFSET UNITYSDK_OFFSET(0xDFA76F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_PLAYDICECONSUMEDASYNC_OFFSET UNITYSDK_OFFSET(0xDFA7C80)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_PLAYDICEREMOVINGASYNC_OFFSET UNITYSDK_OFFSET(0xDFA7F90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_PLAYCREATEDASYNC_OFFSET UNITYSDK_OFFSET(0xDFA7BA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_FINISHCREATED_OFFSET UNITYSDK_OFFSET(0xDFA80F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REMOVEDICEITEMASYNC_OFFSET UNITYSDK_OFFSET(0xDFA7EB0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_PLAYREMOVINGASYNC_OFFSET UNITYSDK_OFFSET(0xDFA94C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_FINISHREMOVING_OFFSET UNITYSDK_OFFSET(0xDFA95B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_BEGINDICEANIMATIONREQUEST_OFFSET UNITYSDK_OFFSET(0xDFA7B30)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_RESETCOMPLETEDDICEQUEUE_OFFSET UNITYSDK_OFFSET(0xDFA9310)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETINPUTENABLED_OFFSET UNITYSDK_OFFSET(0xDFA9AE0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETTUTORIALTARGET_OFFSET UNITYSDK_OFFSET(0xDFAB1A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_CLEARTUTORIALTARGET_OFFSET UNITYSDK_OFFSET(0xDFAB340)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_FOCUSFIRSTAVAILABLEDICE_OFFSET UNITYSDK_OFFSET(0xDFAAC00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETGAMEPADPICKUPMODE_OFFSET UNITYSDK_OFFSET(0xDFAB450)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_FOCUSDICE_OFFSET UNITYSDK_OFFSET(0xDFAB4A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REFRESHFOCUSEDDICESELECTION_OFFSET UNITYSDK_OFFSET(0xDFAB660)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REFRESHNAVIGATION_OFFSET UNITYSDK_OFFSET(0xDFAA260)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_GETFOCUSEDREALITEM_OFFSET UNITYSDK_OFFSET(0xDFA9C40)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REPAIRNAVIGATIONFOCUS_OFFSET UNITYSDK_OFFSET(0xDFAAFF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_CLEARDICEFOCUS_OFFSET UNITYSDK_OFFSET(0xDFAA6D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_APPLYITEMSINPUTENABLED_OFFSET UNITYSDK_OFFSET(0xDFA9EC0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_CLEARREALITEMSHIGHLIGHTSTATE_OFFSET UNITYSDK_OFFSET(0xDFAA870)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_BEGINPREPAREENTRANCE_OFFSET UNITYSDK_OFFSET(0xDFAB6C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_HIDEPREPAREENTRANCEITEMS_OFFSET UNITYSDK_OFFSET(0xDFABA90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_PLAYPREPAREENTRANCEASYNC_OFFSET UNITYSDK_OFFSET(0xDFABC70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_CANCELPREPAREENTRANCE_OFFSET UNITYSDK_OFFSET(0xDFABD20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_RECORDDEFERREDDEBUFFENTRANCE_OFFSET UNITYSDK_OFFSET(0xDFAC090)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_INVALIDATEPREPAREENTRANCE_OFFSET UNITYSDK_OFFSET(0xDFAB720)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_RESTOREPREPAREDICE_OFFSET UNITYSDK_OFFSET(0xDFABDA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_PLAYPREPAREDICEASYNC_OFFSET UNITYSDK_OFFSET(0xDFACD10)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETDICECAP_OFFSET UNITYSDK_OFFSET(0xDFACE10)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REFRESHDICE_OFFSET UNITYSDK_OFFSET(0xDFA7AA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFAD040)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONASSIGNMENTPRESENTATIONPARTICIPANT_COMPLETEASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFAD1E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_COMPLETEPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFAD230)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SHOWASSIGNPREVIEW_OFFSET UNITYSDK_OFFSET(0xDFAD480)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_CLEARASSIGNPREVIEW_OFFSET UNITYSDK_OFFSET(0xDFAB840)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_HIDEDICEFORDRAG_OFFSET UNITYSDK_OFFSET(0xDFADF70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_RESTOREDRAGGEDDICE_OFFSET UNITYSDK_OFFSET(0xDFADFE0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_GET_HASUSABLEDICE_OFFSET UNITYSDK_OFFSET(0xDFAE090)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_ADD_DICEAVAILABILITYCHANGED_OFFSET UNITYSDK_OFFSET(0xDFAE1D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REMOVE_DICEAVAILABILITYCHANGED_OFFSET UNITYSDK_OFFSET(0xDFAE240)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_ADD_GAMEPADPICKUPREQUESTED_OFFSET UNITYSDK_OFFSET(0xDFAE2B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REMOVE_GAMEPADPICKUPREQUESTED_OFFSET UNITYSDK_OFFSET(0xDFAE330)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_ADD_MOUSEPICKUPREQUESTED_OFFSET UNITYSDK_OFFSET(0xDFAE3B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REMOVE_MOUSEPICKUPREQUESTED_OFFSET UNITYSDK_OFFSET(0xDFAE430)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETVISIBLE_OFFSET UNITYSDK_OFFSET(0xDFAE4B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETDRAGSESSION_OFFSET UNITYSDK_OFFSET(0xDFAE530)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETDRAGGABLEMANAGER_OFFSET UNITYSDK_OFFSET(0xDFAE640)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDFAE700)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDFAE7B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_ONGAMEPADPICKUPREQUESTED_OFFSET UNITYSDK_OFFSET(0xDFAEA90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_ONMOUSEPICKUPREQUESTED_OFFSET UNITYSDK_OFFSET(0xDFAEBD0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_FINDDICEDATA_OFFSET UNITYSDK_OFFSET(0xDFACBC0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_ISLASTREALDICE_OFFSET UNITYSDK_OFFSET(0xDFA7DF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_FINDITEM_OFFSET UNITYSDK_OFFSET(0xDFA9130)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REFRESHDICEMAXHINT_OFFSET UNITYSDK_OFFSET(0xDFACE70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REPLACEDICE_OFFSET UNITYSDK_OFFSET(0xDFACF70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REMOVEDICEDATA_OFFSET UNITYSDK_OFFSET(0xDFA8360)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REFRESHPOOL_OFFSET UNITYSDK_OFFSET(0xDFA8550)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_GETORCREATEITEM_OFFSET UNITYSDK_OFFSET(0xDFADB60)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonDiceView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86272u;
    static constexpr ::std::size_t kSize = 0x118u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DiceQueueCompleted = 0x40u;
    static constexpr ::std::size_t kField_m_RemovingItemIDs = 0x48u;
    static constexpr ::std::size_t kField_m_PendingCreatedItemIDs = 0x50u;
    static constexpr ::std::size_t kField_m_DiceTableAnimations = 0x58u;
    static constexpr ::std::size_t kField_m_InputEnabled = 0x60u;
    static constexpr ::std::size_t kField_m_FocusPending = 0x61u;
    static constexpr ::std::size_t kField_m_GamepadPickupMode = 0x62u;
    static constexpr ::std::size_t kField_m_TutorialTarget = 0x68u;
    static constexpr ::std::size_t kField_m_PrepareEntranceItemIDs = 0x70u;
    static constexpr ::std::size_t kField_m_PendingDebuffEntranceDice = 0x78u;
    static constexpr ::std::size_t kField_m_PrepareEntranceCancellation = 0x80u;
    static constexpr ::std::size_t kField_m_PrepareEntranceGeneration = 0x88u;
    static constexpr ::std::size_t kField_m_PrepareEntranceDeferred = 0x8Cu;
    static constexpr ::std::size_t kField_DiceAvailabilityChanged = 0x90u;
    static constexpr ::std::size_t kField_GamepadPickupRequested = 0x98u;
    static constexpr ::std::size_t kField_MousePickupRequested = 0xA0u;
    static constexpr ::std::size_t kField_m_AssignmentPresentation = 0xA8u;
    static constexpr ::std::size_t kField_m_Dice = 0xB0u;
    static constexpr ::std::size_t kField_m_Items = 0xB8u;
    static constexpr ::std::size_t kField_m_RealItems = 0xC0u;
    static constexpr ::std::size_t kField_m_PreviewItems = 0xC8u;
    static constexpr ::std::size_t kField_m_PreviewReplacement = 0xD0u;
    static constexpr ::std::size_t kField_m_PreviewHandDiceCount = 0xD8u;
    static constexpr ::std::size_t kField_m_AnimationLifetime = 0xE0u;
    static constexpr ::std::size_t kField_m_DiceMaxHint = 0xE8u;
    static constexpr ::std::size_t kField_m_DiceCap = 0xF0u;
    static constexpr ::std::size_t kField_m_DiceAreaVisible = 0xF4u;
    static constexpr ::std::size_t kField_m_Loader = 0xF8u;
    static constexpr ::std::size_t kField_m_DragSession = 0x100u;
    static constexpr ::std::size_t kField_m_DraggableManager = 0x108u;
    static constexpr ::std::size_t kField_m_DraggingDiceItemID = 0x110u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFAED00u;
    static constexpr ::std::uintptr_t kRva_PlayDiceCreatedAsync = 0xDFA76F0u;
    static constexpr int kSlot_PlayDiceCreatedAsync = 21;
    static constexpr ::std::uintptr_t kRva_PlayDiceConsumedAsync = 0xDFA7C80u;
    static constexpr int kSlot_PlayDiceConsumedAsync = 22;
    static constexpr ::std::uintptr_t kRva_PlayDiceRemovingAsync = 0xDFA7F90u;
    static constexpr int kSlot_PlayDiceRemovingAsync = 23;
    static constexpr ::std::uintptr_t kRva_m_PlayCreatedAsync = 0xDFA7BA0u;
    static constexpr ::std::uintptr_t kRva_m_FinishCreated = 0xDFA80F0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveDiceItemAsync = 0xDFA7EB0u;
    static constexpr ::std::uintptr_t kRva_m_PlayRemovingAsync = 0xDFA94C0u;
    static constexpr ::std::uintptr_t kRva_m_FinishRemoving = 0xDFA95B0u;
    static constexpr ::std::uintptr_t kRva_m_BeginDiceAnimationRequest = 0xDFA7B30u;
    static constexpr ::std::uintptr_t kRva_m_ResetCompletedDiceQueue = 0xDFA9310u;
    static constexpr ::std::uintptr_t kRva_SetInputEnabled = 0xDFA9AE0u;
    static constexpr ::std::uintptr_t kRva_SetTutorialTarget = 0xDFAB1A0u;
    static constexpr ::std::uintptr_t kRva_ClearTutorialTarget = 0xDFAB340u;
    static constexpr ::std::uintptr_t kRva_FocusFirstAvailableDice = 0xDFAAC00u;
    static constexpr ::std::uintptr_t kRva_SetGamepadPickupMode = 0xDFAB450u;
    static constexpr ::std::uintptr_t kRva_FocusDice = 0xDFAB4A0u;
    static constexpr ::std::uintptr_t kRva_RefreshFocusedDiceSelection = 0xDFAB660u;
    static constexpr ::std::uintptr_t kRva_m_RefreshNavigation = 0xDFAA260u;
    static constexpr ::std::uintptr_t kRva_m_GetFocusedRealItem = 0xDFA9C40u;
    static constexpr ::std::uintptr_t kRva_m_RepairNavigationFocus = 0xDFAAFF0u;
    static constexpr ::std::uintptr_t kRva_m_ClearDiceFocus = 0xDFAA6D0u;
    static constexpr ::std::uintptr_t kRva_m_ApplyItemsInputEnabled = 0xDFA9EC0u;
    static constexpr ::std::uintptr_t kRva_m_ClearRealItemsHighlightState = 0xDFAA870u;
    static constexpr ::std::uintptr_t kRva_BeginPrepareEntrance = 0xDFAB6C0u;
    static constexpr int kSlot_BeginPrepareEntrance = 18;
    static constexpr ::std::uintptr_t kRva_HidePrepareEntranceItems = 0xDFABA90u;
    static constexpr ::std::uintptr_t kRva_PlayPrepareEntranceAsync = 0xDFABC70u;
    static constexpr int kSlot_PlayPrepareEntranceAsync = 19;
    static constexpr ::std::uintptr_t kRva_CancelPrepareEntrance = 0xDFABD20u;
    static constexpr int kSlot_CancelPrepareEntrance = 20;
    static constexpr ::std::uintptr_t kRva_m_RecordDeferredDebuffEntrance = 0xDFAC090u;
    static constexpr ::std::uintptr_t kRva_m_InvalidatePrepareEntrance = 0xDFAB720u;
    static constexpr ::std::uintptr_t kRva_m_RestorePrepareDice = 0xDFABDA0u;
    static constexpr ::std::uintptr_t kRva_m_PlayPrepareDiceAsync = 0xDFACD10u;
    static constexpr ::std::uintptr_t kRva_SetDiceCap = 0xDFACE10u;
    static constexpr int kSlot_SetDiceCap = 16;
    static constexpr ::std::uintptr_t kRva_RefreshDice = 0xDFA7AA0u;
    static constexpr int kSlot_RefreshDice = 17;
    static constexpr ::std::uintptr_t kRva_SetAssignmentPresentation = 0xDFAD040u;
    static constexpr int kSlot_SetAssignmentPresentation = 26;
    static constexpr ::std::uintptr_t kRva_RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation = 0xDFAD1E0u;
    static constexpr int kSlot_RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation = 27;
    static constexpr ::std::uintptr_t kRva_CompletePresentation = 0xDFAD230u;
    static constexpr ::std::uintptr_t kRva_ShowAssignPreview = 0xDFAD480u;
    static constexpr int kSlot_ShowAssignPreview = 24;
    static constexpr ::std::uintptr_t kRva_ClearAssignPreview = 0xDFAB840u;
    static constexpr int kSlot_ClearAssignPreview = 25;
    static constexpr ::std::uintptr_t kRva_HideDiceForDrag = 0xDFADF70u;
    static constexpr ::std::uintptr_t kRva_RestoreDraggedDice = 0xDFADFE0u;
    static constexpr ::std::uintptr_t kRva_get_HasUsableDice = 0xDFAE090u;
    static constexpr ::std::uintptr_t kRva_add_DiceAvailabilityChanged = 0xDFAE1D0u;
    static constexpr ::std::uintptr_t kRva_remove_DiceAvailabilityChanged = 0xDFAE240u;
    static constexpr ::std::uintptr_t kRva_add_GamepadPickupRequested = 0xDFAE2B0u;
    static constexpr ::std::uintptr_t kRva_remove_GamepadPickupRequested = 0xDFAE330u;
    static constexpr ::std::uintptr_t kRva_add_MousePickupRequested = 0xDFAE3B0u;
    static constexpr ::std::uintptr_t kRva_remove_MousePickupRequested = 0xDFAE430u;
    static constexpr ::std::uintptr_t kRva_SetVisible = 0xDFAE4B0u;
    static constexpr ::std::uintptr_t kRva_SetDragSession = 0xDFAE530u;
    static constexpr ::std::uintptr_t kRva_SetDraggableManager = 0xDFAE640u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDFAE700u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xDFAE7B0u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_m_OnGamepadPickupRequested = 0xDFAEA90u;
    static constexpr ::std::uintptr_t kRva_m_OnMousePickupRequested = 0xDFAEBD0u;
    static constexpr ::std::uintptr_t kRva_m_FindDiceData = 0xDFACBC0u;
    static constexpr ::std::uintptr_t kRva_m_IsLastRealDice = 0xDFA7DF0u;
    static constexpr ::std::uintptr_t kRva_m_FindItem = 0xDFA9130u;
    static constexpr ::std::uintptr_t kRva_m_RefreshDiceMaxHint = 0xDFACE70u;
    static constexpr ::std::uintptr_t kRva_m_ReplaceDice = 0xDFACF70u;
    static constexpr ::std::uintptr_t kRva_m_RemoveDiceData = 0xDFA8360u;
    static constexpr ::std::uintptr_t kRva_m_RefreshPool = 0xDFA8550u;
    static constexpr ::std::uintptr_t kRva_m_GetOrCreateItem = 0xDFADB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonDiceView_TypeDefinitionIndex = 86272u;
#pragma pack(push, 1)
class MonoDiceyDungeonDiceView : public ::Sofa::BaseSofaControl {
public:
    using DiceAnimationRequest = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView__DiceAnimationRequest;
    using u_u_c_u_DisplayClass0_0 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView__u_u_c_u_DisplayClass0_0;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView__u_u_c_u_DisplayClass5_0;
    using m_PlayPrepareEntranceAsync_d_u_34 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView__m_PlayPrepareEntranceAsync_d_u_34;
    using u_u_PlayCreatedAsync_d_u_3 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView__u_u_PlayCreatedAsync_d_u_3;
    using u_u_PlayPrepareDiceAsync_d_u_39 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView__u_u_PlayPrepareDiceAsync_d_u_39;
    using u_u_PlayRemovingAsync_d_u_6 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView__u_u_PlayRemovingAsync_d_u_6;
    using u_u_RemoveDiceItemAsync_d_u_5 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView__u_u_RemoveDiceItemAsync_d_u_5;
    ::System::Boolean m_DiceQueueCompleted; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::Il2CppObject* m_RemovingItemIDs; // 0x48
    ::Il2CppObject* m_PendingCreatedItemIDs; // 0x50
    ::OGOFAMDCBOC* m_DiceTableAnimations; // 0x58
    ::System::Boolean m_InputEnabled; // 0x60
    ::System::Boolean m_FocusPending; // 0x61
    ::System::Boolean m_GamepadPickupMode; // 0x62
    ::std::uint8_t _pad_0x63[0x5];
    ::OEILHGDCKFM* m_TutorialTarget; // 0x68
    ::Il2CppObject* m_PrepareEntranceItemIDs; // 0x70
    ::Il2CppDictionary<::System::Int32, ::HBEHIOFCFEJ*>* m_PendingDebuffEntranceDice; // 0x78
    ::System::Threading::CancellationTokenSource* m_PrepareEntranceCancellation; // 0x80
    ::System::Int32 m_PrepareEntranceGeneration; // 0x88
    ::System::Boolean m_PrepareEntranceDeferred; // 0x8C
    ::std::uint8_t _pad_0x8D[0x3];
    ::System::Action* DiceAvailabilityChanged; // 0x90
    ::Il2CppObject* GamepadPickupRequested; // 0x98
    ::Il2CppObject* MousePickupRequested; // 0xA0
    ::CCPMBMBJFIB* m_AssignmentPresentation; // 0xA8
    ::Il2CppList<::HBEHIOFCFEJ*>* m_Dice; // 0xB0
    ::Il2CppList<::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*>* m_Items; // 0xB8
    ::Il2CppDictionary<::System::Int32, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*>* m_RealItems; // 0xC0
    ::Il2CppList<::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*>* m_PreviewItems; // 0xC8
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* m_PreviewReplacement; // 0xD0
    ::std::uint8_t m_PreviewHandDiceCount[0x8]; // 0xD8 (opaque: System.Nullable<System.Int32>)
    ::System::Threading::CancellationTokenSource* m_AnimationLifetime; // 0xE0
    ::UnityEngine::RectTransform* m_DiceMaxHint; // 0xE8
    ::System::Int32 m_DiceCap; // 0xF0
    ::System::Boolean m_DiceAreaVisible; // 0xF4
    ::std::uint8_t _pad_0xF5[0x3];
    ::RPG::Client::PrefabLoadMeta* m_Loader; // 0xF8
    ::PPCIAAHMFPJ* m_DragSession; // 0x100
    ::RPG::Client::UIDraggableManager* m_DraggableManager; // 0x108
    ::System::Int32 m_DraggingDiceItemID; // 0x110
    ::std::uint8_t _tail_pad_0x114[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFAED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayDiceCreatedAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlayDiceCreatedAsync { static constexpr ::std::uintptr_t rva = 0xDFA76F0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PlayDiceCreatedAsync"; using Fn = Fn_PlayDiceCreatedAsync; };
    ::Cysharp::Threading::Tasks::UniTask PlayDiceCreatedAsync(::Il2CppObject* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_PLAYDICECREATEDASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_PLAYDICECREATEDASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_PlayDiceCreatedAsync(::Il2CppObject* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2, a3);
    }
    using Fn_PlayDiceConsumedAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlayDiceConsumedAsync { static constexpr ::std::uintptr_t rva = 0xDFA7C80u; static constexpr int slot = 22; static constexpr ::std::string_view name = "PlayDiceConsumedAsync"; using Fn = Fn_PlayDiceConsumedAsync; };
    ::Cysharp::Threading::Tasks::UniTask PlayDiceConsumedAsync(::System::Int32 a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_PLAYDICECONSUMEDASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_PLAYDICECONSUMEDASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_PlayDiceConsumedAsync(::System::Int32 a1, ::System::Threading::CancellationToken a2) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 22, a1, a2);
    }
    using Fn_PlayDiceRemovingAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlayDiceRemovingAsync { static constexpr ::std::uintptr_t rva = 0xDFA7F90u; static constexpr int slot = 23; static constexpr ::std::string_view name = "PlayDiceRemovingAsync"; using Fn = Fn_PlayDiceRemovingAsync; };
    ::Cysharp::Threading::Tasks::UniTask PlayDiceRemovingAsync(::System::Int32 a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_PLAYDICEREMOVINGASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_PLAYDICEREMOVINGASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_PlayDiceRemovingAsync(::System::Int32 a1, ::System::Threading::CancellationToken a2) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2);
    }
    using Fn_m_PlayCreatedAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView__DiceAnimationRequest*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_m_PlayCreatedAsync { static constexpr ::std::uintptr_t rva = 0xDFA7BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayCreatedAsync"; using Fn = Fn_m_PlayCreatedAsync; };
    ::Cysharp::Threading::Tasks::UniTask m_PlayCreatedAsync(::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView__DiceAnimationRequest* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_PLAYCREATEDASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView__DiceAnimationRequest*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_PLAYCREATEDASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_FinishCreated = ::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView__DiceAnimationRequest*, const ::MethodInfo*);
    struct Hook_m_FinishCreated { static constexpr ::std::uintptr_t rva = 0xDFA80F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinishCreated"; using Fn = Fn_m_FinishCreated; };
    ::System::Void m_FinishCreated(::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView__DiceAnimationRequest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_FINISHCREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView__DiceAnimationRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_FINISHCREATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveDiceItemAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RemoveDiceItemAsync { static constexpr ::std::uintptr_t rva = 0xDFA7EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveDiceItemAsync"; using Fn = Fn_m_RemoveDiceItemAsync; };
    ::Cysharp::Threading::Tasks::UniTask m_RemoveDiceItemAsync(::System::Int32 a1, ::System::Threading::CancellationToken a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REMOVEDICEITEMASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REMOVEDICEITEMASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_PlayRemovingAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView__DiceAnimationRequest*, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_PlayRemovingAsync { static constexpr ::std::uintptr_t rva = 0xDFA94C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayRemovingAsync"; using Fn = Fn_m_PlayRemovingAsync; };
    ::Cysharp::Threading::Tasks::UniTask m_PlayRemovingAsync(::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView__DiceAnimationRequest* a1, ::System::Threading::CancellationToken a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_PLAYREMOVINGASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView__DiceAnimationRequest*, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_PLAYREMOVINGASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_FinishRemoving = ::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView__DiceAnimationRequest*, const ::MethodInfo*);
    struct Hook_m_FinishRemoving { static constexpr ::std::uintptr_t rva = 0xDFA95B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinishRemoving"; using Fn = Fn_m_FinishRemoving; };
    ::System::Void m_FinishRemoving(::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView__DiceAnimationRequest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_FINISHREMOVING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView__DiceAnimationRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_FINISHREMOVING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BeginDiceAnimationRequest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BeginDiceAnimationRequest { static constexpr ::std::uintptr_t rva = 0xDFA7B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BeginDiceAnimationRequest"; using Fn = Fn_m_BeginDiceAnimationRequest; };
    ::System::Void m_BeginDiceAnimationRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_BEGINDICEANIMATIONREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_BEGINDICEANIMATIONREQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetCompletedDiceQueue = ::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView__DiceAnimationRequest*, const ::MethodInfo*);
    struct Hook_m_ResetCompletedDiceQueue { static constexpr ::std::uintptr_t rva = 0xDFA9310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetCompletedDiceQueue"; using Fn = Fn_m_ResetCompletedDiceQueue; };
    ::System::Void m_ResetCompletedDiceQueue(::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView__DiceAnimationRequest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_RESETCOMPLETEDDICEQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView__DiceAnimationRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_RESETCOMPLETEDDICEQUEUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetInputEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInputEnabled { static constexpr ::std::uintptr_t rva = 0xDFA9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInputEnabled"; using Fn = Fn_SetInputEnabled; };
    ::System::Void SetInputEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETINPUTENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETINPUTENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTutorialTarget = ::System::Void (*)(void*, ::OEILHGDCKFM*, const ::MethodInfo*);
    struct Hook_SetTutorialTarget { static constexpr ::std::uintptr_t rva = 0xDFAB1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTutorialTarget"; using Fn = Fn_SetTutorialTarget; };
    ::System::Void SetTutorialTarget(::OEILHGDCKFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETTUTORIALTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OEILHGDCKFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETTUTORIALTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearTutorialTarget = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearTutorialTarget { static constexpr ::std::uintptr_t rva = 0xDFAB340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearTutorialTarget"; using Fn = Fn_ClearTutorialTarget; };
    ::System::Void ClearTutorialTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_CLEARTUTORIALTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_CLEARTUTORIALTARGET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FocusFirstAvailableDice = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FocusFirstAvailableDice { static constexpr ::std::uintptr_t rva = 0xDFAAC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FocusFirstAvailableDice"; using Fn = Fn_FocusFirstAvailableDice; };
    ::System::Void FocusFirstAvailableDice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_FOCUSFIRSTAVAILABLEDICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_FOCUSFIRSTAVAILABLEDICE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetGamepadPickupMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetGamepadPickupMode { static constexpr ::std::uintptr_t rva = 0xDFAB450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGamepadPickupMode"; using Fn = Fn_SetGamepadPickupMode; };
    ::System::Void SetGamepadPickupMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETGAMEPADPICKUPMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETGAMEPADPICKUPMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FocusDice = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FocusDice { static constexpr ::std::uintptr_t rva = 0xDFAB4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FocusDice"; using Fn = Fn_FocusDice; };
    ::System::Void FocusDice(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_FOCUSDICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_FOCUSDICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshFocusedDiceSelection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshFocusedDiceSelection { static constexpr ::std::uintptr_t rva = 0xDFAB660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshFocusedDiceSelection"; using Fn = Fn_RefreshFocusedDiceSelection; };
    ::System::Void RefreshFocusedDiceSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REFRESHFOCUSEDDICESELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REFRESHFOCUSEDDICESELECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshNavigation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshNavigation { static constexpr ::std::uintptr_t rva = 0xDFAA260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshNavigation"; using Fn = Fn_m_RefreshNavigation; };
    ::System::Void m_RefreshNavigation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REFRESHNAVIGATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REFRESHNAVIGATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetFocusedRealItem = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetFocusedRealItem { static constexpr ::std::uintptr_t rva = 0xDFA9C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFocusedRealItem"; using Fn = Fn_m_GetFocusedRealItem; };
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* m_GetFocusedRealItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_GETFOCUSEDREALITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_GETFOCUSEDREALITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RepairNavigationFocus = ::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_RepairNavigationFocus { static constexpr ::std::uintptr_t rva = 0xDFAAFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RepairNavigationFocus"; using Fn = Fn_m_RepairNavigationFocus; };
    ::System::Void m_RepairNavigationFocus(::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REPAIRNAVIGATIONFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REPAIRNAVIGATIONFOCUS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ClearDiceFocus = ::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*, const ::MethodInfo*);
    struct Hook_m_ClearDiceFocus { static constexpr ::std::uintptr_t rva = 0xDFAA6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearDiceFocus"; using Fn = Fn_m_ClearDiceFocus; };
    ::System::Void m_ClearDiceFocus(::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_CLEARDICEFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_CLEARDICEFOCUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ApplyItemsInputEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ApplyItemsInputEnabled { static constexpr ::std::uintptr_t rva = 0xDFA9EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyItemsInputEnabled"; using Fn = Fn_m_ApplyItemsInputEnabled; };
    ::System::Void m_ApplyItemsInputEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_APPLYITEMSINPUTENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_APPLYITEMSINPUTENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearRealItemsHighlightState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearRealItemsHighlightState { static constexpr ::std::uintptr_t rva = 0xDFAA870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearRealItemsHighlightState"; using Fn = Fn_m_ClearRealItemsHighlightState; };
    ::System::Void m_ClearRealItemsHighlightState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_CLEARREALITEMSHIGHLIGHTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_CLEARREALITEMSHIGHLIGHTSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BeginPrepareEntrance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeginPrepareEntrance { static constexpr ::std::uintptr_t rva = 0xDFAB6C0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "BeginPrepareEntrance"; using Fn = Fn_BeginPrepareEntrance; };
    ::System::Void BeginPrepareEntrance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_BEGINPREPAREENTRANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_BEGINPREPAREENTRANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BeginPrepareEntrance() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_HidePrepareEntranceItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HidePrepareEntranceItems { static constexpr ::std::uintptr_t rva = 0xDFABA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HidePrepareEntranceItems"; using Fn = Fn_HidePrepareEntranceItems; };
    ::System::Void HidePrepareEntranceItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_HIDEPREPAREENTRANCEITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_HIDEPREPAREENTRANCEITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayPrepareEntranceAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlayPrepareEntranceAsync { static constexpr ::std::uintptr_t rva = 0xDFABC70u; static constexpr int slot = 19; static constexpr ::std::string_view name = "PlayPrepareEntranceAsync"; using Fn = Fn_PlayPrepareEntranceAsync; };
    ::Cysharp::Threading::Tasks::UniTask PlayPrepareEntranceAsync(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_PLAYPREPAREENTRANCEASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_PLAYPREPAREENTRANCEASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_PlayPrepareEntranceAsync(::System::Threading::CancellationToken a1) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_CancelPrepareEntrance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelPrepareEntrance { static constexpr ::std::uintptr_t rva = 0xDFABD20u; static constexpr int slot = 20; static constexpr ::std::string_view name = "CancelPrepareEntrance"; using Fn = Fn_CancelPrepareEntrance; };
    ::System::Void CancelPrepareEntrance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_CANCELPREPAREENTRANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_CANCELPREPAREENTRANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CancelPrepareEntrance() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_m_RecordDeferredDebuffEntrance = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RecordDeferredDebuffEntrance { static constexpr ::std::uintptr_t rva = 0xDFAC090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordDeferredDebuffEntrance"; using Fn = Fn_m_RecordDeferredDebuffEntrance; };
    ::System::Void m_RecordDeferredDebuffEntrance(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_RECORDDEFERREDDEBUFFENTRANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_RECORDDEFERREDDEBUFFENTRANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InvalidatePrepareEntrance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InvalidatePrepareEntrance { static constexpr ::std::uintptr_t rva = 0xDFAB720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InvalidatePrepareEntrance"; using Fn = Fn_m_InvalidatePrepareEntrance; };
    ::System::Void m_InvalidatePrepareEntrance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_INVALIDATEPREPAREENTRANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_INVALIDATEPREPAREENTRANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RestorePrepareDice = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RestorePrepareDice { static constexpr ::std::uintptr_t rva = 0xDFABDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RestorePrepareDice"; using Fn = Fn_m_RestorePrepareDice; };
    ::System::Void m_RestorePrepareDice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_RESTOREPREPAREDICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_RESTOREPREPAREDICE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayPrepareDiceAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_m_PlayPrepareDiceAsync { static constexpr ::std::uintptr_t rva = 0xDFACD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayPrepareDiceAsync"; using Fn = Fn_m_PlayPrepareDiceAsync; };
    ::Cysharp::Threading::Tasks::UniTask m_PlayPrepareDiceAsync(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Threading::CancellationToken a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_PLAYPREPAREDICEASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_PLAYPREPAREDICEASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetDiceCap = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetDiceCap { static constexpr ::std::uintptr_t rva = 0xDFACE10u; static constexpr int slot = 16; static constexpr ::std::string_view name = "SetDiceCap"; using Fn = Fn_SetDiceCap; };
    ::System::Void SetDiceCap(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETDICECAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETDICECAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetDiceCap(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_RefreshDice = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RefreshDice { static constexpr ::std::uintptr_t rva = 0xDFA7AA0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "RefreshDice"; using Fn = Fn_RefreshDice; };
    ::System::Void RefreshDice(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REFRESHDICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REFRESHDICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshDice(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_SetAssignmentPresentation = ::System::Void (*)(void*, ::CCPMBMBJFIB*, const ::MethodInfo*);
    struct Hook_SetAssignmentPresentation { static constexpr ::std::uintptr_t rva = 0xDFAD040u; static constexpr int slot = 26; static constexpr ::std::string_view name = "SetAssignmentPresentation"; using Fn = Fn_SetAssignmentPresentation; };
    ::System::Void SetAssignmentPresentation(::CCPMBMBJFIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETASSIGNMENTPRESENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCPMBMBJFIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETASSIGNMENTPRESENTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetAssignmentPresentation(::CCPMBMBJFIB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation { static constexpr ::std::uintptr_t rva = 0xDFAD1E0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "RPG.Client.DiceyDungeon.IDiceyDungeonAssignmentPresentationParticipant.CompleteAssignmentPresentation"; using Fn = Fn_RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation; };
    ::System::Void RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONASSIGNMENTPRESENTATIONPARTICIPANT_COMPLETEASSIGNMENTPRESENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONASSIGNMENTPRESENTATIONPARTICIPANT_COMPLETEASSIGNMENTPRESENTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_CompletePresentation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CompletePresentation { static constexpr ::std::uintptr_t rva = 0xDFAD230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompletePresentation"; using Fn = Fn_CompletePresentation; };
    ::System::Void CompletePresentation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_COMPLETEPRESENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_COMPLETEPRESENTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowAssignPreview = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ShowAssignPreview { static constexpr ::std::uintptr_t rva = 0xDFAD480u; static constexpr int slot = 24; static constexpr ::std::string_view name = "ShowAssignPreview"; using Fn = Fn_ShowAssignPreview; };
    ::System::Void ShowAssignPreview(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SHOWASSIGNPREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SHOWASSIGNPREVIEW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ShowAssignPreview(::Il2CppObject* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1, a2);
    }
    using Fn_ClearAssignPreview = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAssignPreview { static constexpr ::std::uintptr_t rva = 0xDFAB840u; static constexpr int slot = 25; static constexpr ::std::string_view name = "ClearAssignPreview"; using Fn = Fn_ClearAssignPreview; };
    ::System::Void ClearAssignPreview(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_CLEARASSIGNPREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_CLEARASSIGNPREVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearAssignPreview() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_HideDiceForDrag = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HideDiceForDrag { static constexpr ::std::uintptr_t rva = 0xDFADF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideDiceForDrag"; using Fn = Fn_HideDiceForDrag; };
    ::System::Void HideDiceForDrag(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_HIDEDICEFORDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_HIDEDICEFORDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RestoreDraggedDice = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RestoreDraggedDice { static constexpr ::std::uintptr_t rva = 0xDFADFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestoreDraggedDice"; using Fn = Fn_RestoreDraggedDice; };
    ::System::Void RestoreDraggedDice(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_RESTOREDRAGGEDDICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_RESTOREDRAGGEDDICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasUsableDice = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasUsableDice { static constexpr ::std::uintptr_t rva = 0xDFAE090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasUsableDice"; using Fn = Fn_get_HasUsableDice; };
    ::System::Boolean get_HasUsableDice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_GET_HASUSABLEDICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_GET_HASUSABLEDICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_DiceAvailabilityChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_DiceAvailabilityChanged { static constexpr ::std::uintptr_t rva = 0xDFAE1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_DiceAvailabilityChanged"; using Fn = Fn_add_DiceAvailabilityChanged; };
    ::System::Void add_DiceAvailabilityChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_ADD_DICEAVAILABILITYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_ADD_DICEAVAILABILITYCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_DiceAvailabilityChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_DiceAvailabilityChanged { static constexpr ::std::uintptr_t rva = 0xDFAE240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_DiceAvailabilityChanged"; using Fn = Fn_remove_DiceAvailabilityChanged; };
    ::System::Void remove_DiceAvailabilityChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REMOVE_DICEAVAILABILITYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REMOVE_DICEAVAILABILITYCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_GamepadPickupRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_GamepadPickupRequested { static constexpr ::std::uintptr_t rva = 0xDFAE2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_GamepadPickupRequested"; using Fn = Fn_add_GamepadPickupRequested; };
    ::System::Void add_GamepadPickupRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_ADD_GAMEPADPICKUPREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_ADD_GAMEPADPICKUPREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_GamepadPickupRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_GamepadPickupRequested { static constexpr ::std::uintptr_t rva = 0xDFAE330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_GamepadPickupRequested"; using Fn = Fn_remove_GamepadPickupRequested; };
    ::System::Void remove_GamepadPickupRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REMOVE_GAMEPADPICKUPREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REMOVE_GAMEPADPICKUPREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_MousePickupRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_MousePickupRequested { static constexpr ::std::uintptr_t rva = 0xDFAE3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_MousePickupRequested"; using Fn = Fn_add_MousePickupRequested; };
    ::System::Void add_MousePickupRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_ADD_MOUSEPICKUPREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_ADD_MOUSEPICKUPREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_MousePickupRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_MousePickupRequested { static constexpr ::std::uintptr_t rva = 0xDFAE430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_MousePickupRequested"; using Fn = Fn_remove_MousePickupRequested; };
    ::System::Void remove_MousePickupRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REMOVE_MOUSEPICKUPREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REMOVE_MOUSEPICKUPREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVisible { static constexpr ::std::uintptr_t rva = 0xDFAE4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVisible"; using Fn = Fn_SetVisible; };
    ::System::Void SetVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDragSession = ::System::Void (*)(void*, ::PPCIAAHMFPJ*, const ::MethodInfo*);
    struct Hook_SetDragSession { static constexpr ::std::uintptr_t rva = 0xDFAE530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDragSession"; using Fn = Fn_SetDragSession; };
    ::System::Void SetDragSession(::PPCIAAHMFPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETDRAGSESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PPCIAAHMFPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETDRAGSESSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDraggableManager = ::System::Void (*)(void*, ::RPG::Client::UIDraggableManager*, const ::MethodInfo*);
    struct Hook_SetDraggableManager { static constexpr ::std::uintptr_t rva = 0xDFAE640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDraggableManager"; using Fn = Fn_SetDraggableManager; };
    ::System::Void SetDraggableManager(::RPG::Client::UIDraggableManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETDRAGGABLEMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIDraggableManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETDRAGGABLEMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDFAE700u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDFAE7B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnGamepadPickupRequested = ::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*, const ::MethodInfo*);
    struct Hook_m_OnGamepadPickupRequested { static constexpr ::std::uintptr_t rva = 0xDFAEA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGamepadPickupRequested"; using Fn = Fn_m_OnGamepadPickupRequested; };
    ::System::Void m_OnGamepadPickupRequested(::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_ONGAMEPADPICKUPREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_ONGAMEPADPICKUPREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMousePickupRequested = ::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*, const ::MethodInfo*);
    struct Hook_m_OnMousePickupRequested { static constexpr ::std::uintptr_t rva = 0xDFAEBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMousePickupRequested"; using Fn = Fn_m_OnMousePickupRequested; };
    ::System::Void m_OnMousePickupRequested(::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_ONMOUSEPICKUPREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_ONMOUSEPICKUPREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FindDiceData = ::HBEHIOFCFEJ* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_FindDiceData { static constexpr ::std::uintptr_t rva = 0xDFACBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindDiceData"; using Fn = Fn_m_FindDiceData; };
    ::HBEHIOFCFEJ* m_FindDiceData(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_FINDDICEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HBEHIOFCFEJ* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_FINDDICEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsLastRealDice = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_IsLastRealDice { static constexpr ::std::uintptr_t rva = 0xDFA7DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsLastRealDice"; using Fn = Fn_m_IsLastRealDice; };
    ::System::Boolean m_IsLastRealDice(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_ISLASTREALDICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_ISLASTREALDICE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FindItem = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_FindItem { static constexpr ::std::uintptr_t rva = 0xDFA9130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindItem"; using Fn = Fn_m_FindItem; };
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* m_FindItem(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_FINDITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_FINDITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshDiceMaxHint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshDiceMaxHint { static constexpr ::std::uintptr_t rva = 0xDFACE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshDiceMaxHint"; using Fn = Fn_m_RefreshDiceMaxHint; };
    ::System::Void m_RefreshDiceMaxHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REFRESHDICEMAXHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REFRESHDICEMAXHINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReplaceDice = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ReplaceDice { static constexpr ::std::uintptr_t rva = 0xDFACF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReplaceDice"; using Fn = Fn_m_ReplaceDice; };
    ::System::Void m_ReplaceDice(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REPLACEDICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REPLACEDICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveDiceData = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_RemoveDiceData { static constexpr ::std::uintptr_t rva = 0xDFA8360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveDiceData"; using Fn = Fn_m_RemoveDiceData; };
    ::System::Void m_RemoveDiceData(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REMOVEDICEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REMOVEDICEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshPool = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshPool { static constexpr ::std::uintptr_t rva = 0xDFA8550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshPool"; using Fn = Fn_m_RefreshPool; };
    ::System::Void m_RefreshPool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REFRESHPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REFRESHPOOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetOrCreateItem = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetOrCreateItem { static constexpr ::std::uintptr_t rva = 0xDFADB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOrCreateItem"; using Fn = Fn_m_GetOrCreateItem; };
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* m_GetOrCreateItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_GETORCREATEITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_GETORCREATEITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonDiceView) == 0x118, "MonoDiceyDungeonDiceView size mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView, m_DiceQueueCompleted) == 0x40, "MonoDiceyDungeonDiceView.m_DiceQueueCompleted offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView, m_RemovingItemIDs) == 0x48, "MonoDiceyDungeonDiceView.m_RemovingItemIDs offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView, m_PendingCreatedItemIDs) == 0x50, "MonoDiceyDungeonDiceView.m_PendingCreatedItemIDs offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView, m_DiceTableAnimations) == 0x58, "MonoDiceyDungeonDiceView.m_DiceTableAnimations offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView, m_InputEnabled) == 0x60, "MonoDiceyDungeonDiceView.m_InputEnabled offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView, m_FocusPending) == 0x61, "MonoDiceyDungeonDiceView.m_FocusPending offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView, m_GamepadPickupMode) == 0x62, "MonoDiceyDungeonDiceView.m_GamepadPickupMode offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView, m_TutorialTarget) == 0x68, "MonoDiceyDungeonDiceView.m_TutorialTarget offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView, m_PrepareEntranceItemIDs) == 0x70, "MonoDiceyDungeonDiceView.m_PrepareEntranceItemIDs offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView, m_PendingDebuffEntranceDice) == 0x78, "MonoDiceyDungeonDiceView.m_PendingDebuffEntranceDice offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView, m_PrepareEntranceCancellation) == 0x80, "MonoDiceyDungeonDiceView.m_PrepareEntranceCancellation offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView, m_PrepareEntranceGeneration) == 0x88, "MonoDiceyDungeonDiceView.m_PrepareEntranceGeneration offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView, m_PrepareEntranceDeferred) == 0x8C, "MonoDiceyDungeonDiceView.m_PrepareEntranceDeferred offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView, DiceAvailabilityChanged) == 0x90, "MonoDiceyDungeonDiceView.DiceAvailabilityChanged offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView, GamepadPickupRequested) == 0x98, "MonoDiceyDungeonDiceView.GamepadPickupRequested offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView, MousePickupRequested) == 0xA0, "MonoDiceyDungeonDiceView.MousePickupRequested offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView, m_AssignmentPresentation) == 0xA8, "MonoDiceyDungeonDiceView.m_AssignmentPresentation offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView, m_Dice) == 0xB0, "MonoDiceyDungeonDiceView.m_Dice offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView, m_Items) == 0xB8, "MonoDiceyDungeonDiceView.m_Items offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView, m_RealItems) == 0xC0, "MonoDiceyDungeonDiceView.m_RealItems offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView, m_PreviewItems) == 0xC8, "MonoDiceyDungeonDiceView.m_PreviewItems offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView, m_PreviewReplacement) == 0xD0, "MonoDiceyDungeonDiceView.m_PreviewReplacement offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView, m_PreviewHandDiceCount) == 0xD8, "MonoDiceyDungeonDiceView.m_PreviewHandDiceCount offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView, m_AnimationLifetime) == 0xE0, "MonoDiceyDungeonDiceView.m_AnimationLifetime offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView, m_DiceMaxHint) == 0xE8, "MonoDiceyDungeonDiceView.m_DiceMaxHint offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView, m_DiceCap) == 0xF0, "MonoDiceyDungeonDiceView.m_DiceCap offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView, m_DiceAreaVisible) == 0xF4, "MonoDiceyDungeonDiceView.m_DiceAreaVisible offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView, m_Loader) == 0xF8, "MonoDiceyDungeonDiceView.m_Loader offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView, m_DragSession) == 0x100, "MonoDiceyDungeonDiceView.m_DragSession offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView, m_DraggableManager) == 0x108, "MonoDiceyDungeonDiceView.m_DraggableManager offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView, m_DraggingDiceItemID) == 0x110, "MonoDiceyDungeonDiceView.m_DraggingDiceItemID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon

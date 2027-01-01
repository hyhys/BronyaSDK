#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ag/AGNDOBLEOLK.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DiceyDungeonCardPreviewRole.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDF94420)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_UPDATEDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xDF8E430)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SHOULDANIMATEDESCRIPTIONCHANGE_OFFSET UNITYSDK_OFFSET(0xDF8EA20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_CANANIMATEDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xDF8E780)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_APPLYDESCRIPTIONTEXTIFUNFROZEN_OFFSET UNITYSDK_OFFSET(0xDF8E9A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SHOULDFREEZEDESCRIPTIONREFRESH_OFFSET UNITYSDK_OFFSET(0xDF8ECE0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ISEXHAUSTINGOREXHAUSTED_OFFSET UNITYSDK_OFFSET(0xDF8EB50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_QUEUEDESCRIPTIONANIMATION_OFFSET UNITYSDK_OFFSET(0xDF8E8B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_PLAYDESCRIPTIONANIMATIONASYNC_OFFSET UNITYSDK_OFFSET(0xDF8EDC0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_APPLYDESCRIPTIONWITHOUTANIMATION_OFFSET UNITYSDK_OFFSET(0xDF8EE60)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_WAITFORDESCRIPTIONANIMATIONTURNASYNC_OFFSET UNITYSDK_OFFSET(0xDF8EF00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_PLAYDESCRIPTIONCLIPASYNC_OFFSET UNITYSDK_OFFSET(0xDF8EFA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_FINISHDESCRIPTIONCLIP_OFFSET UNITYSDK_OFFSET(0xDF8F050)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_APPLYDESCRIPTIONATINTENSIFYFRAME_OFFSET UNITYSDK_OFFSET(0xDF8F300)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_INVALIDATEDESCRIPTIONPLAYBACK_OFFSET UNITYSDK_OFFSET(0xDF8F3D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ISSAMEDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xDF8E590)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDF8F440)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_COMPLETEPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDF8F550)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_RESETPRESENTATIONSTATE_OFFSET UNITYSDK_OFFSET(0xDF8F990)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_PLAYCARDTRIGGERANIMATIONASYNC_OFFSET UNITYSDK_OFFSET(0xDF8F9E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_TRIGGERHINTTASK_OFFSET UNITYSDK_OFFSET(0xDF90090)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ISPLAYINGCARDTRIGGERANIMATION_OFFSET UNITYSDK_OFFSET(0xDF900F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_FINISHROOTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDF8F5A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SAMPLEROOTENDANDSTOP_OFFSET UNITYSDK_OFFSET(0xDF90170)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SAMPLEROOTBEGINANDSTOP_OFFSET UNITYSDK_OFFSET(0xDF90220)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_APPLYLATESTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDF90300)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_COMPLETEPRESENTATIONWAITERS_OFFSET UNITYSDK_OFFSET(0xDF90410)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_CLEARANIMATIONQUEUE_OFFSET UNITYSDK_OFFSET(0xDF90BE0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_COMPLETEROOTREQUESTS_OFFSET UNITYSDK_OFFSET(0xDF909D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_FINISHROOTREQUEST_OFFSET UNITYSDK_OFFSET(0xDF90D80)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_STARTROOTREQUESTASYNC_OFFSET UNITYSDK_OFFSET(0xDF8FEF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_CANPLAYROOTCLIP_OFFSET UNITYSDK_OFFSET(0xDF91080)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_CANSTARTROOTREQUEST_OFFSET UNITYSDK_OFFSET(0xDF91110)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_REPLACEROOTHINT_OFFSET UNITYSDK_OFFSET(0xDF91240)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_BEGINROOTPLAYBACK_OFFSET UNITYSDK_OFFSET(0xDF912B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_PLAYCARDTRIGGERTHROUGHASYNC_OFFSET UNITYSDK_OFFSET(0xDF91420)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ONROOTANIMATIONEVENT_OFFSET UNITYSDK_OFFSET(0xDF8F100)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_APPLYINFOATTRIGGERHINT_OFFSET UNITYSDK_OFFSET(0xDF914F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xDF91FF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETINPUTENABLED_OFFSET UNITYSDK_OFFSET(0xDF92740)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_ISINFODEFERRED_OFFSET UNITYSDK_OFFSET(0xDF92890)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_SLOTANIMATIONTASK_OFFSET UNITYSDK_OFFSET(0xDF928E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETVISIBLE_OFFSET UNITYSDK_OFFSET(0xDF92940)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_ISHIDDENBYALPHA_OFFSET UNITYSDK_OFFSET(0xDF92A60)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_RESTOREVISIBLE_OFFSET UNITYSDK_OFFSET(0xDF905E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETDRAGSESSION_OFFSET UNITYSDK_OFFSET(0xDF92AD0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETDRAGGABLEMANAGER_OFFSET UNITYSDK_OFFSET(0xDF92B20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_RESETVIEW_OFFSET UNITYSDK_OFFSET(0xDF92C20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_CANACCEPTDRAG_OFFSET UNITYSDK_OFFSET(0xDF93140)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SHOWASSIGNPREVIEW_OFFSET UNITYSDK_OFFSET(0xDF93280)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_CLEARASSIGNPREVIEW_OFFSET UNITYSDK_OFFSET(0xDF932F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_DROPASYNC_OFFSET UNITYSDK_OFFSET(0xDF93350)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_BOARDITEMID_OFFSET UNITYSDK_OFFSET(0xDF93590)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xDF93600)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_GLOSSARYID_OFFSET UNITYSDK_OFFSET(0xDF93670)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_CANREQUESTGLOSSARY_OFFSET UNITYSDK_OFFSET(0xDF936E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ADD_GLOSSARYCLICKED_OFFSET UNITYSDK_OFFSET(0xDF93810)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_REMOVE_GLOSSARYCLICKED_OFFSET UNITYSDK_OFFSET(0xDF93880)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDF938F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xDF93FD0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDF94020)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_RESETFORDIFFERENTBOARD_OFFSET UNITYSDK_OFFSET(0xDF92270)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SHOULDANIMATESLOTCHANGE_OFFSET UNITYSDK_OFFSET(0xDF92350)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ACCEPTLATESTDATA_OFFSET UNITYSDK_OFFSET(0xDF92480)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_REFRESHSLOTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDF926A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ISCURRENTVIEW_OFFSET UNITYSDK_OFFSET(0xDF911E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ONDROP_OFFSET UNITYSDK_OFFSET(0xDF94170)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_CLEARCARDDATA_OFFSET UNITYSDK_OFFSET(0xDF92D70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_RESETPREVIEWPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDF92E10)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_RESETCARDAPPEARANCE_OFFSET UNITYSDK_OFFSET(0xDF92E90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_REFRESHPREVIEWSTATE_OFFSET UNITYSDK_OFFSET(0xDF90700)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_RESOLVEPREVIEWSTATE_OFFSET UNITYSDK_OFFSET(0xDF942D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_INITIALIZETEXTANDBUTTON_OFFSET UNITYSDK_OFFSET(0xDF93950)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_INITIALIZECARDSTATESANDSLOT_OFFSET UNITYSDK_OFFSET(0xDF93B20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_INITIALIZEROOTANIMATION_OFFSET UNITYSDK_OFFSET(0xDF93DC0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_INITIALIZECANVASGROUP_OFFSET UNITYSDK_OFFSET(0xDF93EC0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ONBUTTONCLICKED_OFFSET UNITYSDK_OFFSET(0xDF94360)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_REFRESHGLOSSARYBUTTONENABLED_OFFSET UNITYSDK_OFFSET(0xDF92810)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETUPVIEW_OFFSET_2 UNITYSDK_OFFSET(0xDF90680)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETUPTUTORIALDYNAMICKEY_OFFSET UNITYSDK_OFFSET(0xDF91E40)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETUPSLOTRULEVIEW_OFFSET UNITYSDK_OFFSET(0xDF91C60)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETUPNORMALVIEW_OFFSET UNITYSDK_OFFSET(0xDF91570)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETUPUSETIMEVIEW_OFFSET UNITYSDK_OFFSET(0xDF90FD0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_REFRESHREMAININGUSECOUNTTEXT_OFFSET UNITYSDK_OFFSET(0xDF91D90)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonCardItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86317u;
    static constexpr ::std::size_t kSize = 0x1A0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DescriptionAnimationPending = 0x40u;
    static constexpr ::std::size_t kField_m_DescriptionAnimationRunning = 0x41u;
    static constexpr ::std::size_t kField_m_DescriptionAnimationFrameReached = 0x42u;
    static constexpr ::std::size_t kField_m_DescriptionClipCompletion = 0x48u;
    static constexpr ::std::size_t kField_m_RootRequests = 0x50u;
    static constexpr ::std::size_t kField_m_AssignmentPresentation = 0x58u;
    static constexpr ::std::size_t kField_m_SlotPlay = 0x60u;
    static constexpr ::std::size_t kField_m_RequestedHintTask = 0x70u;
    static constexpr ::std::size_t kField_m_RequestedHintCompletion = 0x80u;
    static constexpr ::std::size_t kField_m_PlayVersion = 0x88u;
    static constexpr ::std::size_t kField_m_ActiveRootClip = 0x90u;
    static constexpr ::std::size_t kField_m_RootAnimation = 0x98u;
    static constexpr ::std::size_t kField_m_RootAnimationTrigger = 0xA0u;
    static constexpr ::std::size_t kField_m_CardTriggerHintCompletion = 0xA8u;
    static constexpr ::std::size_t kField_m_LastCardTriggerPlay = 0xB0u;
    static constexpr ::std::size_t kField_m_CardTriggerPlayID = 0xC0u;
    static constexpr ::std::size_t kField_m_LastCardTriggerPlayCompletion = 0xC8u;
    static constexpr ::std::size_t kField_GlossaryClicked = 0xD0u;
    static constexpr ::std::size_t kField_m_Data = 0xD8u;
    static constexpr ::std::size_t kField_m_CurrentDescription = 0xE0u;
    static constexpr ::std::size_t kField_m_InfoDeferred = 0xF8u;
    static constexpr ::std::size_t kField_m_DraggableManager = 0x100u;
    static constexpr ::std::size_t kField_m_DragSession = 0x108u;
    static constexpr ::std::size_t kField_m_InputEnabled = 0x110u;
    static constexpr ::std::size_t kField_m_Previewing = 0x111u;
    static constexpr ::std::size_t kField_m_GlossaryButton = 0x118u;
    static constexpr ::std::size_t kField_m_CanvasGroup = 0x120u;
    static constexpr ::std::size_t kField_m_TitleText = 0x128u;
    static constexpr ::std::size_t kField_m_DescriptionText = 0x130u;
    static constexpr ::std::size_t kField_m_LeftUseCountText = 0x138u;
    static constexpr ::std::size_t kField_m_UseCountNode = 0x140u;
    static constexpr ::std::size_t kField_m_InternalParticleNode = 0x148u;
    static constexpr ::std::size_t kField_m_UseLeftTutorialNode = 0x150u;
    static constexpr ::std::size_t kField_m_DiceRootTutorialNode = 0x158u;
    static constexpr ::std::size_t kField_m_DescriptionTutorialNode = 0x160u;
    static constexpr ::std::size_t kField_m_TypeState = 0x168u;
    static constexpr ::std::size_t kField_m_SelectState = 0x170u;
    static constexpr ::std::size_t kField_m_EnhanceState = 0x178u;
    static constexpr ::std::size_t kField_m_PreviewState = 0x180u;
    static constexpr ::std::size_t kField_m_PreviewRole = 0x188u;
    static constexpr ::std::size_t kField_m_DisplayedPreviewState = 0x190u;
    static constexpr ::std::size_t kField_m_SlotView = 0x198u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF94420u;
    static constexpr ::std::uintptr_t kRva_UpdateDescription = 0xDF8E430u;
    static constexpr ::std::uintptr_t kRva_m_ShouldAnimateDescriptionChange = 0xDF8EA20u;
    static constexpr ::std::uintptr_t kRva_m_CanAnimateDescription = 0xDF8E780u;
    static constexpr ::std::uintptr_t kRva_m_ApplyDescriptionTextIfUnfrozen = 0xDF8E9A0u;
    static constexpr ::std::uintptr_t kRva_m_ShouldFreezeDescriptionRefresh = 0xDF8ECE0u;
    static constexpr ::std::uintptr_t kRva_m_IsExhaustingOrExhausted = 0xDF8EB50u;
    static constexpr ::std::uintptr_t kRva_m_QueueDescriptionAnimation = 0xDF8E8B0u;
    static constexpr ::std::uintptr_t kRva_m_PlayDescriptionAnimationAsync = 0xDF8EDC0u;
    static constexpr ::std::uintptr_t kRva_m_ApplyDescriptionWithoutAnimation = 0xDF8EE60u;
    static constexpr ::std::uintptr_t kRva_m_WaitForDescriptionAnimationTurnAsync = 0xDF8EF00u;
    static constexpr ::std::uintptr_t kRva_m_PlayDescriptionClipAsync = 0xDF8EFA0u;
    static constexpr ::std::uintptr_t kRva_m_FinishDescriptionClip = 0xDF8F050u;
    static constexpr ::std::uintptr_t kRva_m_ApplyDescriptionAtIntensifyFrame = 0xDF8F300u;
    static constexpr ::std::uintptr_t kRva_m_InvalidateDescriptionPlayback = 0xDF8F3D0u;
    static constexpr ::std::uintptr_t kRva_m_IsSameDescription = 0xDF8E590u;
    static constexpr ::std::uintptr_t kRva_SetAssignmentPresentation = 0xDF8F440u;
    static constexpr ::std::uintptr_t kRva_CompletePresentation = 0xDF8F550u;
    static constexpr ::std::uintptr_t kRva_ResetPresentationState = 0xDF8F990u;
    static constexpr ::std::uintptr_t kRva_PlayCardTriggerAnimationAsync = 0xDF8F9E0u;
    static constexpr ::std::uintptr_t kRva_get_TriggerHintTask = 0xDF90090u;
    static constexpr ::std::uintptr_t kRva_IsPlayingCardTriggerAnimation = 0xDF900F0u;
    static constexpr ::std::uintptr_t kRva_m_FinishRootPresentation = 0xDF8F5A0u;
    static constexpr ::std::uintptr_t kRva_m_SampleRootEndAndStop = 0xDF90170u;
    static constexpr ::std::uintptr_t kRva_m_SampleRootBeginAndStop = 0xDF90220u;
    static constexpr ::std::uintptr_t kRva_m_ApplyLatestPresentation = 0xDF90300u;
    static constexpr ::std::uintptr_t kRva_m_CompletePresentationWaiters = 0xDF90410u;
    static constexpr ::std::uintptr_t kRva_m_ClearAnimationQueue = 0xDF90BE0u;
    static constexpr ::std::uintptr_t kRva_m_CompleteRootRequests = 0xDF909D0u;
    static constexpr ::std::uintptr_t kRva_m_FinishRootRequest = 0xDF90D80u;
    static constexpr ::std::uintptr_t kRva_m_StartRootRequestAsync = 0xDF8FEF0u;
    static constexpr ::std::uintptr_t kRva_m_CanPlayRootClip = 0xDF91080u;
    static constexpr ::std::uintptr_t kRva_m_CanStartRootRequest = 0xDF91110u;
    static constexpr ::std::uintptr_t kRva_m_ReplaceRootHint = 0xDF91240u;
    static constexpr ::std::uintptr_t kRva_m_BeginRootPlayback = 0xDF912B0u;
    static constexpr ::std::uintptr_t kRva_m_PlayCardTriggerThroughAsync = 0xDF91420u;
    static constexpr ::std::uintptr_t kRva_m_OnRootAnimationEvent = 0xDF8F100u;
    static constexpr ::std::uintptr_t kRva_m_ApplyInfoAtTriggerHint = 0xDF914F0u;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xDF91FF0u;
    static constexpr ::std::uintptr_t kRva_SetInputEnabled = 0xDF92740u;
    static constexpr ::std::uintptr_t kRva_get_IsInfoDeferred = 0xDF92890u;
    static constexpr ::std::uintptr_t kRva_get_SlotAnimationTask = 0xDF928E0u;
    static constexpr ::std::uintptr_t kRva_SetVisible = 0xDF92940u;
    static constexpr ::std::uintptr_t kRva_get_IsHiddenByAlpha = 0xDF92A60u;
    static constexpr ::std::uintptr_t kRva_RestoreVisible = 0xDF905E0u;
    static constexpr ::std::uintptr_t kRva_SetDragSession = 0xDF92AD0u;
    static constexpr ::std::uintptr_t kRva_SetDraggableManager = 0xDF92B20u;
    static constexpr ::std::uintptr_t kRva_ResetView = 0xDF92C20u;
    static constexpr ::std::uintptr_t kRva_CanAcceptDrag = 0xDF93140u;
    static constexpr ::std::uintptr_t kRva_ShowAssignPreview = 0xDF93280u;
    static constexpr ::std::uintptr_t kRva_ClearAssignPreview = 0xDF932F0u;
    static constexpr ::std::uintptr_t kRva_DropAsync = 0xDF93350u;
    static constexpr ::std::uintptr_t kRva_get_BoardItemID = 0xDF93590u;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0xDF93600u;
    static constexpr ::std::uintptr_t kRva_get_GlossaryID = 0xDF93670u;
    static constexpr ::std::uintptr_t kRva_get_CanRequestGlossary = 0xDF936E0u;
    static constexpr ::std::uintptr_t kRva_add_GlossaryClicked = 0xDF93810u;
    static constexpr ::std::uintptr_t kRva_remove_GlossaryClicked = 0xDF93880u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDF938F0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xDF93FD0u;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xDF94020u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_m_ResetForDifferentBoard = 0xDF92270u;
    static constexpr ::std::uintptr_t kRva_m_ShouldAnimateSlotChange = 0xDF92350u;
    static constexpr ::std::uintptr_t kRva_m_AcceptLatestData = 0xDF92480u;
    static constexpr ::std::uintptr_t kRva_m_RefreshSlotPresentation = 0xDF926A0u;
    static constexpr ::std::uintptr_t kRva_m_IsCurrentView = 0xDF911E0u;
    static constexpr ::std::uintptr_t kRva_m_OnDrop = 0xDF94170u;
    static constexpr ::std::uintptr_t kRva_m_ClearCardData = 0xDF92D70u;
    static constexpr ::std::uintptr_t kRva_m_ResetPreviewPresentation = 0xDF92E10u;
    static constexpr ::std::uintptr_t kRva_m_ResetCardAppearance = 0xDF92E90u;
    static constexpr ::std::uintptr_t kRva_m_RefreshPreviewState = 0xDF90700u;
    static constexpr ::std::uintptr_t kRva_m_ResolvePreviewState = 0xDF942D0u;
    static constexpr ::std::uintptr_t kRva_m_InitializeTextAndButton = 0xDF93950u;
    static constexpr ::std::uintptr_t kRva_m_InitializeCardStatesAndSlot = 0xDF93B20u;
    static constexpr ::std::uintptr_t kRva_m_InitializeRootAnimation = 0xDF93DC0u;
    static constexpr ::std::uintptr_t kRva_m_InitializeCanvasGroup = 0xDF93EC0u;
    static constexpr ::std::uintptr_t kRva_m_OnButtonClicked = 0xDF94360u;
    static constexpr ::std::uintptr_t kRva_m_RefreshGlossaryButtonEnabled = 0xDF92810u;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xDF90680u;
    static constexpr ::std::uintptr_t kRva_m_SetupTutorialDynamicKey = 0xDF91E40u;
    static constexpr ::std::uintptr_t kRva_m_SetupSlotRuleView = 0xDF91C60u;
    static constexpr ::std::uintptr_t kRva_m_SetupNormalView = 0xDF91570u;
    static constexpr ::std::uintptr_t kRva_m_SetupUseTimeView = 0xDF90FD0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshRemainingUseCountText = 0xDF91D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonCardItem_TypeDefinitionIndex = 86317u;
#pragma pack(push, 1)
class MonoDiceyDungeonCardItem : public ::Sofa::BaseSofaControl {
public:
    using RootPlay = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem__RootPlay;
    using u_u_c_u_DisplayClass24_0 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem__u_u_c_u_DisplayClass24_0;
    using u_u_PlayCardTriggerThroughAsync_d_u_41 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem__u_u_PlayCardTriggerThroughAsync_d_u_41;
    using u_u_PlayDescriptionAnimationAsync_d_u_7 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem__u_u_PlayDescriptionAnimationAsync_d_u_7;
    using u_u_PlayDescriptionClipAsync_d_u_10 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem__u_u_PlayDescriptionClipAsync_d_u_10;
    using u_u_StartRootRequestAsync_d_u_36 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem__u_u_StartRootRequestAsync_d_u_36;
    using u_u_WaitForDescriptionAnimationTurnAsync_d_u_9 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem__u_u_WaitForDescriptionAnimationTurnAsync_d_u_9;
    ::System::Boolean m_DescriptionAnimationPending; // 0x40
    ::System::Boolean m_DescriptionAnimationRunning; // 0x41
    ::System::Boolean m_DescriptionAnimationFrameReached; // 0x42
    ::std::uint8_t _pad_0x43[0x5];
    ::Cysharp::Threading::Tasks::UniTaskCompletionSource* m_DescriptionClipCompletion; // 0x48
    ::Il2CppList<::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem__RootPlay*>* m_RootRequests; // 0x50
    ::CCPMBMBJFIB* m_AssignmentPresentation; // 0x58
    ::Cysharp::Threading::Tasks::UniTask m_SlotPlay; // 0x60
    ::Cysharp::Threading::Tasks::UniTask m_RequestedHintTask; // 0x70
    ::Cysharp::Threading::Tasks::UniTaskCompletionSource* m_RequestedHintCompletion; // 0x80
    ::System::Int32 m_PlayVersion; // 0x88
    ::std::uint8_t _pad_0x8C[0x4];
    ::System::String* m_ActiveRootClip; // 0x90
    ::UnityEngine::Animation* m_RootAnimation; // 0x98
    ::RPG::Client::MonoAnimationTrigger* m_RootAnimationTrigger; // 0xA0
    ::Cysharp::Threading::Tasks::UniTaskCompletionSource* m_CardTriggerHintCompletion; // 0xA8
    ::Cysharp::Threading::Tasks::UniTask m_LastCardTriggerPlay; // 0xB0
    ::System::Int32 m_CardTriggerPlayID; // 0xC0
    ::std::uint8_t _pad_0xC4[0x4];
    ::Cysharp::Threading::Tasks::UniTaskCompletionSource* m_LastCardTriggerPlayCompletion; // 0xC8
    ::Il2CppObject* GlossaryClicked; // 0xD0
    ::HIBIKELKJGH* m_Data; // 0xD8
    ::AGNDOBLEOLK m_CurrentDescription; // 0xE0
    ::System::Boolean m_InfoDeferred; // 0xF8
    ::std::uint8_t _pad_0xF9[0x7];
    ::RPG::Client::UIDraggableManager* m_DraggableManager; // 0x100
    ::PPCIAAHMFPJ* m_DragSession; // 0x108
    ::System::Boolean m_InputEnabled; // 0x110
    ::System::Boolean m_Previewing; // 0x111
    ::std::uint8_t _pad_0x112[0x6];
    ::RPG::Client::AnimatorButton* m_GlossaryButton; // 0x118
    ::UnityEngine::CanvasGroup* m_CanvasGroup; // 0x120
    ::RPG::Client::LocalizedText* m_TitleText; // 0x128
    ::RPG::Client::LocalizedText* m_DescriptionText; // 0x130
    ::RPG::Client::LocalizedText* m_LeftUseCountText; // 0x138
    ::UnityEngine::GameObject* m_UseCountNode; // 0x140
    ::UnityEngine::GameObject* m_InternalParticleNode; // 0x148
    ::TutorialNode* m_UseLeftTutorialNode; // 0x150
    ::TutorialNode* m_DiceRootTutorialNode; // 0x158
    ::TutorialNode* m_DescriptionTutorialNode; // 0x160
    ::RPG::Client::UIStateCtrl* m_TypeState; // 0x168
    ::RPG::Client::UIStateCtrl* m_SelectState; // 0x170
    ::RPG::Client::UIStateCtrl* m_EnhanceState; // 0x178
    ::RPG::Client::UIStateCtrl* m_PreviewState; // 0x180
    ::RPG::Client::DiceyDungeon::DiceyDungeonCardPreviewRole m_PreviewRole; // 0x188
    ::std::uint8_t _pad_0x18C[0x4];
    ::System::String* m_DisplayedPreviewState; // 0x190
    ::CHMDMFJNNGN* m_SlotView; // 0x198
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF94420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateDescription = ::System::Void (*)(void*, ::AGNDOBLEOLK, const ::MethodInfo*);
    struct Hook_UpdateDescription { static constexpr ::std::uintptr_t rva = 0xDF8E430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDescription"; using Fn = Fn_UpdateDescription; };
    ::System::Void UpdateDescription(::AGNDOBLEOLK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_UPDATEDESCRIPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGNDOBLEOLK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_UPDATEDESCRIPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShouldAnimateDescriptionChange = ::System::Boolean (*)(void*, ::HIBIKELKJGH*, const ::MethodInfo*);
    struct Hook_m_ShouldAnimateDescriptionChange { static constexpr ::std::uintptr_t rva = 0xDF8EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShouldAnimateDescriptionChange"; using Fn = Fn_m_ShouldAnimateDescriptionChange; };
    ::System::Boolean m_ShouldAnimateDescriptionChange(::HIBIKELKJGH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SHOULDANIMATEDESCRIPTIONCHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIBIKELKJGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SHOULDANIMATEDESCRIPTIONCHANGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CanAnimateDescription = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CanAnimateDescription { static constexpr ::std::uintptr_t rva = 0xDF8E780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanAnimateDescription"; using Fn = Fn_m_CanAnimateDescription; };
    ::System::Boolean m_CanAnimateDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_CANANIMATEDESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_CANANIMATEDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyDescriptionTextIfUnfrozen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyDescriptionTextIfUnfrozen { static constexpr ::std::uintptr_t rva = 0xDF8E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyDescriptionTextIfUnfrozen"; using Fn = Fn_m_ApplyDescriptionTextIfUnfrozen; };
    ::System::Void m_ApplyDescriptionTextIfUnfrozen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_APPLYDESCRIPTIONTEXTIFUNFROZEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_APPLYDESCRIPTIONTEXTIFUNFROZEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShouldFreezeDescriptionRefresh = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShouldFreezeDescriptionRefresh { static constexpr ::std::uintptr_t rva = 0xDF8ECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShouldFreezeDescriptionRefresh"; using Fn = Fn_m_ShouldFreezeDescriptionRefresh; };
    ::System::Boolean m_ShouldFreezeDescriptionRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SHOULDFREEZEDESCRIPTIONREFRESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SHOULDFREEZEDESCRIPTIONREFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsExhaustingOrExhausted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsExhaustingOrExhausted { static constexpr ::std::uintptr_t rva = 0xDF8EB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsExhaustingOrExhausted"; using Fn = Fn_m_IsExhaustingOrExhausted; };
    ::System::Boolean m_IsExhaustingOrExhausted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ISEXHAUSTINGOREXHAUSTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ISEXHAUSTINGOREXHAUSTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_QueueDescriptionAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_QueueDescriptionAnimation { static constexpr ::std::uintptr_t rva = 0xDF8E8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_QueueDescriptionAnimation"; using Fn = Fn_m_QueueDescriptionAnimation; };
    ::System::Void m_QueueDescriptionAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_QUEUEDESCRIPTIONANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_QUEUEDESCRIPTIONANIMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayDescriptionAnimationAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_PlayDescriptionAnimationAsync { static constexpr ::std::uintptr_t rva = 0xDF8EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayDescriptionAnimationAsync"; using Fn = Fn_m_PlayDescriptionAnimationAsync; };
    ::Cysharp::Threading::Tasks::UniTask m_PlayDescriptionAnimationAsync(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_PLAYDESCRIPTIONANIMATIONASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_PLAYDESCRIPTIONANIMATIONASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ApplyDescriptionWithoutAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyDescriptionWithoutAnimation { static constexpr ::std::uintptr_t rva = 0xDF8EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyDescriptionWithoutAnimation"; using Fn = Fn_m_ApplyDescriptionWithoutAnimation; };
    ::System::Void m_ApplyDescriptionWithoutAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_APPLYDESCRIPTIONWITHOUTANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_APPLYDESCRIPTIONWITHOUTANIMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_WaitForDescriptionAnimationTurnAsync = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_WaitForDescriptionAnimationTurnAsync { static constexpr ::std::uintptr_t rva = 0xDF8EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_WaitForDescriptionAnimationTurnAsync"; using Fn = Fn_m_WaitForDescriptionAnimationTurnAsync; };
    ::Il2CppObject* m_WaitForDescriptionAnimationTurnAsync(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_WAITFORDESCRIPTIONANIMATIONTURNASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_WAITFORDESCRIPTIONANIMATIONTURNASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlayDescriptionClipAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_PlayDescriptionClipAsync { static constexpr ::std::uintptr_t rva = 0xDF8EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayDescriptionClipAsync"; using Fn = Fn_m_PlayDescriptionClipAsync; };
    ::Cysharp::Threading::Tasks::UniTask m_PlayDescriptionClipAsync(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_PLAYDESCRIPTIONCLIPASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_PLAYDESCRIPTIONCLIPASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FinishDescriptionClip = ::System::Void (*)(void*, ::Cysharp::Threading::Tasks::UniTaskCompletionSource*, const ::MethodInfo*);
    struct Hook_m_FinishDescriptionClip { static constexpr ::std::uintptr_t rva = 0xDF8F050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinishDescriptionClip"; using Fn = Fn_m_FinishDescriptionClip; };
    ::System::Void m_FinishDescriptionClip(::Cysharp::Threading::Tasks::UniTaskCompletionSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_FINISHDESCRIPTIONCLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cysharp::Threading::Tasks::UniTaskCompletionSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_FINISHDESCRIPTIONCLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ApplyDescriptionAtIntensifyFrame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyDescriptionAtIntensifyFrame { static constexpr ::std::uintptr_t rva = 0xDF8F300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyDescriptionAtIntensifyFrame"; using Fn = Fn_m_ApplyDescriptionAtIntensifyFrame; };
    ::System::Void m_ApplyDescriptionAtIntensifyFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_APPLYDESCRIPTIONATINTENSIFYFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_APPLYDESCRIPTIONATINTENSIFYFRAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InvalidateDescriptionPlayback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InvalidateDescriptionPlayback { static constexpr ::std::uintptr_t rva = 0xDF8F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InvalidateDescriptionPlayback"; using Fn = Fn_m_InvalidateDescriptionPlayback; };
    ::System::Void m_InvalidateDescriptionPlayback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_INVALIDATEDESCRIPTIONPLAYBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_INVALIDATEDESCRIPTIONPLAYBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsSameDescription = ::System::Boolean (*)(::AGNDOBLEOLK, ::AGNDOBLEOLK, const ::MethodInfo*);
    struct Hook_m_IsSameDescription { static constexpr ::std::uintptr_t rva = 0xDF8E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsSameDescription"; using Fn = Fn_m_IsSameDescription; };
    static ::System::Boolean m_IsSameDescription(::AGNDOBLEOLK a1, ::AGNDOBLEOLK a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ISSAMEDESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AGNDOBLEOLK, ::AGNDOBLEOLK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ISSAMEDESCRIPTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetAssignmentPresentation = ::System::Void (*)(void*, ::CCPMBMBJFIB*, const ::MethodInfo*);
    struct Hook_SetAssignmentPresentation { static constexpr ::std::uintptr_t rva = 0xDF8F440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAssignmentPresentation"; using Fn = Fn_SetAssignmentPresentation; };
    ::System::Void SetAssignmentPresentation(::CCPMBMBJFIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETASSIGNMENTPRESENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCPMBMBJFIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETASSIGNMENTPRESENTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompletePresentation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CompletePresentation { static constexpr ::std::uintptr_t rva = 0xDF8F550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompletePresentation"; using Fn = Fn_CompletePresentation; };
    ::System::Void CompletePresentation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_COMPLETEPRESENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_COMPLETEPRESENTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPresentationState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPresentationState { static constexpr ::std::uintptr_t rva = 0xDF8F990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetPresentationState"; using Fn = Fn_ResetPresentationState; };
    ::System::Void ResetPresentationState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_RESETPRESENTATIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_RESETPRESENTATIONSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayCardTriggerAnimationAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Boolean, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlayCardTriggerAnimationAsync { static constexpr ::std::uintptr_t rva = 0xDF8F9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayCardTriggerAnimationAsync"; using Fn = Fn_PlayCardTriggerAnimationAsync; };
    ::Cysharp::Threading::Tasks::UniTask PlayCardTriggerAnimationAsync(::System::Boolean a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_PLAYCARDTRIGGERANIMATIONASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Boolean, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_PLAYCARDTRIGGERANIMATIONASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_TriggerHintTask = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggerHintTask { static constexpr ::std::uintptr_t rva = 0xDF90090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggerHintTask"; using Fn = Fn_get_TriggerHintTask; };
    ::Cysharp::Threading::Tasks::UniTask get_TriggerHintTask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_TRIGGERHINTTASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_TRIGGERHINTTASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPlayingCardTriggerAnimation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPlayingCardTriggerAnimation { static constexpr ::std::uintptr_t rva = 0xDF900F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPlayingCardTriggerAnimation"; using Fn = Fn_IsPlayingCardTriggerAnimation; };
    ::System::Boolean IsPlayingCardTriggerAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ISPLAYINGCARDTRIGGERANIMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ISPLAYINGCARDTRIGGERANIMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FinishRootPresentation = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_FinishRootPresentation { static constexpr ::std::uintptr_t rva = 0xDF8F5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinishRootPresentation"; using Fn = Fn_m_FinishRootPresentation; };
    ::System::Void m_FinishRootPresentation(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_FINISHROOTPRESENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_FINISHROOTPRESENTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SampleRootEndAndStop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SampleRootEndAndStop { static constexpr ::std::uintptr_t rva = 0xDF90170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SampleRootEndAndStop"; using Fn = Fn_m_SampleRootEndAndStop; };
    ::System::Void m_SampleRootEndAndStop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SAMPLEROOTENDANDSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SAMPLEROOTENDANDSTOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SampleRootBeginAndStop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SampleRootBeginAndStop { static constexpr ::std::uintptr_t rva = 0xDF90220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SampleRootBeginAndStop"; using Fn = Fn_m_SampleRootBeginAndStop; };
    ::System::Void m_SampleRootBeginAndStop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SAMPLEROOTBEGINANDSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SAMPLEROOTBEGINANDSTOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyLatestPresentation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyLatestPresentation { static constexpr ::std::uintptr_t rva = 0xDF90300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyLatestPresentation"; using Fn = Fn_m_ApplyLatestPresentation; };
    ::System::Void m_ApplyLatestPresentation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_APPLYLATESTPRESENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_APPLYLATESTPRESENTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CompletePresentationWaiters = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_CompletePresentationWaiters { static constexpr ::std::uintptr_t rva = 0xDF90410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CompletePresentationWaiters"; using Fn = Fn_m_CompletePresentationWaiters; };
    ::System::Void m_CompletePresentationWaiters(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_COMPLETEPRESENTATIONWAITERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_COMPLETEPRESENTATIONWAITERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearAnimationQueue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearAnimationQueue { static constexpr ::std::uintptr_t rva = 0xDF90BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearAnimationQueue"; using Fn = Fn_m_ClearAnimationQueue; };
    ::System::Void m_ClearAnimationQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_CLEARANIMATIONQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_CLEARANIMATIONQUEUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CompleteRootRequests = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_CompleteRootRequests { static constexpr ::std::uintptr_t rva = 0xDF909D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CompleteRootRequests"; using Fn = Fn_m_CompleteRootRequests; };
    ::System::Void m_CompleteRootRequests(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_COMPLETEROOTREQUESTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_COMPLETEROOTREQUESTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FinishRootRequest = ::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem__RootPlay*, const ::MethodInfo*);
    struct Hook_m_FinishRootRequest { static constexpr ::std::uintptr_t rva = 0xDF90D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinishRootRequest"; using Fn = Fn_m_FinishRootRequest; };
    ::System::Void m_FinishRootRequest(::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem__RootPlay* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_FINISHROOTREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem__RootPlay*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_FINISHROOTREQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartRootRequestAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem__RootPlay*, ::System::Boolean, ::Cysharp::Threading::Tasks::UniTask, ::Cysharp::Threading::Tasks::UniTask, ::Cysharp::Threading::Tasks::UniTask, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_m_StartRootRequestAsync { static constexpr ::std::uintptr_t rva = 0xDF8FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartRootRequestAsync"; using Fn = Fn_m_StartRootRequestAsync; };
    ::Cysharp::Threading::Tasks::UniTask m_StartRootRequestAsync(::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem__RootPlay* a1, ::System::Boolean a2, ::Cysharp::Threading::Tasks::UniTask a3, ::Cysharp::Threading::Tasks::UniTask a4, ::Cysharp::Threading::Tasks::UniTask a5, ::System::Threading::CancellationToken a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_STARTROOTREQUESTASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem__RootPlay*, ::System::Boolean, ::Cysharp::Threading::Tasks::UniTask, ::Cysharp::Threading::Tasks::UniTask, ::Cysharp::Threading::Tasks::UniTask, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_STARTROOTREQUESTASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_CanPlayRootClip = ::System::Boolean (*)(void*, ::System::String*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_m_CanPlayRootClip { static constexpr ::std::uintptr_t rva = 0xDF91080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanPlayRootClip"; using Fn = Fn_m_CanPlayRootClip; };
    ::System::Boolean m_CanPlayRootClip(::System::String* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_CANPLAYROOTCLIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_CANPLAYROOTCLIP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CanStartRootRequest = ::System::Boolean (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem__RootPlay*, const ::MethodInfo*);
    struct Hook_m_CanStartRootRequest { static constexpr ::std::uintptr_t rva = 0xDF91110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanStartRootRequest"; using Fn = Fn_m_CanStartRootRequest; };
    ::System::Boolean m_CanStartRootRequest(::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem__RootPlay* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_CANSTARTROOTREQUEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem__RootPlay*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_CANSTARTROOTREQUEST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ReplaceRootHint = ::System::Void (*)(void*, ::Cysharp::Threading::Tasks::UniTaskCompletionSource*, const ::MethodInfo*);
    struct Hook_m_ReplaceRootHint { static constexpr ::std::uintptr_t rva = 0xDF91240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReplaceRootHint"; using Fn = Fn_m_ReplaceRootHint; };
    ::System::Void m_ReplaceRootHint(::Cysharp::Threading::Tasks::UniTaskCompletionSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_REPLACEROOTHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cysharp::Threading::Tasks::UniTaskCompletionSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_REPLACEROOTHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BeginRootPlayback = ::System::Void (*)(void*, ::System::String*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem__RootPlay*, const ::MethodInfo*);
    struct Hook_m_BeginRootPlayback { static constexpr ::std::uintptr_t rva = 0xDF912B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BeginRootPlayback"; using Fn = Fn_m_BeginRootPlayback; };
    ::System::Void m_BeginRootPlayback(::System::String* a1, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem__RootPlay* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_BEGINROOTPLAYBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem__RootPlay*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_BEGINROOTPLAYBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_PlayCardTriggerThroughAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::String*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem__RootPlay*, const ::MethodInfo*);
    struct Hook_m_PlayCardTriggerThroughAsync { static constexpr ::std::uintptr_t rva = 0xDF91420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayCardTriggerThroughAsync"; using Fn = Fn_m_PlayCardTriggerThroughAsync; };
    ::Cysharp::Threading::Tasks::UniTask m_PlayCardTriggerThroughAsync(::System::String* a1, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem__RootPlay* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_PLAYCARDTRIGGERTHROUGHASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::String*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem__RootPlay*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_PLAYCARDTRIGGERTHROUGHASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnRootAnimationEvent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnRootAnimationEvent { static constexpr ::std::uintptr_t rva = 0xDF8F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRootAnimationEvent"; using Fn = Fn_m_OnRootAnimationEvent; };
    ::System::Void m_OnRootAnimationEvent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ONROOTANIMATIONEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ONROOTANIMATIONEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ApplyInfoAtTriggerHint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyInfoAtTriggerHint { static constexpr ::std::uintptr_t rva = 0xDF914F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyInfoAtTriggerHint"; using Fn = Fn_m_ApplyInfoAtTriggerHint; };
    ::System::Void m_ApplyInfoAtTriggerHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_APPLYINFOATTRIGGERHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_APPLYINFOATTRIGGERHINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupView = ::System::Void (*)(void*, ::HIBIKELKJGH*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xDF91FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(::HIBIKELKJGH* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIBIKELKJGH*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETUPVIEW_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetInputEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInputEnabled { static constexpr ::std::uintptr_t rva = 0xDF92740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInputEnabled"; using Fn = Fn_SetInputEnabled; };
    ::System::Void SetInputEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETINPUTENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETINPUTENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInfoDeferred = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInfoDeferred { static constexpr ::std::uintptr_t rva = 0xDF92890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInfoDeferred"; using Fn = Fn_get_IsInfoDeferred; };
    ::System::Boolean get_IsInfoDeferred(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_ISINFODEFERRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_ISINFODEFERRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SlotAnimationTask = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotAnimationTask { static constexpr ::std::uintptr_t rva = 0xDF928E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotAnimationTask"; using Fn = Fn_get_SlotAnimationTask; };
    ::Cysharp::Threading::Tasks::UniTask get_SlotAnimationTask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_SLOTANIMATIONTASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_SLOTANIMATIONTASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVisible { static constexpr ::std::uintptr_t rva = 0xDF92940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVisible"; using Fn = Fn_SetVisible; };
    ::System::Void SetVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsHiddenByAlpha = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHiddenByAlpha { static constexpr ::std::uintptr_t rva = 0xDF92A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHiddenByAlpha"; using Fn = Fn_get_IsHiddenByAlpha; };
    ::System::Boolean get_IsHiddenByAlpha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_ISHIDDENBYALPHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_ISHIDDENBYALPHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RestoreVisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RestoreVisible { static constexpr ::std::uintptr_t rva = 0xDF905E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestoreVisible"; using Fn = Fn_RestoreVisible; };
    ::System::Void RestoreVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_RESTOREVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_RESTOREVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDragSession = ::System::Void (*)(void*, ::PPCIAAHMFPJ*, const ::MethodInfo*);
    struct Hook_SetDragSession { static constexpr ::std::uintptr_t rva = 0xDF92AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDragSession"; using Fn = Fn_SetDragSession; };
    ::System::Void SetDragSession(::PPCIAAHMFPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETDRAGSESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PPCIAAHMFPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETDRAGSESSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDraggableManager = ::System::Void (*)(void*, ::RPG::Client::UIDraggableManager*, const ::MethodInfo*);
    struct Hook_SetDraggableManager { static constexpr ::std::uintptr_t rva = 0xDF92B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDraggableManager"; using Fn = Fn_SetDraggableManager; };
    ::System::Void SetDraggableManager(::RPG::Client::UIDraggableManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETDRAGGABLEMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIDraggableManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETDRAGGABLEMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetView { static constexpr ::std::uintptr_t rva = 0xDF92C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetView"; using Fn = Fn_ResetView; };
    ::System::Void ResetView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_RESETVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_RESETVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CanAcceptDrag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanAcceptDrag { static constexpr ::std::uintptr_t rva = 0xDF93140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanAcceptDrag"; using Fn = Fn_CanAcceptDrag; };
    ::System::Boolean CanAcceptDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_CANACCEPTDRAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_CANACCEPTDRAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowAssignPreview = ::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonCardPreviewRole, const ::MethodInfo*);
    struct Hook_ShowAssignPreview { static constexpr ::std::uintptr_t rva = 0xDF93280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAssignPreview"; using Fn = Fn_ShowAssignPreview; };
    ::System::Void ShowAssignPreview(::RPG::Client::DiceyDungeon::DiceyDungeonCardPreviewRole a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SHOWASSIGNPREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonCardPreviewRole, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SHOWASSIGNPREVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearAssignPreview = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAssignPreview { static constexpr ::std::uintptr_t rva = 0xDF932F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAssignPreview"; using Fn = Fn_ClearAssignPreview; };
    ::System::Void ClearAssignPreview(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_CLEARASSIGNPREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_CLEARASSIGNPREVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DropAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DropAsync { static constexpr ::std::uintptr_t rva = 0xDF93350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DropAsync"; using Fn = Fn_DropAsync; };
    ::Il2CppObject* DropAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_DROPASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_DROPASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BoardItemID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoardItemID { static constexpr ::std::uintptr_t rva = 0xDF93590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoardItemID"; using Fn = Fn_get_BoardItemID; };
    ::System::Int32 get_BoardItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_BOARDITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_BOARDITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0xDF93600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GlossaryID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GlossaryID { static constexpr ::std::uintptr_t rva = 0xDF93670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GlossaryID"; using Fn = Fn_get_GlossaryID; };
    ::System::UInt32 get_GlossaryID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_GLOSSARYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_GLOSSARYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanRequestGlossary = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanRequestGlossary { static constexpr ::std::uintptr_t rva = 0xDF936E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanRequestGlossary"; using Fn = Fn_get_CanRequestGlossary; };
    ::System::Boolean get_CanRequestGlossary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_CANREQUESTGLOSSARY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_CANREQUESTGLOSSARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_GlossaryClicked = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_GlossaryClicked { static constexpr ::std::uintptr_t rva = 0xDF93810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_GlossaryClicked"; using Fn = Fn_add_GlossaryClicked; };
    ::System::Void add_GlossaryClicked(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ADD_GLOSSARYCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ADD_GLOSSARYCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_GlossaryClicked = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_GlossaryClicked { static constexpr ::std::uintptr_t rva = 0xDF93880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_GlossaryClicked"; using Fn = Fn_remove_GlossaryClicked; };
    ::System::Void remove_GlossaryClicked(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_REMOVE_GLOSSARYCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_REMOVE_GLOSSARYCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDF938F0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xDF93FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDF94020u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_ResetForDifferentBoard = ::System::Void (*)(void*, ::HIBIKELKJGH*, const ::MethodInfo*);
    struct Hook_m_ResetForDifferentBoard { static constexpr ::std::uintptr_t rva = 0xDF92270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetForDifferentBoard"; using Fn = Fn_m_ResetForDifferentBoard; };
    ::System::Void m_ResetForDifferentBoard(::HIBIKELKJGH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_RESETFORDIFFERENTBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIBIKELKJGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_RESETFORDIFFERENTBOARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShouldAnimateSlotChange = ::System::Boolean (*)(void*, ::HIBIKELKJGH*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ShouldAnimateSlotChange { static constexpr ::std::uintptr_t rva = 0xDF92350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShouldAnimateSlotChange"; using Fn = Fn_m_ShouldAnimateSlotChange; };
    ::System::Boolean m_ShouldAnimateSlotChange(::HIBIKELKJGH* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SHOULDANIMATESLOTCHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIBIKELKJGH*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SHOULDANIMATESLOTCHANGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AcceptLatestData = ::System::Void (*)(void*, ::HIBIKELKJGH*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_AcceptLatestData { static constexpr ::std::uintptr_t rva = 0xDF92480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AcceptLatestData"; using Fn = Fn_m_AcceptLatestData; };
    ::System::Void m_AcceptLatestData(::HIBIKELKJGH* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ACCEPTLATESTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIBIKELKJGH*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ACCEPTLATESTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshSlotPresentation = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RefreshSlotPresentation { static constexpr ::std::uintptr_t rva = 0xDF926A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshSlotPresentation"; using Fn = Fn_m_RefreshSlotPresentation; };
    ::System::Void m_RefreshSlotPresentation(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_REFRESHSLOTPRESENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_REFRESHSLOTPRESENTATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsCurrentView = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_IsCurrentView { static constexpr ::std::uintptr_t rva = 0xDF911E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCurrentView"; using Fn = Fn_m_IsCurrentView; };
    ::System::Boolean m_IsCurrentView(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ISCURRENTVIEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ISCURRENTVIEW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnDrop = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_m_OnDrop { static constexpr ::std::uintptr_t rva = 0xDF94170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDrop"; using Fn = Fn_m_OnDrop; };
    ::System::Void m_OnDrop(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::PointerEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ONDROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ONDROP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ClearCardData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearCardData { static constexpr ::std::uintptr_t rva = 0xDF92D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearCardData"; using Fn = Fn_m_ClearCardData; };
    ::System::Void m_ClearCardData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_CLEARCARDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_CLEARCARDDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetPreviewPresentation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetPreviewPresentation { static constexpr ::std::uintptr_t rva = 0xDF92E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetPreviewPresentation"; using Fn = Fn_m_ResetPreviewPresentation; };
    ::System::Void m_ResetPreviewPresentation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_RESETPREVIEWPRESENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_RESETPREVIEWPRESENTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetCardAppearance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetCardAppearance { static constexpr ::std::uintptr_t rva = 0xDF92E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetCardAppearance"; using Fn = Fn_m_ResetCardAppearance; };
    ::System::Void m_ResetCardAppearance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_RESETCARDAPPEARANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_RESETCARDAPPEARANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshPreviewState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshPreviewState { static constexpr ::std::uintptr_t rva = 0xDF90700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshPreviewState"; using Fn = Fn_m_RefreshPreviewState; };
    ::System::Void m_RefreshPreviewState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_REFRESHPREVIEWSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_REFRESHPREVIEWSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResolvePreviewState = ::System::String* (*)(::RPG::Client::DiceyDungeon::DiceyDungeonCardPreviewRole, const ::MethodInfo*);
    struct Hook_m_ResolvePreviewState { static constexpr ::std::uintptr_t rva = 0xDF942D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResolvePreviewState"; using Fn = Fn_m_ResolvePreviewState; };
    static ::System::String* m_ResolvePreviewState(::RPG::Client::DiceyDungeon::DiceyDungeonCardPreviewRole a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_RESOLVEPREVIEWSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::DiceyDungeon::DiceyDungeonCardPreviewRole, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_RESOLVEPREVIEWSTATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_InitializeTextAndButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitializeTextAndButton { static constexpr ::std::uintptr_t rva = 0xDF93950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitializeTextAndButton"; using Fn = Fn_m_InitializeTextAndButton; };
    ::System::Void m_InitializeTextAndButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_INITIALIZETEXTANDBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_INITIALIZETEXTANDBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitializeCardStatesAndSlot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitializeCardStatesAndSlot { static constexpr ::std::uintptr_t rva = 0xDF93B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitializeCardStatesAndSlot"; using Fn = Fn_m_InitializeCardStatesAndSlot; };
    ::System::Void m_InitializeCardStatesAndSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_INITIALIZECARDSTATESANDSLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_INITIALIZECARDSTATESANDSLOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitializeRootAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitializeRootAnimation { static constexpr ::std::uintptr_t rva = 0xDF93DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitializeRootAnimation"; using Fn = Fn_m_InitializeRootAnimation; };
    ::System::Void m_InitializeRootAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_INITIALIZEROOTANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_INITIALIZEROOTANIMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitializeCanvasGroup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitializeCanvasGroup { static constexpr ::std::uintptr_t rva = 0xDF93EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitializeCanvasGroup"; using Fn = Fn_m_InitializeCanvasGroup; };
    ::System::Void m_InitializeCanvasGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_INITIALIZECANVASGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_INITIALIZECANVASGROUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnButtonClicked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnButtonClicked { static constexpr ::std::uintptr_t rva = 0xDF94360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnButtonClicked"; using Fn = Fn_m_OnButtonClicked; };
    ::System::Void m_OnButtonClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ONBUTTONCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ONBUTTONCLICKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshGlossaryButtonEnabled = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshGlossaryButtonEnabled { static constexpr ::std::uintptr_t rva = 0xDF92810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshGlossaryButtonEnabled"; using Fn = Fn_m_RefreshGlossaryButtonEnabled; };
    ::System::Void m_RefreshGlossaryButtonEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_REFRESHGLOSSARYBUTTONENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_REFRESHGLOSSARYBUTTONENABLED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xDF90680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETUPVIEW_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETUPVIEW_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupTutorialDynamicKey = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupTutorialDynamicKey { static constexpr ::std::uintptr_t rva = 0xDF91E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupTutorialDynamicKey"; using Fn = Fn_m_SetupTutorialDynamicKey; };
    ::System::Void m_SetupTutorialDynamicKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETUPTUTORIALDYNAMICKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETUPTUTORIALDYNAMICKEY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupSlotRuleView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupSlotRuleView { static constexpr ::std::uintptr_t rva = 0xDF91C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupSlotRuleView"; using Fn = Fn_m_SetupSlotRuleView; };
    ::System::Void m_SetupSlotRuleView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETUPSLOTRULEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETUPSLOTRULEVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupNormalView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupNormalView { static constexpr ::std::uintptr_t rva = 0xDF91570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupNormalView"; using Fn = Fn_m_SetupNormalView; };
    ::System::Void m_SetupNormalView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETUPNORMALVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETUPNORMALVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupUseTimeView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupUseTimeView { static constexpr ::std::uintptr_t rva = 0xDF90FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupUseTimeView"; using Fn = Fn_m_SetupUseTimeView; };
    ::System::Void m_SetupUseTimeView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETUPUSETIMEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETUPUSETIMEVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshRemainingUseCountText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshRemainingUseCountText { static constexpr ::std::uintptr_t rva = 0xDF91D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshRemainingUseCountText"; using Fn = Fn_m_RefreshRemainingUseCountText; };
    ::System::Void m_RefreshRemainingUseCountText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_REFRESHREMAININGUSECOUNTTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_REFRESHREMAININGUSECOUNTTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonCardItem) == 0x1A0, "MonoDiceyDungeonCardItem size mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_DescriptionAnimationPending) == 0x40, "MonoDiceyDungeonCardItem.m_DescriptionAnimationPending offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_DescriptionAnimationRunning) == 0x41, "MonoDiceyDungeonCardItem.m_DescriptionAnimationRunning offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_DescriptionAnimationFrameReached) == 0x42, "MonoDiceyDungeonCardItem.m_DescriptionAnimationFrameReached offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_DescriptionClipCompletion) == 0x48, "MonoDiceyDungeonCardItem.m_DescriptionClipCompletion offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_RootRequests) == 0x50, "MonoDiceyDungeonCardItem.m_RootRequests offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_AssignmentPresentation) == 0x58, "MonoDiceyDungeonCardItem.m_AssignmentPresentation offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_SlotPlay) == 0x60, "MonoDiceyDungeonCardItem.m_SlotPlay offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_RequestedHintTask) == 0x70, "MonoDiceyDungeonCardItem.m_RequestedHintTask offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_RequestedHintCompletion) == 0x80, "MonoDiceyDungeonCardItem.m_RequestedHintCompletion offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_PlayVersion) == 0x88, "MonoDiceyDungeonCardItem.m_PlayVersion offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_ActiveRootClip) == 0x90, "MonoDiceyDungeonCardItem.m_ActiveRootClip offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_RootAnimation) == 0x98, "MonoDiceyDungeonCardItem.m_RootAnimation offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_RootAnimationTrigger) == 0xA0, "MonoDiceyDungeonCardItem.m_RootAnimationTrigger offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_CardTriggerHintCompletion) == 0xA8, "MonoDiceyDungeonCardItem.m_CardTriggerHintCompletion offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_LastCardTriggerPlay) == 0xB0, "MonoDiceyDungeonCardItem.m_LastCardTriggerPlay offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_CardTriggerPlayID) == 0xC0, "MonoDiceyDungeonCardItem.m_CardTriggerPlayID offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_LastCardTriggerPlayCompletion) == 0xC8, "MonoDiceyDungeonCardItem.m_LastCardTriggerPlayCompletion offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, GlossaryClicked) == 0xD0, "MonoDiceyDungeonCardItem.GlossaryClicked offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_Data) == 0xD8, "MonoDiceyDungeonCardItem.m_Data offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_CurrentDescription) == 0xE0, "MonoDiceyDungeonCardItem.m_CurrentDescription offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_InfoDeferred) == 0xF8, "MonoDiceyDungeonCardItem.m_InfoDeferred offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_DraggableManager) == 0x100, "MonoDiceyDungeonCardItem.m_DraggableManager offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_DragSession) == 0x108, "MonoDiceyDungeonCardItem.m_DragSession offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_InputEnabled) == 0x110, "MonoDiceyDungeonCardItem.m_InputEnabled offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_Previewing) == 0x111, "MonoDiceyDungeonCardItem.m_Previewing offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_GlossaryButton) == 0x118, "MonoDiceyDungeonCardItem.m_GlossaryButton offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_CanvasGroup) == 0x120, "MonoDiceyDungeonCardItem.m_CanvasGroup offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_TitleText) == 0x128, "MonoDiceyDungeonCardItem.m_TitleText offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_DescriptionText) == 0x130, "MonoDiceyDungeonCardItem.m_DescriptionText offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_LeftUseCountText) == 0x138, "MonoDiceyDungeonCardItem.m_LeftUseCountText offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_UseCountNode) == 0x140, "MonoDiceyDungeonCardItem.m_UseCountNode offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_InternalParticleNode) == 0x148, "MonoDiceyDungeonCardItem.m_InternalParticleNode offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_UseLeftTutorialNode) == 0x150, "MonoDiceyDungeonCardItem.m_UseLeftTutorialNode offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_DiceRootTutorialNode) == 0x158, "MonoDiceyDungeonCardItem.m_DiceRootTutorialNode offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_DescriptionTutorialNode) == 0x160, "MonoDiceyDungeonCardItem.m_DescriptionTutorialNode offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_TypeState) == 0x168, "MonoDiceyDungeonCardItem.m_TypeState offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_SelectState) == 0x170, "MonoDiceyDungeonCardItem.m_SelectState offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_EnhanceState) == 0x178, "MonoDiceyDungeonCardItem.m_EnhanceState offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_PreviewState) == 0x180, "MonoDiceyDungeonCardItem.m_PreviewState offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_PreviewRole) == 0x188, "MonoDiceyDungeonCardItem.m_PreviewRole offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_DisplayedPreviewState) == 0x190, "MonoDiceyDungeonCardItem.m_DisplayedPreviewState offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem, m_SlotView) == 0x198, "MonoDiceyDungeonCardItem.m_SlotView offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon

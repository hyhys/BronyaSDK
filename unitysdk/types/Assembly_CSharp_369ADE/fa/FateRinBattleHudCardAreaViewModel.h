#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/af/AFMGKIIDMJL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CardInteractionPhase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fa/FateRinBattleCardIdentifier.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fa/FateRinBattleHudCardAreaViewModel__CardPrese_7951B119.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hl/HLOHDPOEMDK__EDCPBKAIMDI.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE217CF0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE218C50)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_REFRESHCARDS_OFFSET UNITYSDK_OFFSET(0xE219280)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ENQUEUECARDCYCLEANIMATION_OFFSET UNITYSDK_OFFSET(0xE219610)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GETCARDCYCLEANIMATIONROLE_OFFSET UNITYSDK_OFFSET(0xE219F10)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ISRECYCLEDISCARDPILE_OFFSET UNITYSDK_OFFSET(0xE21A030)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ISTODISCARD_OFFSET UNITYSDK_OFFSET(0xE21A080)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ISDRAW_OFFSET UNITYSDK_OFFSET(0xE21A0D0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_REFRESHCARDSWITHPRESENTATIONSTATE_OFFSET UNITYSDK_OFFSET(0xE219400)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_APPLYPILEBUTTONINFLIGHTBEFOREREFRESH_OFFSET UNITYSDK_OFFSET(0xE21A120)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_APPLYADDCARDPILEBUTTONINFLIGHT_OFFSET UNITYSDK_OFFSET(0xE21AED0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_APPLYFLAGSBEFOREREFRESH_OFFSET UNITYSDK_OFFSET(0xE21AA80)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_APPLYFLAGSAFTERREFRESH_OFFSET UNITYSDK_OFFSET(0xE21ABC0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_REFRESHFORADDCARD_OFFSET UNITYSDK_OFFSET(0xE21A700)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_APPLYFLAGSTOAFFECTEDCARDS_OFFSET UNITYSDK_OFFSET(0xE21B110)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_MARKPREEXISTINGSTACKABLEADDCARDS_OFFSET UNITYSDK_OFFSET(0xE21B910)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_APPLYFLYINTONEWADDCARDS_OFFSET UNITYSDK_OFFSET(0xE21C740)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_APPLYHANDCARDSTACKINFLIGHTFORADDCARD_OFFSET UNITYSDK_OFFSET(0xE21BFE0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_BUILDCARDPRESENTATIONTRANSITION_OFFSET UNITYSDK_OFFSET(0xE21ACC0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_FINDCARDINSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xE21D220)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_RAISECARDCYCLEANIMATION_OFFSET UNITYSDK_OFFSET(0xE21DF70)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_RAISEDIRECTANIMATION_OFFSET UNITYSDK_OFFSET(0xE219BF0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ENQUEUEADDCARDANIMATION_OFFSET UNITYSDK_OFFSET(0xE219AE0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_PUMPADDCARDQUEUE_OFFSET UNITYSDK_OFFSET(0xE21EA10)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_RAISEADDCARDANIMATION_OFFSET UNITYSDK_OFFSET(0xE21EB50)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_COMPLETEADDCARDANIMATION_OFFSET UNITYSDK_OFFSET(0xE21EEF0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_RESETADDCARDQUEUE_OFFSET UNITYSDK_OFFSET(0xE21EF60)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_COMPLETECARDCYCLEANIMATION_OFFSET UNITYSDK_OFFSET(0xE21E9A0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CREATEADDEDCARDVMS_OFFSET UNITYSDK_OFFSET(0xE21D880)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_APPLYPRESENTATIONFLAGSTOVM_OFFSET UNITYSDK_OFFSET(0xE21D040)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CLEARAFFECTEDPRESENTATIONFLAGS_OFFSET UNITYSDK_OFFSET(0xE21E310)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CLEARALLPRESENTATIONFLAGS_OFFSET UNITYSDK_OFFSET(0xE21F360)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_PUMPANIMATIONQUEUE_OFFSET UNITYSDK_OFFSET(0xE219980)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_STARTPENDINGENTRIES_OFFSET UNITYSDK_OFFSET(0xE21F6E0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_HASINCOMPLETEBLOCKINGENTRY_OFFSET UNITYSDK_OFFSET(0xE21F9B0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ISBLOCKINGCARDCYCLEROLE_OFFSET UNITYSDK_OFFSET(0xE21FCE0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_REFRESHCARDDATAS_OFFSET UNITYSDK_OFFSET(0xE218710)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CLEARSELECTIONIFCARDREMOVED_OFFSET UNITYSDK_OFFSET(0xE220470)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CLEARINTERACTION_OFFSET UNITYSDK_OFFSET(0xE220560)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_TAKEREUSABLEHANDVM_OFFSET UNITYSDK_OFFSET(0xE21FD30)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_REFRESHCARDS_OFFSET_2 UNITYSDK_OFFSET(0xE219390)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ONHANDLISTREORDERED_OFFSET UNITYSDK_OFFSET(0xE220510)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_REMOVEPENDINGCARDS_OFFSET UNITYSDK_OFFSET(0xE2208B0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GETHANDCARDINDEX_OFFSET UNITYSDK_OFFSET(0xE221210)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_TRYSELECTDEFAULTHANDCARD_OFFSET UNITYSDK_OFFSET(0xE221380)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_TRYSELECTADJACENTHANDCARD_OFFSET UNITYSDK_OFFSET(0xE221A20)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_TRYENTERTARGETSELECTION_OFFSET UNITYSDK_OFFSET(0xE221C70)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_TRYENTERRELEASEPREPARATION_OFFSET UNITYSDK_OFFSET(0xE222180)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_TRYSELECTADJACENTTARGETENEMY_OFFSET UNITYSDK_OFFSET(0xE2222C0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_TRYRETURNTOCARDSELECTION_OFFSET UNITYSDK_OFFSET(0xE222390)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_SELECTCARD_OFFSET UNITYSDK_OFFSET(0xE2225E0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_DRAGTOTARGET_OFFSET UNITYSDK_OFFSET(0xE222770)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_SETTARGETENEMY_OFFSET UNITYSDK_OFFSET(0xE222040)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_TRYPLAY_OFFSET UNITYSDK_OFFSET(0xE2228F0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CANCEL_OFFSET UNITYSDK_OFFSET(0xE222B10)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_RESETINTERACTION_OFFSET UNITYSDK_OFFSET(0xE222BF0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ONBATTLEGAMESTATEMODELCHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE222CB0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ONBATTLECARDGAMESTATEMODELCHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE222D70)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ONBATTLEONTURNSTATECHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE222DF0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ONTUTORIALRULECHANGEDMESSAGE_OFFSET UNITYSDK_OFFSET(0xE222EC0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ONTUTORIALFORCESELECTCHANGEDMESSAGE_OFFSET UNITYSDK_OFFSET(0xE223000)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ONTUTORIALTRYSELECTCARDMESSAGE_OFFSET UNITYSDK_OFFSET(0xE223260)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_NOTIFYPENDINGFLYINCOMPLETED_OFFSET UNITYSDK_OFFSET(0xE223300)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_FLUSHANIMATIONQUEUE_OFFSET UNITYSDK_OFFSET(0xE2234B0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_RESETCARDCYCLESEGMENTS_OFFSET UNITYSDK_OFFSET(0xE21FB70)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_UPDATEALLHANDCARDSTATES_OFFSET UNITYSDK_OFFSET(0xE220630)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_RAISEINTERACTIONSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xE2207D0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_FINDHANDCARDVMBYCARDIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xE21CEE0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_FINDSTACKABLEHANDCARDVMBYCARDID_OFFSET UNITYSDK_OFFSET(0xE21D4F0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_FINDHANDCARDVM_OFFSET UNITYSDK_OFFSET(0xE2233A0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CANSELECTHANDCARDBYNAVIGATION_OFFSET UNITYSDK_OFFSET(0xE2216D0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CANSELECTHANDCARD_OFFSET UNITYSDK_OFFSET(0xE221740)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ISHANDCARDALLOWEDBYTUTORIAL_OFFSET UNITYSDK_OFFSET(0xE2217A0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GETRAWHANDCARDINDEX_OFFSET UNITYSDK_OFFSET(0xE221BC0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_TRYSELECTHANDCARDAT_OFFSET UNITYSDK_OFFSET(0xE221900)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_TRYENDFINDINGTARGETPREPARATION_OFFSET UNITYSDK_OFFSET(0xE2224B0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_TRYENTERFINDINGTARGET_OFFSET UNITYSDK_OFFSET(0xE221DF0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_SELECTTARGETENEMYCANDIDATE_OFFSET UNITYSDK_OFFSET(0xE2220C0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_ISHANDSLOTLIMITREACHED_OFFSET UNITYSDK_OFFSET(0xE2237E0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_FREECARD_OFFSET UNITYSDK_OFFSET(0xE223840)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_MANA_OFFSET UNITYSDK_OFFSET(0xE223850)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_ISSHOWBYTURNSTATE_OFFSET UNITYSDK_OFFSET(0xE223860)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_SET_ISSHOWBYTURNSTATE_OFFSET UNITYSDK_OFFSET(0xE223870)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_ISINTERACTABLEBYTURNSTATE_OFFSET UNITYSDK_OFFSET(0xE223880)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_SET_ISINTERACTABLEBYTURNSTATE_OFFSET UNITYSDK_OFFSET(0xE223890)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_INPUTBRAIN_OFFSET UNITYSDK_OFFSET(0xE2238A0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_HITTESTSERVICE_OFFSET UNITYSDK_OFFSET(0xE2238B0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_HANDCARDVMS_OFFSET UNITYSDK_OFFSET(0xE2238C0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_CURRENTPHASE_OFFSET UNITYSDK_OFFSET(0xE223900)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_SET_CURRENTPHASE_OFFSET UNITYSDK_OFFSET(0xE223910)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_SELECTEDHANDCARDVM_OFFSET UNITYSDK_OFFSET(0xE223920)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_LASTSELECTEDHANDCARDVM_OFFSET UNITYSDK_OFFSET(0xE223960)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_POINTERSCREENPOS_OFFSET UNITYSDK_OFFSET(0xE2239B0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_SET_POINTERSCREENPOS_OFFSET UNITYSDK_OFFSET(0xE2239C0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_TARGETENEMYID_OFFSET UNITYSDK_OFFSET(0xE2239D0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_SET_TARGETENEMYID_OFFSET UNITYSDK_OFFSET(0xE2239E0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ADD_ONCARDREFRESH_OFFSET UNITYSDK_OFFSET(0xE2239F0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_REMOVE_ONCARDREFRESH_OFFSET UNITYSDK_OFFSET(0xE223A60)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ADD_ONCHANGESELECTEDCARD_OFFSET UNITYSDK_OFFSET(0xE223AD0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_REMOVE_ONCHANGESELECTEDCARD_OFFSET UNITYSDK_OFFSET(0xE223B40)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ADD_ONINTERACTIONSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xE223BB0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_REMOVE_ONINTERACTIONSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xE223C10)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ADD_ONSHOWBYTURNSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xE223C70)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_REMOVE_ONSHOWBYTURNSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xE223CE0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ADD_ONCARDANIMATION_OFFSET UNITYSDK_OFFSET(0xE223D50)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_REMOVE_ONCARDANIMATION_OFFSET UNITYSDK_OFFSET(0xE223DB0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_REPLICATECARD_OFFSET UNITYSDK_OFFSET(0xE223E10)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_CARDPILEBTN_OFFSET UNITYSDK_OFFSET(0xE223E20)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudCardAreaViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85592u;
    static constexpr ::std::size_t kSize = 0x118u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnCardAnimation = 0x20u;
    static constexpr ::std::size_t kField_m_Model = 0x28u;
    static constexpr ::std::size_t kField_m_GameStateModel = 0x30u;
    static constexpr ::std::size_t kField_OnInteractionStateChanged = 0x38u;
    static constexpr ::std::size_t kField_m_PreExistingStackableAddCardIds = 0x40u;
    static constexpr ::std::size_t kField_m_FreeCardVm = 0x48u;
    static constexpr ::std::size_t kField_m_CardCycleSegments = 0x50u;
    static constexpr ::std::size_t kField_m_HandCardVMsSorted = 0x58u;
    static constexpr ::std::size_t kField_m_SelectedHandVm = 0x60u;
    static constexpr ::std::size_t kField_m_CardService = 0x68u;
    static constexpr ::std::size_t kField_m_BattleService = 0x70u;
    static constexpr ::std::size_t kField_m_FreeCard_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_ReplicateCard_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_CardPileBtn_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_Messenger = 0x90u;
    static constexpr ::std::size_t kField_m_InputBrain_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_HitTestService_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_AudioService = 0xA8u;
    static constexpr ::std::size_t kField_m_AddCardQueue = 0xB0u;
    static constexpr ::std::size_t kField_m_LastSelectedHandVm = 0xB8u;
    static constexpr ::std::size_t kField_m_Mana_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_OnCardRefresh = 0xC8u;
    static constexpr ::std::size_t kField_m_DomainService = 0xD0u;
    static constexpr ::std::size_t kField_OnChangeSelectedCard = 0xD8u;
    static constexpr ::std::size_t kField_m_OwnerVmFactory = 0xE0u;
    static constexpr ::std::size_t kField_m_TutorialService = 0xE8u;
    static constexpr ::std::size_t kField_OnShowByTurnStateChanged = 0xF0u;
    static constexpr ::std::size_t kField_m_CardFactory = 0xF8u;
    static constexpr ::std::size_t kField_m_CurrentPhase_k_u_BackingField = 0x100u;
    static constexpr ::std::size_t kField_m_PointerScreenPos_k_u_BackingField = 0x104u;
    static constexpr ::std::size_t kField_m_TargetEnemyID_k_u_BackingField = 0x10Cu;
    static constexpr ::std::size_t kField_m_IsDisposed = 0x110u;
    static constexpr ::std::size_t kField_m_IsShowByTurnState_k_u_BackingField = 0x111u;
    static constexpr ::std::size_t kField_m_IsInteractableByTurnState_k_u_BackingField = 0x112u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE217CF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE218C50u;
    static constexpr int kSlot_Dispose = 46;
    static constexpr ::std::uintptr_t kRva_m_RefreshCards = 0xE219280u;
    static constexpr ::std::uintptr_t kRva_m_EnqueueCardCycleAnimation = 0xE219610u;
    static constexpr ::std::uintptr_t kRva_m_GetCardCycleAnimationRole = 0xE219F10u;
    static constexpr ::std::uintptr_t kRva_m_IsRecycleDiscardPile = 0xE21A030u;
    static constexpr ::std::uintptr_t kRva_m_IsToDiscard = 0xE21A080u;
    static constexpr ::std::uintptr_t kRva_m_IsDraw = 0xE21A0D0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshCardsWithPresentationState = 0xE219400u;
    static constexpr ::std::uintptr_t kRva_m_ApplyPileButtonInFlightBeforeRefresh = 0xE21A120u;
    static constexpr ::std::uintptr_t kRva_m_ApplyAddCardPileButtonInFlight = 0xE21AED0u;
    static constexpr ::std::uintptr_t kRva_m_ApplyFlagsBeforeRefresh = 0xE21AA80u;
    static constexpr ::std::uintptr_t kRva_m_ApplyFlagsAfterRefresh = 0xE21ABC0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshForAddCard = 0xE21A700u;
    static constexpr ::std::uintptr_t kRva_m_ApplyFlagsToAffectedCards = 0xE21B110u;
    static constexpr ::std::uintptr_t kRva_m_MarkPreExistingStackableAddCards = 0xE21B910u;
    static constexpr ::std::uintptr_t kRva_m_ApplyFlyInToNewAddCards = 0xE21C740u;
    static constexpr ::std::uintptr_t kRva_m_ApplyHandCardStackInFlightForAddCard = 0xE21BFE0u;
    static constexpr ::std::uintptr_t kRva_m_BuildCardPresentationTransition = 0xE21ACC0u;
    static constexpr ::std::uintptr_t kRva_m_FindCardInSnapshot = 0xE21D220u;
    static constexpr ::std::uintptr_t kRva_m_RaiseCardCycleAnimation = 0xE21DF70u;
    static constexpr ::std::uintptr_t kRva_m_RaiseDirectAnimation = 0xE219BF0u;
    static constexpr ::std::uintptr_t kRva_m_EnqueueAddCardAnimation = 0xE219AE0u;
    static constexpr ::std::uintptr_t kRva_m_PumpAddCardQueue = 0xE21EA10u;
    static constexpr ::std::uintptr_t kRva_m_RaiseAddCardAnimation = 0xE21EB50u;
    static constexpr ::std::uintptr_t kRva_m_CompleteAddCardAnimation = 0xE21EEF0u;
    static constexpr ::std::uintptr_t kRva_m_ResetAddCardQueue = 0xE21EF60u;
    static constexpr ::std::uintptr_t kRva_m_CompleteCardCycleAnimation = 0xE21E9A0u;
    static constexpr ::std::uintptr_t kRva_m_CreateAddedCardVMs = 0xE21D880u;
    static constexpr ::std::uintptr_t kRva_m_ApplyPresentationFlagsToVm = 0xE21D040u;
    static constexpr ::std::uintptr_t kRva_m_ClearAffectedPresentationFlags = 0xE21E310u;
    static constexpr ::std::uintptr_t kRva_m_ClearAllPresentationFlags = 0xE21F360u;
    static constexpr ::std::uintptr_t kRva_m_PumpAnimationQueue = 0xE219980u;
    static constexpr ::std::uintptr_t kRva_m_StartPendingEntries = 0xE21F6E0u;
    static constexpr ::std::uintptr_t kRva_m_HasIncompleteBlockingEntry = 0xE21F9B0u;
    static constexpr ::std::uintptr_t kRva_m_IsBlockingCardCycleRole = 0xE21FCE0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshCardDatas = 0xE218710u;
    static constexpr ::std::uintptr_t kRva_m_ClearSelectionIfCardRemoved = 0xE220470u;
    static constexpr ::std::uintptr_t kRva_m_ClearInteraction = 0xE220560u;
    static constexpr ::std::uintptr_t kRva_m_TakeReusableHandVm = 0xE21FD30u;
    static constexpr ::std::uintptr_t kRva_m_RefreshCards_2 = 0xE219390u;
    static constexpr ::std::uintptr_t kRva_m_OnHandListReordered = 0xE220510u;
    static constexpr ::std::uintptr_t kRva_RemovePendingCards = 0xE2208B0u;
    static constexpr int kSlot_RemovePendingCards = 27;
    static constexpr ::std::uintptr_t kRva_GetHandCardIndex = 0xE221210u;
    static constexpr int kSlot_GetHandCardIndex = 28;
    static constexpr ::std::uintptr_t kRva_TrySelectDefaultHandCard = 0xE221380u;
    static constexpr int kSlot_TrySelectDefaultHandCard = 29;
    static constexpr ::std::uintptr_t kRva_TrySelectAdjacentHandCard = 0xE221A20u;
    static constexpr int kSlot_TrySelectAdjacentHandCard = 30;
    static constexpr ::std::uintptr_t kRva_m_TryEnterTargetSelection = 0xE221C70u;
    static constexpr ::std::uintptr_t kRva_TryEnterReleasePreparation = 0xE222180u;
    static constexpr int kSlot_TryEnterReleasePreparation = 31;
    static constexpr ::std::uintptr_t kRva_TrySelectAdjacentTargetEnemy = 0xE2222C0u;
    static constexpr int kSlot_TrySelectAdjacentTargetEnemy = 32;
    static constexpr ::std::uintptr_t kRva_TryReturnToCardSelection = 0xE222390u;
    static constexpr int kSlot_TryReturnToCardSelection = 33;
    static constexpr ::std::uintptr_t kRva_SelectCard = 0xE2225E0u;
    static constexpr int kSlot_SelectCard = 19;
    static constexpr ::std::uintptr_t kRva_DragToTarget = 0xE222770u;
    static constexpr int kSlot_DragToTarget = 20;
    static constexpr ::std::uintptr_t kRva_SetTargetEnemy = 0xE222040u;
    static constexpr int kSlot_SetTargetEnemy = 21;
    static constexpr ::std::uintptr_t kRva_TryPlay = 0xE2228F0u;
    static constexpr int kSlot_TryPlay = 22;
    static constexpr ::std::uintptr_t kRva_Cancel = 0xE222B10u;
    static constexpr int kSlot_Cancel = 23;
    static constexpr ::std::uintptr_t kRva_ResetInteraction = 0xE222BF0u;
    static constexpr int kSlot_ResetInteraction = 24;
    static constexpr ::std::uintptr_t kRva_m_OnBattleGameStateModelChangeMessage = 0xE222CB0u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleCardGameStateModelChangeMessage = 0xE222D70u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleOnTurnStateChangeMessage = 0xE222DF0u;
    static constexpr ::std::uintptr_t kRva_m_OnTutorialRuleChangedMessage = 0xE222EC0u;
    static constexpr ::std::uintptr_t kRva_m_OnTutorialForceSelectChangedMessage = 0xE223000u;
    static constexpr ::std::uintptr_t kRva_m_OnTutorialTrySelectCardMessage = 0xE223260u;
    static constexpr ::std::uintptr_t kRva_NotifyPendingFlyInCompleted = 0xE223300u;
    static constexpr int kSlot_NotifyPendingFlyInCompleted = 25;
    static constexpr ::std::uintptr_t kRva_FlushAnimationQueue = 0xE2234B0u;
    static constexpr int kSlot_FlushAnimationQueue = 26;
    static constexpr ::std::uintptr_t kRva_m_ResetCardCycleSegments = 0xE21FB70u;
    static constexpr ::std::uintptr_t kRva_m_UpdateAllHandCardStates = 0xE220630u;
    static constexpr ::std::uintptr_t kRva_m_RaiseInteractionStateChanged = 0xE2207D0u;
    static constexpr ::std::uintptr_t kRva_m_FindHandCardVmByCardIdentifier = 0xE21CEE0u;
    static constexpr ::std::uintptr_t kRva_m_FindStackableHandCardVmByCardId = 0xE21D4F0u;
    static constexpr ::std::uintptr_t kRva_m_FindHandCardVm = 0xE2233A0u;
    static constexpr ::std::uintptr_t kRva_m_CanSelectHandCardByNavigation = 0xE2216D0u;
    static constexpr ::std::uintptr_t kRva_m_CanSelectHandCard = 0xE221740u;
    static constexpr ::std::uintptr_t kRva_m_IsHandCardAllowedByTutorial = 0xE2217A0u;
    static constexpr ::std::uintptr_t kRva_m_GetRawHandCardIndex = 0xE221BC0u;
    static constexpr ::std::uintptr_t kRva_m_TrySelectHandCardAt = 0xE221900u;
    static constexpr ::std::uintptr_t kRva_m_TryEndFindingTargetPreparation = 0xE2224B0u;
    static constexpr ::std::uintptr_t kRva_m_TryEnterFindingTarget = 0xE221DF0u;
    static constexpr ::std::uintptr_t kRva_m_SelectTargetEnemyCandidate = 0xE2220C0u;
    static constexpr ::std::uintptr_t kRva_get_IsHandSlotLimitReached = 0xE2237E0u;
    static constexpr int kSlot_get_IsHandSlotLimitReached = 6;
    static constexpr ::std::uintptr_t kRva_get_FreeCard = 0xE223840u;
    static constexpr int kSlot_get_FreeCard = 7;
    static constexpr ::std::uintptr_t kRva_get_Mana = 0xE223850u;
    static constexpr int kSlot_get_Mana = 8;
    static constexpr ::std::uintptr_t kRva_get_IsShowByTurnState = 0xE223860u;
    static constexpr int kSlot_get_IsShowByTurnState = 9;
    static constexpr ::std::uintptr_t kRva_set_IsShowByTurnState = 0xE223870u;
    static constexpr ::std::uintptr_t kRva_get_IsInteractableByTurnState = 0xE223880u;
    static constexpr int kSlot_get_IsInteractableByTurnState = 10;
    static constexpr ::std::uintptr_t kRva_set_IsInteractableByTurnState = 0xE223890u;
    static constexpr ::std::uintptr_t kRva_get_InputBrain = 0xE2238A0u;
    static constexpr int kSlot_get_InputBrain = 11;
    static constexpr ::std::uintptr_t kRva_get_HitTestService = 0xE2238B0u;
    static constexpr int kSlot_get_HitTestService = 12;
    static constexpr ::std::uintptr_t kRva_get_HandCardVMs = 0xE2238C0u;
    static constexpr int kSlot_get_HandCardVMs = 13;
    static constexpr ::std::uintptr_t kRva_get_CurrentPhase = 0xE223900u;
    static constexpr int kSlot_get_CurrentPhase = 14;
    static constexpr ::std::uintptr_t kRva_set_CurrentPhase = 0xE223910u;
    static constexpr ::std::uintptr_t kRva_get_SelectedHandCardVM = 0xE223920u;
    static constexpr int kSlot_get_SelectedHandCardVM = 15;
    static constexpr ::std::uintptr_t kRva_get_LastSelectedHandCardVM = 0xE223960u;
    static constexpr int kSlot_get_LastSelectedHandCardVM = 16;
    static constexpr ::std::uintptr_t kRva_get_PointerScreenPos = 0xE2239B0u;
    static constexpr int kSlot_get_PointerScreenPos = 18;
    static constexpr ::std::uintptr_t kRva_set_PointerScreenPos = 0xE2239C0u;
    static constexpr ::std::uintptr_t kRva_get_TargetEnemyID = 0xE2239D0u;
    static constexpr int kSlot_get_TargetEnemyID = 17;
    static constexpr ::std::uintptr_t kRva_set_TargetEnemyID = 0xE2239E0u;
    static constexpr ::std::uintptr_t kRva_add_OnCardRefresh = 0xE2239F0u;
    static constexpr int kSlot_add_OnCardRefresh = 34;
    static constexpr ::std::uintptr_t kRva_remove_OnCardRefresh = 0xE223A60u;
    static constexpr int kSlot_remove_OnCardRefresh = 35;
    static constexpr ::std::uintptr_t kRva_add_OnChangeSelectedCard = 0xE223AD0u;
    static constexpr int kSlot_add_OnChangeSelectedCard = 36;
    static constexpr ::std::uintptr_t kRva_remove_OnChangeSelectedCard = 0xE223B40u;
    static constexpr int kSlot_remove_OnChangeSelectedCard = 37;
    static constexpr ::std::uintptr_t kRva_add_OnInteractionStateChanged = 0xE223BB0u;
    static constexpr int kSlot_add_OnInteractionStateChanged = 38;
    static constexpr ::std::uintptr_t kRva_remove_OnInteractionStateChanged = 0xE223C10u;
    static constexpr int kSlot_remove_OnInteractionStateChanged = 39;
    static constexpr ::std::uintptr_t kRva_add_OnShowByTurnStateChanged = 0xE223C70u;
    static constexpr int kSlot_add_OnShowByTurnStateChanged = 40;
    static constexpr ::std::uintptr_t kRva_remove_OnShowByTurnStateChanged = 0xE223CE0u;
    static constexpr int kSlot_remove_OnShowByTurnStateChanged = 41;
    static constexpr ::std::uintptr_t kRva_add_OnCardAnimation = 0xE223D50u;
    static constexpr int kSlot_add_OnCardAnimation = 42;
    static constexpr ::std::uintptr_t kRva_remove_OnCardAnimation = 0xE223DB0u;
    static constexpr int kSlot_remove_OnCardAnimation = 43;
    static constexpr ::std::uintptr_t kRva_get_ReplicateCard = 0xE223E10u;
    static constexpr int kSlot_get_ReplicateCard = 44;
    static constexpr ::std::uintptr_t kRva_get_CardPileBtn = 0xE223E20u;
    static constexpr int kSlot_get_CardPileBtn = 45;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudCardAreaViewModel_TypeDefinitionIndex = 85592u;
#pragma pack(push, 1)
class FateRinBattleHudCardAreaViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    using CardCycleAnimationRole = ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardCycleAnimationRole;
    using CardAnimationEntry = ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardAnimationEntry;
    using CardPresentationTransition = ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationTransition;
    using CardPresentationFlags = ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationFlags;
    using CardCycleAnimationState = ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardCycleAnimationState;
    using CardAnimationSegment = ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardAnimationSegment;
    using u_u_c_u_DisplayClass26_0 = ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__u_u_c_u_DisplayClass26_0;
    using u_u_c_u_DisplayClass27_0 = ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__u_u_c_u_DisplayClass27_0;
    using u_u_c_u_DisplayClass30_0 = ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__u_u_c_u_DisplayClass30_0;
    ::Il2CppObject* OnCardAnimation; // 0x20
    ::HLOHDPOEMDK* m_Model; // 0x28
    ::EAHCLJPMCIG* m_GameStateModel; // 0x30
    ::RPG::Client::FateRin::ViewModelEventHandler* OnInteractionStateChanged; // 0x38
    ::Il2CppObject* m_PreExistingStackableAddCardIds; // 0x40
    ::RPG::Client::FateRin::Battle::FateRinBattleHudFreeCardViewModel* m_FreeCardVm; // 0x48
    ::Il2CppList<::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardAnimationSegment*>* m_CardCycleSegments; // 0x50
    ::Il2CppList<::RPG::Client::FateRin::Battle::FateRinBattleHudHandCardViewModel*>* m_HandCardVMsSorted; // 0x58
    ::RPG::Client::FateRin::Battle::FateRinBattleHudHandCardViewModel* m_SelectedHandVm; // 0x60
    ::JOCGLOLCKBD* m_CardService; // 0x68
    ::BJMHJJIELLH* m_BattleService; // 0x70
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel* m_FreeCard_k_u_BackingField; // 0x78
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudReplicateCardViewModel* m_ReplicateCard_k_u_BackingField; // 0x80
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel* m_CardPileBtn_k_u_BackingField; // 0x88
    ::OBJANKHLNGO* m_Messenger; // 0x90
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudInputBrain* m_InputBrain_k_u_BackingField; // 0x98
    ::RPG::Client::FateRin::Battle::IFateRinCardHitTestService* m_HitTestService_k_u_BackingField; // 0xA0
    ::MDBOGJINCFP* m_AudioService; // 0xA8
    ::Il2CppList<::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardAnimationEntry*>* m_AddCardQueue; // 0xB0
    ::RPG::Client::FateRin::Battle::FateRinBattleHudHandCardViewModel* m_LastSelectedHandVm; // 0xB8
    ::RPG::Client::FateRin::Battle::FateRinBattleHudManaViewModel* m_Mana_k_u_BackingField; // 0xC0
    ::RPG::Client::FateRin::ViewModelEventHandler* OnCardRefresh; // 0xC8
    ::GHMLAFDAJPJ* m_DomainService; // 0xD0
    ::RPG::Client::FateRin::ViewModelEventHandler* OnChangeSelectedCard; // 0xD8
    ::DEGELHCLDJB* m_OwnerVmFactory; // 0xE0
    ::ALIACDLNBJB* m_TutorialService; // 0xE8
    ::RPG::Client::FateRin::ViewModelEventHandler* OnShowByTurnStateChanged; // 0xF0
    ::NLJLFIEPHEL* m_CardFactory; // 0xF8
    ::RPG::Client::FateRin::Battle::CardInteractionPhase m_CurrentPhase_k_u_BackingField; // 0x100
    ::UnityEngine::Vector2 m_PointerScreenPos_k_u_BackingField; // 0x104
    ::System::UInt32 m_TargetEnemyID_k_u_BackingField; // 0x10C
    ::System::Boolean m_IsDisposed; // 0x110
    ::System::Boolean m_IsShowByTurnState_k_u_BackingField; // 0x111
    ::System::Boolean m_IsInteractableByTurnState_k_u_BackingField; // 0x112
    ::std::uint8_t _tail_pad_0x113[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HLOHDPOEMDK*, ::EAHCLJPMCIG*, ::NLJLFIEPHEL*, ::BJMHJJIELLH*, ::GHMLAFDAJPJ*, ::OBJANKHLNGO*, ::RPG::Client::FateRin::Battle::IFateRinCardHitTestService*, ::DEGELHCLDJB*, ::JOCGLOLCKBD*, ::ALIACDLNBJB*, ::ELDKPCBCIIO*, ::PFALBCGPCFF*, ::MDBOGJINCFP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE217CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HLOHDPOEMDK* a1, ::EAHCLJPMCIG* a2, ::NLJLFIEPHEL* a3, ::BJMHJJIELLH* a4, ::GHMLAFDAJPJ* a5, ::OBJANKHLNGO* a6, ::RPG::Client::FateRin::Battle::IFateRinCardHitTestService* a7, ::DEGELHCLDJB* a8, ::JOCGLOLCKBD* a9, ::ALIACDLNBJB* a10, ::ELDKPCBCIIO* a11, ::PFALBCGPCFF* a12, ::MDBOGJINCFP* a13, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLOHDPOEMDK*, ::EAHCLJPMCIG*, ::NLJLFIEPHEL*, ::BJMHJJIELLH*, ::GHMLAFDAJPJ*, ::OBJANKHLNGO*, ::RPG::Client::FateRin::Battle::IFateRinCardHitTestService*, ::DEGELHCLDJB*, ::JOCGLOLCKBD*, ::ALIACDLNBJB*, ::ELDKPCBCIIO*, ::PFALBCGPCFF*, ::MDBOGJINCFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE218C50u; static constexpr int slot = 46; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_m_RefreshCards = ::System::Void (*)(void*, ::RPG::Client::FateRin::CardStateChangeContext*, const ::MethodInfo*);
    struct Hook_m_RefreshCards { static constexpr ::std::uintptr_t rva = 0xE219280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshCards"; using Fn = Fn_m_RefreshCards; };
    ::System::Void m_RefreshCards(::RPG::Client::FateRin::CardStateChangeContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_REFRESHCARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::CardStateChangeContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_REFRESHCARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EnqueueCardCycleAnimation = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationTransition*, const ::MethodInfo*);
    struct Hook_m_EnqueueCardCycleAnimation { static constexpr ::std::uintptr_t rva = 0xE219610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnqueueCardCycleAnimation"; using Fn = Fn_m_EnqueueCardCycleAnimation; };
    ::System::Void m_EnqueueCardCycleAnimation(::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationTransition* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ENQUEUECARDCYCLEANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationTransition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ENQUEUECARDCYCLEANIMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCardCycleAnimationRole = ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardCycleAnimationRole (*)(::RPG::Client::FateRin::CardStateChangeContext*, const ::MethodInfo*);
    struct Hook_m_GetCardCycleAnimationRole { static constexpr ::std::uintptr_t rva = 0xE219F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCardCycleAnimationRole"; using Fn = Fn_m_GetCardCycleAnimationRole; };
    static ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardCycleAnimationRole m_GetCardCycleAnimationRole(::RPG::Client::FateRin::CardStateChangeContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GETCARDCYCLEANIMATIONROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardCycleAnimationRole (*)(::RPG::Client::FateRin::CardStateChangeContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GETCARDCYCLEANIMATIONROLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsRecycleDiscardPile = ::System::Boolean (*)(::RPG::Client::FateRin::CardStateChangeContext*, const ::MethodInfo*);
    struct Hook_m_IsRecycleDiscardPile { static constexpr ::std::uintptr_t rva = 0xE21A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsRecycleDiscardPile"; using Fn = Fn_m_IsRecycleDiscardPile; };
    static ::System::Boolean m_IsRecycleDiscardPile(::RPG::Client::FateRin::CardStateChangeContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ISRECYCLEDISCARDPILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::FateRin::CardStateChangeContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ISRECYCLEDISCARDPILE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsToDiscard = ::System::Boolean (*)(::RPG::Client::FateRin::CardStateChangeContext*, const ::MethodInfo*);
    struct Hook_m_IsToDiscard { static constexpr ::std::uintptr_t rva = 0xE21A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsToDiscard"; using Fn = Fn_m_IsToDiscard; };
    static ::System::Boolean m_IsToDiscard(::RPG::Client::FateRin::CardStateChangeContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ISTODISCARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::FateRin::CardStateChangeContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ISTODISCARD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsDraw = ::System::Boolean (*)(::RPG::Client::FateRin::CardStateChangeContext*, const ::MethodInfo*);
    struct Hook_m_IsDraw { static constexpr ::std::uintptr_t rva = 0xE21A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsDraw"; using Fn = Fn_m_IsDraw; };
    static ::System::Boolean m_IsDraw(::RPG::Client::FateRin::CardStateChangeContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ISDRAW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::FateRin::CardStateChangeContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ISDRAW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_RefreshCardsWithPresentationState = ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationTransition* (*)(void*, ::RPG::Client::FateRin::CardStateChangeContext*, const ::MethodInfo*);
    struct Hook_m_RefreshCardsWithPresentationState { static constexpr ::std::uintptr_t rva = 0xE219400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshCardsWithPresentationState"; using Fn = Fn_m_RefreshCardsWithPresentationState; };
    ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationTransition* m_RefreshCardsWithPresentationState(::RPG::Client::FateRin::CardStateChangeContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_REFRESHCARDSWITHPRESENTATIONSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationTransition* (*)(void*, ::RPG::Client::FateRin::CardStateChangeContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_REFRESHCARDSWITHPRESENTATIONSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ApplyPileButtonInFlightBeforeRefresh = ::System::Void (*)(void*, ::RPG::Client::FateRin::CardStateChangeContext*, const ::MethodInfo*);
    struct Hook_m_ApplyPileButtonInFlightBeforeRefresh { static constexpr ::std::uintptr_t rva = 0xE21A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyPileButtonInFlightBeforeRefresh"; using Fn = Fn_m_ApplyPileButtonInFlightBeforeRefresh; };
    ::System::Void m_ApplyPileButtonInFlightBeforeRefresh(::RPG::Client::FateRin::CardStateChangeContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_APPLYPILEBUTTONINFLIGHTBEFOREREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::CardStateChangeContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_APPLYPILEBUTTONINFLIGHTBEFOREREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ApplyAddCardPileButtonInFlight = ::System::Void (*)(void*, ::RPG::Client::FateRin::CardStateChangeContext*, const ::MethodInfo*);
    struct Hook_m_ApplyAddCardPileButtonInFlight { static constexpr ::std::uintptr_t rva = 0xE21AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyAddCardPileButtonInFlight"; using Fn = Fn_m_ApplyAddCardPileButtonInFlight; };
    ::System::Void m_ApplyAddCardPileButtonInFlight(::RPG::Client::FateRin::CardStateChangeContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_APPLYADDCARDPILEBUTTONINFLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::CardStateChangeContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_APPLYADDCARDPILEBUTTONINFLIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ApplyFlagsBeforeRefresh = ::Il2CppObject* (*)(void*, ::RPG::Client::FateRin::CardStateChangeContext*, const ::MethodInfo*);
    struct Hook_m_ApplyFlagsBeforeRefresh { static constexpr ::std::uintptr_t rva = 0xE21AA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyFlagsBeforeRefresh"; using Fn = Fn_m_ApplyFlagsBeforeRefresh; };
    ::Il2CppObject* m_ApplyFlagsBeforeRefresh(::RPG::Client::FateRin::CardStateChangeContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_APPLYFLAGSBEFOREREFRESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::FateRin::CardStateChangeContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_APPLYFLAGSBEFOREREFRESH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ApplyFlagsAfterRefresh = ::Il2CppObject* (*)(void*, ::RPG::Client::FateRin::CardStateChangeContext*, const ::MethodInfo*);
    struct Hook_m_ApplyFlagsAfterRefresh { static constexpr ::std::uintptr_t rva = 0xE21ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyFlagsAfterRefresh"; using Fn = Fn_m_ApplyFlagsAfterRefresh; };
    ::Il2CppObject* m_ApplyFlagsAfterRefresh(::RPG::Client::FateRin::CardStateChangeContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_APPLYFLAGSAFTERREFRESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::FateRin::CardStateChangeContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_APPLYFLAGSAFTERREFRESH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshForAddCard = ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationTransition* (*)(void*, ::RPG::Client::FateRin::CardStateChangeContext*, const ::MethodInfo*);
    struct Hook_m_RefreshForAddCard { static constexpr ::std::uintptr_t rva = 0xE21A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshForAddCard"; using Fn = Fn_m_RefreshForAddCard; };
    ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationTransition* m_RefreshForAddCard(::RPG::Client::FateRin::CardStateChangeContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_REFRESHFORADDCARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationTransition* (*)(void*, ::RPG::Client::FateRin::CardStateChangeContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_REFRESHFORADDCARD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ApplyFlagsToAffectedCards = ::Il2CppObject* (*)(void*, ::RPG::Client::FateRin::CardStateChangeContext*, ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationFlags, const ::MethodInfo*);
    struct Hook_m_ApplyFlagsToAffectedCards { static constexpr ::std::uintptr_t rva = 0xE21B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyFlagsToAffectedCards"; using Fn = Fn_m_ApplyFlagsToAffectedCards; };
    ::Il2CppObject* m_ApplyFlagsToAffectedCards(::RPG::Client::FateRin::CardStateChangeContext* a1, ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_APPLYFLAGSTOAFFECTEDCARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::FateRin::CardStateChangeContext*, ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_APPLYFLAGSTOAFFECTEDCARDS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_MarkPreExistingStackableAddCards = ::Il2CppObject* (*)(void*, ::RPG::Client::FateRin::CardStateChangeContext*, const ::MethodInfo*);
    struct Hook_m_MarkPreExistingStackableAddCards { static constexpr ::std::uintptr_t rva = 0xE21B910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MarkPreExistingStackableAddCards"; using Fn = Fn_m_MarkPreExistingStackableAddCards; };
    ::Il2CppObject* m_MarkPreExistingStackableAddCards(::RPG::Client::FateRin::CardStateChangeContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_MARKPREEXISTINGSTACKABLEADDCARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::FateRin::CardStateChangeContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_MARKPREEXISTINGSTACKABLEADDCARDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ApplyFlyInToNewAddCards = ::Il2CppObject* (*)(void*, ::RPG::Client::FateRin::CardStateChangeContext*, const ::MethodInfo*);
    struct Hook_m_ApplyFlyInToNewAddCards { static constexpr ::std::uintptr_t rva = 0xE21C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyFlyInToNewAddCards"; using Fn = Fn_m_ApplyFlyInToNewAddCards; };
    ::Il2CppObject* m_ApplyFlyInToNewAddCards(::RPG::Client::FateRin::CardStateChangeContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_APPLYFLYINTONEWADDCARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::FateRin::CardStateChangeContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_APPLYFLYINTONEWADDCARDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ApplyHandCardStackInFlightForAddCard = ::System::Void (*)(void*, ::RPG::Client::FateRin::CardStateChangeContext*, const ::MethodInfo*);
    struct Hook_m_ApplyHandCardStackInFlightForAddCard { static constexpr ::std::uintptr_t rva = 0xE21BFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyHandCardStackInFlightForAddCard"; using Fn = Fn_m_ApplyHandCardStackInFlightForAddCard; };
    ::System::Void m_ApplyHandCardStackInFlightForAddCard(::RPG::Client::FateRin::CardStateChangeContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_APPLYHANDCARDSTACKINFLIGHTFORADDCARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::CardStateChangeContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_APPLYHANDCARDSTACKINFLIGHTFORADDCARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildCardPresentationTransition = ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationTransition* (*)(void*, ::RPG::Client::FateRin::CardStateChangeContext*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BuildCardPresentationTransition { static constexpr ::std::uintptr_t rva = 0xE21ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildCardPresentationTransition"; using Fn = Fn_m_BuildCardPresentationTransition; };
    ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationTransition* m_BuildCardPresentationTransition(::RPG::Client::FateRin::CardStateChangeContext* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_BUILDCARDPRESENTATIONTRANSITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationTransition* (*)(void*, ::RPG::Client::FateRin::CardStateChangeContext*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_BUILDCARDPRESENTATIONTRANSITION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_FindCardInSnapshot = ::COOONBGCCCM* (*)(::Il2CppObject*, ::RPG::Client::FateRin::Card::FateRinBattleCardIdentifier, const ::MethodInfo*);
    struct Hook_m_FindCardInSnapshot { static constexpr ::std::uintptr_t rva = 0xE21D220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindCardInSnapshot"; using Fn = Fn_m_FindCardInSnapshot; };
    static ::COOONBGCCCM* m_FindCardInSnapshot(::Il2CppObject* a1, ::RPG::Client::FateRin::Card::FateRinBattleCardIdentifier a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_FINDCARDINSNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COOONBGCCCM* (*)(::Il2CppObject*, ::RPG::Client::FateRin::Card::FateRinBattleCardIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_FINDCARDINSNAPSHOT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_RaiseCardCycleAnimation = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardAnimationEntry*, const ::MethodInfo*);
    struct Hook_m_RaiseCardCycleAnimation { static constexpr ::std::uintptr_t rva = 0xE21DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RaiseCardCycleAnimation"; using Fn = Fn_m_RaiseCardCycleAnimation; };
    ::System::Void m_RaiseCardCycleAnimation(::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardAnimationEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_RAISECARDCYCLEANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardAnimationEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_RAISECARDCYCLEANIMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RaiseDirectAnimation = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationTransition*, const ::MethodInfo*);
    struct Hook_m_RaiseDirectAnimation { static constexpr ::std::uintptr_t rva = 0xE219BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RaiseDirectAnimation"; using Fn = Fn_m_RaiseDirectAnimation; };
    ::System::Void m_RaiseDirectAnimation(::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationTransition* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_RAISEDIRECTANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationTransition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_RAISEDIRECTANIMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EnqueueAddCardAnimation = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationTransition*, const ::MethodInfo*);
    struct Hook_m_EnqueueAddCardAnimation { static constexpr ::std::uintptr_t rva = 0xE219AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnqueueAddCardAnimation"; using Fn = Fn_m_EnqueueAddCardAnimation; };
    ::System::Void m_EnqueueAddCardAnimation(::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationTransition* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ENQUEUEADDCARDANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationTransition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ENQUEUEADDCARDANIMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PumpAddCardQueue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PumpAddCardQueue { static constexpr ::std::uintptr_t rva = 0xE21EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PumpAddCardQueue"; using Fn = Fn_m_PumpAddCardQueue; };
    ::System::Void m_PumpAddCardQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_PUMPADDCARDQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_PUMPADDCARDQUEUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RaiseAddCardAnimation = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardAnimationEntry*, const ::MethodInfo*);
    struct Hook_m_RaiseAddCardAnimation { static constexpr ::std::uintptr_t rva = 0xE21EB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RaiseAddCardAnimation"; using Fn = Fn_m_RaiseAddCardAnimation; };
    ::System::Void m_RaiseAddCardAnimation(::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardAnimationEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_RAISEADDCARDANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardAnimationEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_RAISEADDCARDANIMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CompleteAddCardAnimation = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardAnimationEntry*, const ::MethodInfo*);
    struct Hook_m_CompleteAddCardAnimation { static constexpr ::std::uintptr_t rva = 0xE21EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CompleteAddCardAnimation"; using Fn = Fn_m_CompleteAddCardAnimation; };
    ::System::Void m_CompleteAddCardAnimation(::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardAnimationEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_COMPLETEADDCARDANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardAnimationEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_COMPLETEADDCARDANIMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResetAddCardQueue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetAddCardQueue { static constexpr ::std::uintptr_t rva = 0xE21EF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetAddCardQueue"; using Fn = Fn_m_ResetAddCardQueue; };
    ::System::Void m_ResetAddCardQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_RESETADDCARDQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_RESETADDCARDQUEUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CompleteCardCycleAnimation = ::System::Void (*)(::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardAnimationEntry*, const ::MethodInfo*);
    struct Hook_m_CompleteCardCycleAnimation { static constexpr ::std::uintptr_t rva = 0xE21E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CompleteCardCycleAnimation"; using Fn = Fn_m_CompleteCardCycleAnimation; };
    static ::System::Void m_CompleteCardCycleAnimation(::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardAnimationEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_COMPLETECARDCYCLEANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardAnimationEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_COMPLETECARDCYCLEANIMATION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateAddedCardVMs = ::Il2CppObject* (*)(void*, ::RPG::Client::FateRin::CardStateChangeContext*, const ::MethodInfo*);
    struct Hook_m_CreateAddedCardVMs { static constexpr ::std::uintptr_t rva = 0xE21D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateAddedCardVMs"; using Fn = Fn_m_CreateAddedCardVMs; };
    ::Il2CppObject* m_CreateAddedCardVMs(::RPG::Client::FateRin::CardStateChangeContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CREATEADDEDCARDVMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::FateRin::CardStateChangeContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CREATEADDEDCARDVMS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ApplyPresentationFlagsToVm = ::System::Void (*)(::RPG::Client::FateRin::Battle::FateRinBattleHudHandCardViewModel*, ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationFlags, const ::MethodInfo*);
    struct Hook_m_ApplyPresentationFlagsToVm { static constexpr ::std::uintptr_t rva = 0xE21D040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyPresentationFlagsToVm"; using Fn = Fn_m_ApplyPresentationFlagsToVm; };
    static ::System::Void m_ApplyPresentationFlagsToVm(::RPG::Client::FateRin::Battle::FateRinBattleHudHandCardViewModel* a1, ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_APPLYPRESENTATIONFLAGSTOVM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::FateRin::Battle::FateRinBattleHudHandCardViewModel*, ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_APPLYPRESENTATIONFLAGSTOVM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_ClearAffectedPresentationFlags = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ClearAffectedPresentationFlags { static constexpr ::std::uintptr_t rva = 0xE21E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearAffectedPresentationFlags"; using Fn = Fn_m_ClearAffectedPresentationFlags; };
    static ::System::Void m_ClearAffectedPresentationFlags(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CLEARAFFECTEDPRESENTATIONFLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CLEARAFFECTEDPRESENTATIONFLAGS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_ClearAllPresentationFlags = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearAllPresentationFlags { static constexpr ::std::uintptr_t rva = 0xE21F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearAllPresentationFlags"; using Fn = Fn_m_ClearAllPresentationFlags; };
    ::System::Void m_ClearAllPresentationFlags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CLEARALLPRESENTATIONFLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CLEARALLPRESENTATIONFLAGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PumpAnimationQueue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PumpAnimationQueue { static constexpr ::std::uintptr_t rva = 0xE219980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PumpAnimationQueue"; using Fn = Fn_m_PumpAnimationQueue; };
    ::System::Void m_PumpAnimationQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_PUMPANIMATIONQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_PUMPANIMATIONQUEUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartPendingEntries = ::System::Boolean (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardAnimationSegment*, const ::MethodInfo*);
    struct Hook_m_StartPendingEntries { static constexpr ::std::uintptr_t rva = 0xE21F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartPendingEntries"; using Fn = Fn_m_StartPendingEntries; };
    ::System::Boolean m_StartPendingEntries(::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardAnimationSegment* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_STARTPENDINGENTRIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardAnimationSegment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_STARTPENDINGENTRIES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HasIncompleteBlockingEntry = ::System::Boolean (*)(::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardAnimationSegment*, const ::MethodInfo*);
    struct Hook_m_HasIncompleteBlockingEntry { static constexpr ::std::uintptr_t rva = 0xE21F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasIncompleteBlockingEntry"; using Fn = Fn_m_HasIncompleteBlockingEntry; };
    static ::System::Boolean m_HasIncompleteBlockingEntry(::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardAnimationSegment* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_HASINCOMPLETEBLOCKINGENTRY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardAnimationSegment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_HASINCOMPLETEBLOCKINGENTRY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsBlockingCardCycleRole = ::System::Boolean (*)(::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardCycleAnimationRole, const ::MethodInfo*);
    struct Hook_m_IsBlockingCardCycleRole { static constexpr ::std::uintptr_t rva = 0xE21FCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsBlockingCardCycleRole"; using Fn = Fn_m_IsBlockingCardCycleRole; };
    static ::System::Boolean m_IsBlockingCardCycleRole(::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardCycleAnimationRole a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ISBLOCKINGCARDCYCLEROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardCycleAnimationRole, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ISBLOCKINGCARDCYCLEROLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_RefreshCardDatas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshCardDatas { static constexpr ::std::uintptr_t rva = 0xE218710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshCardDatas"; using Fn = Fn_m_RefreshCardDatas; };
    ::System::Void m_RefreshCardDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_REFRESHCARDDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_REFRESHCARDDATAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearSelectionIfCardRemoved = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearSelectionIfCardRemoved { static constexpr ::std::uintptr_t rva = 0xE220470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearSelectionIfCardRemoved"; using Fn = Fn_m_ClearSelectionIfCardRemoved; };
    ::System::Void m_ClearSelectionIfCardRemoved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CLEARSELECTIONIFCARDREMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CLEARSELECTIONIFCARDREMOVED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearInteraction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearInteraction { static constexpr ::std::uintptr_t rva = 0xE220560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearInteraction"; using Fn = Fn_m_ClearInteraction; };
    ::System::Void m_ClearInteraction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CLEARINTERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CLEARINTERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TakeReusableHandVm = ::RPG::Client::FateRin::Battle::FateRinBattleHudHandCardViewModel* (*)(::Il2CppList<::RPG::Client::FateRin::Battle::FateRinBattleHudHandCardViewModel*>*, ::HLOHDPOEMDK__EDCPBKAIMDI, const ::MethodInfo*);
    struct Hook_m_TakeReusableHandVm { static constexpr ::std::uintptr_t rva = 0xE21FD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TakeReusableHandVm"; using Fn = Fn_m_TakeReusableHandVm; };
    static ::RPG::Client::FateRin::Battle::FateRinBattleHudHandCardViewModel* m_TakeReusableHandVm(::Il2CppList<::RPG::Client::FateRin::Battle::FateRinBattleHudHandCardViewModel*>* a1, ::HLOHDPOEMDK__EDCPBKAIMDI a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_TAKEREUSABLEHANDVM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::FateRinBattleHudHandCardViewModel* (*)(::Il2CppList<::RPG::Client::FateRin::Battle::FateRinBattleHudHandCardViewModel*>*, ::HLOHDPOEMDK__EDCPBKAIMDI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_TAKEREUSABLEHANDVM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshCards_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshCards_2 { static constexpr ::std::uintptr_t rva = 0xE219390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshCards"; using Fn = Fn_m_RefreshCards_2; };
    ::System::Void m_RefreshCards_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_REFRESHCARDS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_REFRESHCARDS_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnHandListReordered = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnHandListReordered { static constexpr ::std::uintptr_t rva = 0xE220510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnHandListReordered"; using Fn = Fn_m_OnHandListReordered; };
    ::System::Void m_OnHandListReordered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ONHANDLISTREORDERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ONHANDLISTREORDERED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemovePendingCards = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RemovePendingCards { static constexpr ::std::uintptr_t rva = 0xE2208B0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "RemovePendingCards"; using Fn = Fn_RemovePendingCards; };
    ::System::Void RemovePendingCards(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_REMOVEPENDINGCARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_REMOVEPENDINGCARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemovePendingCards(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_GetHandCardIndex = ::System::Int32 (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, const ::MethodInfo*);
    struct Hook_GetHandCardIndex { static constexpr ::std::uintptr_t rva = 0xE221210u; static constexpr int slot = 28; static constexpr ::std::string_view name = "GetHandCardIndex"; using Fn = Fn_GetHandCardIndex; };
    ::System::Int32 GetHandCardIndex(::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GETHANDCARDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GETHANDCARDINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHandCardIndex(::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_TrySelectDefaultHandCard = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TrySelectDefaultHandCard { static constexpr ::std::uintptr_t rva = 0xE221380u; static constexpr int slot = 29; static constexpr ::std::string_view name = "TrySelectDefaultHandCard"; using Fn = Fn_TrySelectDefaultHandCard; };
    ::System::Boolean TrySelectDefaultHandCard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_TRYSELECTDEFAULTHANDCARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_TRYSELECTDEFAULTHANDCARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TrySelectDefaultHandCard() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_TrySelectAdjacentHandCard = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TrySelectAdjacentHandCard { static constexpr ::std::uintptr_t rva = 0xE221A20u; static constexpr int slot = 30; static constexpr ::std::string_view name = "TrySelectAdjacentHandCard"; using Fn = Fn_TrySelectAdjacentHandCard; };
    ::System::Boolean TrySelectAdjacentHandCard(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_TRYSELECTADJACENTHANDCARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_TRYSELECTADJACENTHANDCARD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TrySelectAdjacentHandCard(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_m_TryEnterTargetSelection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryEnterTargetSelection { static constexpr ::std::uintptr_t rva = 0xE221C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryEnterTargetSelection"; using Fn = Fn_m_TryEnterTargetSelection; };
    ::System::Boolean m_TryEnterTargetSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_TRYENTERTARGETSELECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_TRYENTERTARGETSELECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryEnterReleasePreparation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryEnterReleasePreparation { static constexpr ::std::uintptr_t rva = 0xE222180u; static constexpr int slot = 31; static constexpr ::std::string_view name = "TryEnterReleasePreparation"; using Fn = Fn_TryEnterReleasePreparation; };
    ::System::Boolean TryEnterReleasePreparation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_TRYENTERRELEASEPREPARATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_TRYENTERRELEASEPREPARATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryEnterReleasePreparation() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_TrySelectAdjacentTargetEnemy = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TrySelectAdjacentTargetEnemy { static constexpr ::std::uintptr_t rva = 0xE2222C0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "TrySelectAdjacentTargetEnemy"; using Fn = Fn_TrySelectAdjacentTargetEnemy; };
    ::System::Boolean TrySelectAdjacentTargetEnemy(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_TRYSELECTADJACENTTARGETENEMY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_TRYSELECTADJACENTTARGETENEMY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TrySelectAdjacentTargetEnemy(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_TryReturnToCardSelection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryReturnToCardSelection { static constexpr ::std::uintptr_t rva = 0xE222390u; static constexpr int slot = 33; static constexpr ::std::string_view name = "TryReturnToCardSelection"; using Fn = Fn_TryReturnToCardSelection; };
    ::System::Boolean TryReturnToCardSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_TRYRETURNTOCARDSELECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_TRYRETURNTOCARDSELECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryReturnToCardSelection() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_SelectCard = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, const ::MethodInfo*);
    struct Hook_SelectCard { static constexpr ::std::uintptr_t rva = 0xE2225E0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "SelectCard"; using Fn = Fn_SelectCard; };
    ::System::Void SelectCard(::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_SELECTCARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_SELECTCARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SelectCard(::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_DragToTarget = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_DragToTarget { static constexpr ::std::uintptr_t rva = 0xE222770u; static constexpr int slot = 20; static constexpr ::std::string_view name = "DragToTarget"; using Fn = Fn_DragToTarget; };
    ::System::Void DragToTarget(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_DRAGTOTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_DRAGTOTARGET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DragToTarget(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2);
    }
    using Fn_SetTargetEnemy = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetTargetEnemy { static constexpr ::std::uintptr_t rva = 0xE222040u; static constexpr int slot = 21; static constexpr ::std::string_view name = "SetTargetEnemy"; using Fn = Fn_SetTargetEnemy; };
    ::System::Void SetTargetEnemy(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_SETTARGETENEMY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_SETTARGETENEMY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetTargetEnemy(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_TryPlay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryPlay { static constexpr ::std::uintptr_t rva = 0xE2228F0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "TryPlay"; using Fn = Fn_TryPlay; };
    ::System::Boolean TryPlay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_TRYPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_TRYPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryPlay() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_Cancel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cancel { static constexpr ::std::uintptr_t rva = 0xE222B10u; static constexpr int slot = 23; static constexpr ::std::string_view name = "Cancel"; using Fn = Fn_Cancel; };
    ::System::Void Cancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CANCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Cancel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_ResetInteraction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetInteraction { static constexpr ::std::uintptr_t rva = 0xE222BF0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "ResetInteraction"; using Fn = Fn_ResetInteraction; };
    ::System::Void ResetInteraction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_RESETINTERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_RESETINTERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetInteraction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_m_OnBattleGameStateModelChangeMessage = ::System::Void (*)(void*, ::JNBPOOEIKAP*, const ::MethodInfo*);
    struct Hook_m_OnBattleGameStateModelChangeMessage { static constexpr ::std::uintptr_t rva = 0xE222CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleGameStateModelChangeMessage"; using Fn = Fn_m_OnBattleGameStateModelChangeMessage; };
    ::System::Void m_OnBattleGameStateModelChangeMessage(::JNBPOOEIKAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ONBATTLEGAMESTATEMODELCHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JNBPOOEIKAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ONBATTLEGAMESTATEMODELCHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleCardGameStateModelChangeMessage = ::System::Void (*)(void*, ::PGKHIKFLKLM*, const ::MethodInfo*);
    struct Hook_m_OnBattleCardGameStateModelChangeMessage { static constexpr ::std::uintptr_t rva = 0xE222D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleCardGameStateModelChangeMessage"; using Fn = Fn_m_OnBattleCardGameStateModelChangeMessage; };
    ::System::Void m_OnBattleCardGameStateModelChangeMessage(::PGKHIKFLKLM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ONBATTLECARDGAMESTATEMODELCHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PGKHIKFLKLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ONBATTLECARDGAMESTATEMODELCHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleOnTurnStateChangeMessage = ::System::Void (*)(void*, ::EPEGJBOCNCN*, const ::MethodInfo*);
    struct Hook_m_OnBattleOnTurnStateChangeMessage { static constexpr ::std::uintptr_t rva = 0xE222DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleOnTurnStateChangeMessage"; using Fn = Fn_m_OnBattleOnTurnStateChangeMessage; };
    ::System::Void m_OnBattleOnTurnStateChangeMessage(::EPEGJBOCNCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ONBATTLEONTURNSTATECHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPEGJBOCNCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ONBATTLEONTURNSTATECHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTutorialRuleChangedMessage = ::System::Void (*)(void*, ::NDNDJODCDEP*, const ::MethodInfo*);
    struct Hook_m_OnTutorialRuleChangedMessage { static constexpr ::std::uintptr_t rva = 0xE222EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTutorialRuleChangedMessage"; using Fn = Fn_m_OnTutorialRuleChangedMessage; };
    ::System::Void m_OnTutorialRuleChangedMessage(::NDNDJODCDEP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ONTUTORIALRULECHANGEDMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDNDJODCDEP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ONTUTORIALRULECHANGEDMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTutorialForceSelectChangedMessage = ::System::Void (*)(void*, ::LNGAKGHOLFK*, const ::MethodInfo*);
    struct Hook_m_OnTutorialForceSelectChangedMessage { static constexpr ::std::uintptr_t rva = 0xE223000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTutorialForceSelectChangedMessage"; using Fn = Fn_m_OnTutorialForceSelectChangedMessage; };
    ::System::Void m_OnTutorialForceSelectChangedMessage(::LNGAKGHOLFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ONTUTORIALFORCESELECTCHANGEDMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNGAKGHOLFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ONTUTORIALFORCESELECTCHANGEDMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTutorialTrySelectCardMessage = ::System::Void (*)(void*, ::KDOOCNGDICH*, const ::MethodInfo*);
    struct Hook_m_OnTutorialTrySelectCardMessage { static constexpr ::std::uintptr_t rva = 0xE223260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTutorialTrySelectCardMessage"; using Fn = Fn_m_OnTutorialTrySelectCardMessage; };
    ::System::Void m_OnTutorialTrySelectCardMessage(::KDOOCNGDICH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ONTUTORIALTRYSELECTCARDMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KDOOCNGDICH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ONTUTORIALTRYSELECTCARDMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifyPendingFlyInCompleted = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, const ::MethodInfo*);
    struct Hook_NotifyPendingFlyInCompleted { static constexpr ::std::uintptr_t rva = 0xE223300u; static constexpr int slot = 25; static constexpr ::std::string_view name = "NotifyPendingFlyInCompleted"; using Fn = Fn_NotifyPendingFlyInCompleted; };
    ::System::Void NotifyPendingFlyInCompleted(::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_NOTIFYPENDINGFLYINCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_NOTIFYPENDINGFLYINCOMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NotifyPendingFlyInCompleted(::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_FlushAnimationQueue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FlushAnimationQueue { static constexpr ::std::uintptr_t rva = 0xE2234B0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "FlushAnimationQueue"; using Fn = Fn_FlushAnimationQueue; };
    ::System::Void FlushAnimationQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_FLUSHANIMATIONQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_FLUSHANIMATIONQUEUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FlushAnimationQueue() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_ResetCardCycleSegments = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetCardCycleSegments { static constexpr ::std::uintptr_t rva = 0xE21FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetCardCycleSegments"; using Fn = Fn_m_ResetCardCycleSegments; };
    ::System::Void m_ResetCardCycleSegments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_RESETCARDCYCLESEGMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_RESETCARDCYCLESEGMENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateAllHandCardStates = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateAllHandCardStates { static constexpr ::std::uintptr_t rva = 0xE220630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateAllHandCardStates"; using Fn = Fn_m_UpdateAllHandCardStates; };
    ::System::Void m_UpdateAllHandCardStates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_UPDATEALLHANDCARDSTATES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_UPDATEALLHANDCARDSTATES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RaiseInteractionStateChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RaiseInteractionStateChanged { static constexpr ::std::uintptr_t rva = 0xE2207D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RaiseInteractionStateChanged"; using Fn = Fn_m_RaiseInteractionStateChanged; };
    ::System::Void m_RaiseInteractionStateChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_RAISEINTERACTIONSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_RAISEINTERACTIONSTATECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FindHandCardVmByCardIdentifier = ::RPG::Client::FateRin::Battle::FateRinBattleHudHandCardViewModel* (*)(void*, ::RPG::Client::FateRin::Card::FateRinBattleCardIdentifier, const ::MethodInfo*);
    struct Hook_m_FindHandCardVmByCardIdentifier { static constexpr ::std::uintptr_t rva = 0xE21CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindHandCardVmByCardIdentifier"; using Fn = Fn_m_FindHandCardVmByCardIdentifier; };
    ::RPG::Client::FateRin::Battle::FateRinBattleHudHandCardViewModel* m_FindHandCardVmByCardIdentifier(::RPG::Client::FateRin::Card::FateRinBattleCardIdentifier a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_FINDHANDCARDVMBYCARDIDENTIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::FateRinBattleHudHandCardViewModel* (*)(void*, ::RPG::Client::FateRin::Card::FateRinBattleCardIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_FINDHANDCARDVMBYCARDIDENTIFIER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FindStackableHandCardVmByCardId = ::RPG::Client::FateRin::Battle::FateRinBattleHudHandCardViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_FindStackableHandCardVmByCardId { static constexpr ::std::uintptr_t rva = 0xE21D4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindStackableHandCardVmByCardId"; using Fn = Fn_m_FindStackableHandCardVmByCardId; };
    ::RPG::Client::FateRin::Battle::FateRinBattleHudHandCardViewModel* m_FindStackableHandCardVmByCardId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_FINDSTACKABLEHANDCARDVMBYCARDID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::FateRinBattleHudHandCardViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_FINDSTACKABLEHANDCARDVMBYCARDID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FindHandCardVm = ::RPG::Client::FateRin::Battle::FateRinBattleHudHandCardViewModel* (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, const ::MethodInfo*);
    struct Hook_m_FindHandCardVm { static constexpr ::std::uintptr_t rva = 0xE2233A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindHandCardVm"; using Fn = Fn_m_FindHandCardVm; };
    ::RPG::Client::FateRin::Battle::FateRinBattleHudHandCardViewModel* m_FindHandCardVm(::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_FINDHANDCARDVM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::FateRinBattleHudHandCardViewModel* (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_FINDHANDCARDVM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CanSelectHandCardByNavigation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CanSelectHandCardByNavigation { static constexpr ::std::uintptr_t rva = 0xE2216D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanSelectHandCardByNavigation"; using Fn = Fn_m_CanSelectHandCardByNavigation; };
    ::System::Boolean m_CanSelectHandCardByNavigation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CANSELECTHANDCARDBYNAVIGATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CANSELECTHANDCARDBYNAVIGATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CanSelectHandCard = ::System::Boolean (*)(::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, const ::MethodInfo*);
    struct Hook_m_CanSelectHandCard { static constexpr ::std::uintptr_t rva = 0xE221740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanSelectHandCard"; using Fn = Fn_m_CanSelectHandCard; };
    static ::System::Boolean m_CanSelectHandCard(::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CANSELECTHANDCARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CANSELECTHANDCARD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsHandCardAllowedByTutorial = ::System::Boolean (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, const ::MethodInfo*);
    struct Hook_m_IsHandCardAllowedByTutorial { static constexpr ::std::uintptr_t rva = 0xE2217A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsHandCardAllowedByTutorial"; using Fn = Fn_m_IsHandCardAllowedByTutorial; };
    ::System::Boolean m_IsHandCardAllowedByTutorial(::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ISHANDCARDALLOWEDBYTUTORIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ISHANDCARDALLOWEDBYTUTORIAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRawHandCardIndex = ::System::Int32 (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, const ::MethodInfo*);
    struct Hook_m_GetRawHandCardIndex { static constexpr ::std::uintptr_t rva = 0xE221BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRawHandCardIndex"; using Fn = Fn_m_GetRawHandCardIndex; };
    ::System::Int32 m_GetRawHandCardIndex(::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GETRAWHANDCARDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GETRAWHANDCARDINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TrySelectHandCardAt = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_TrySelectHandCardAt { static constexpr ::std::uintptr_t rva = 0xE221900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TrySelectHandCardAt"; using Fn = Fn_m_TrySelectHandCardAt; };
    ::System::Boolean m_TrySelectHandCardAt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_TRYSELECTHANDCARDAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_TRYSELECTHANDCARDAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryEndFindingTargetPreparation = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_TryEndFindingTargetPreparation { static constexpr ::std::uintptr_t rva = 0xE2224B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryEndFindingTargetPreparation"; using Fn = Fn_m_TryEndFindingTargetPreparation; };
    ::System::Boolean m_TryEndFindingTargetPreparation(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_TRYENDFINDINGTARGETPREPARATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_TRYENDFINDINGTARGETPREPARATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryEnterFindingTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryEnterFindingTarget { static constexpr ::std::uintptr_t rva = 0xE221DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryEnterFindingTarget"; using Fn = Fn_m_TryEnterFindingTarget; };
    ::System::Boolean m_TryEnterFindingTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_TRYENTERFINDINGTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_TRYENTERFINDINGTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SelectTargetEnemyCandidate = ::System::Boolean (*)(void*, ::AFMGKIIDMJL, const ::MethodInfo*);
    struct Hook_m_SelectTargetEnemyCandidate { static constexpr ::std::uintptr_t rva = 0xE2220C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SelectTargetEnemyCandidate"; using Fn = Fn_m_SelectTargetEnemyCandidate; };
    ::System::Boolean m_SelectTargetEnemyCandidate(::AFMGKIIDMJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_SELECTTARGETENEMYCANDIDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AFMGKIIDMJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_SELECTTARGETENEMYCANDIDATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsHandSlotLimitReached = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHandSlotLimitReached { static constexpr ::std::uintptr_t rva = 0xE2237E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsHandSlotLimitReached"; using Fn = Fn_get_IsHandSlotLimitReached; };
    ::System::Boolean get_IsHandSlotLimitReached(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_ISHANDSLOTLIMITREACHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_ISHANDSLOTLIMITREACHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsHandSlotLimitReached() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_FreeCard = ::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FreeCard { static constexpr ::std::uintptr_t rva = 0xE223840u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_FreeCard"; using Fn = Fn_get_FreeCard; };
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel* get_FreeCard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_FREECARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_FREECARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel* CallVirtual_get_FreeCard() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Mana = ::RPG::Client::FateRin::Battle::FateRinBattleHudManaViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mana { static constexpr ::std::uintptr_t rva = 0xE223850u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Mana"; using Fn = Fn_get_Mana; };
    ::RPG::Client::FateRin::Battle::FateRinBattleHudManaViewModel* get_Mana(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_MANA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::FateRinBattleHudManaViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_MANA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Battle::FateRinBattleHudManaViewModel* CallVirtual_get_Mana() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Battle::FateRinBattleHudManaViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_IsShowByTurnState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowByTurnState { static constexpr ::std::uintptr_t rva = 0xE223860u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IsShowByTurnState"; using Fn = Fn_get_IsShowByTurnState; };
    ::System::Boolean get_IsShowByTurnState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_ISSHOWBYTURNSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_ISSHOWBYTURNSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShowByTurnState() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_IsShowByTurnState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowByTurnState { static constexpr ::std::uintptr_t rva = 0xE223870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowByTurnState"; using Fn = Fn_set_IsShowByTurnState; };
    ::System::Void set_IsShowByTurnState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_SET_ISSHOWBYTURNSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_SET_ISSHOWBYTURNSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInteractableByTurnState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInteractableByTurnState { static constexpr ::std::uintptr_t rva = 0xE223880u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IsInteractableByTurnState"; using Fn = Fn_get_IsInteractableByTurnState; };
    ::System::Boolean get_IsInteractableByTurnState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_ISINTERACTABLEBYTURNSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_ISINTERACTABLEBYTURNSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsInteractableByTurnState() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_IsInteractableByTurnState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInteractableByTurnState { static constexpr ::std::uintptr_t rva = 0xE223890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInteractableByTurnState"; using Fn = Fn_set_IsInteractableByTurnState; };
    ::System::Void set_IsInteractableByTurnState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_SET_ISINTERACTABLEBYTURNSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_SET_ISINTERACTABLEBYTURNSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InputBrain = ::RPG::Client::FateRin::Battle::IFateRinBattleHudInputBrain* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InputBrain { static constexpr ::std::uintptr_t rva = 0xE2238A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_InputBrain"; using Fn = Fn_get_InputBrain; };
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudInputBrain* get_InputBrain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_INPUTBRAIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::IFateRinBattleHudInputBrain* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_INPUTBRAIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudInputBrain* CallVirtual_get_InputBrain() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Battle::IFateRinBattleHudInputBrain*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_HitTestService = ::RPG::Client::FateRin::Battle::IFateRinCardHitTestService* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HitTestService { static constexpr ::std::uintptr_t rva = 0xE2238B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_HitTestService"; using Fn = Fn_get_HitTestService; };
    ::RPG::Client::FateRin::Battle::IFateRinCardHitTestService* get_HitTestService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_HITTESTSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::IFateRinCardHitTestService* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_HITTESTSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Battle::IFateRinCardHitTestService* CallVirtual_get_HitTestService() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Battle::IFateRinCardHitTestService*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_HandCardVMs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HandCardVMs { static constexpr ::std::uintptr_t rva = 0xE2238C0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_HandCardVMs"; using Fn = Fn_get_HandCardVMs; };
    ::Il2CppObject* get_HandCardVMs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_HANDCARDVMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_HANDCARDVMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_HandCardVMs() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_CurrentPhase = ::RPG::Client::FateRin::Battle::CardInteractionPhase (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPhase { static constexpr ::std::uintptr_t rva = 0xE223900u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_CurrentPhase"; using Fn = Fn_get_CurrentPhase; };
    ::RPG::Client::FateRin::Battle::CardInteractionPhase get_CurrentPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_CURRENTPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::CardInteractionPhase (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_CURRENTPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Battle::CardInteractionPhase CallVirtual_get_CurrentPhase() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Battle::CardInteractionPhase>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_CurrentPhase = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::CardInteractionPhase, const ::MethodInfo*);
    struct Hook_set_CurrentPhase { static constexpr ::std::uintptr_t rva = 0xE223910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentPhase"; using Fn = Fn_set_CurrentPhase; };
    ::System::Void set_CurrentPhase(::RPG::Client::FateRin::Battle::CardInteractionPhase a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_SET_CURRENTPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::CardInteractionPhase, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_SET_CURRENTPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectedHandCardVM = ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedHandCardVM { static constexpr ::std::uintptr_t rva = 0xE223920u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_SelectedHandCardVM"; using Fn = Fn_get_SelectedHandCardVM; };
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* get_SelectedHandCardVM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_SELECTEDHANDCARDVM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_SELECTEDHANDCARDVM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* CallVirtual_get_SelectedHandCardVM() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_LastSelectedHandCardVM = ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastSelectedHandCardVM { static constexpr ::std::uintptr_t rva = 0xE223960u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_LastSelectedHandCardVM"; using Fn = Fn_get_LastSelectedHandCardVM; };
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* get_LastSelectedHandCardVM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_LASTSELECTEDHANDCARDVM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_LASTSELECTEDHANDCARDVM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* CallVirtual_get_LastSelectedHandCardVM() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_PointerScreenPos = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PointerScreenPos { static constexpr ::std::uintptr_t rva = 0xE2239B0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_PointerScreenPos"; using Fn = Fn_get_PointerScreenPos; };
    ::UnityEngine::Vector2 get_PointerScreenPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_POINTERSCREENPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_POINTERSCREENPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_get_PointerScreenPos() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_set_PointerScreenPos = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_PointerScreenPos { static constexpr ::std::uintptr_t rva = 0xE2239C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PointerScreenPos"; using Fn = Fn_set_PointerScreenPos; };
    ::System::Void set_PointerScreenPos(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_SET_POINTERSCREENPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_SET_POINTERSCREENPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetEnemyID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetEnemyID { static constexpr ::std::uintptr_t rva = 0xE2239D0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_TargetEnemyID"; using Fn = Fn_get_TargetEnemyID; };
    ::System::UInt32 get_TargetEnemyID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_TARGETENEMYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_TARGETENEMYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_TargetEnemyID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_set_TargetEnemyID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TargetEnemyID { static constexpr ::std::uintptr_t rva = 0xE2239E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetEnemyID"; using Fn = Fn_set_TargetEnemyID; };
    ::System::Void set_TargetEnemyID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_SET_TARGETENEMYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_SET_TARGETENEMYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnCardRefresh = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnCardRefresh { static constexpr ::std::uintptr_t rva = 0xE2239F0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "add_OnCardRefresh"; using Fn = Fn_add_OnCardRefresh; };
    ::System::Void add_OnCardRefresh(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ADD_ONCARDREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ADD_ONCARDREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnCardRefresh(::RPG::Client::FateRin::ViewModelEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_remove_OnCardRefresh = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnCardRefresh { static constexpr ::std::uintptr_t rva = 0xE223A60u; static constexpr int slot = 35; static constexpr ::std::string_view name = "remove_OnCardRefresh"; using Fn = Fn_remove_OnCardRefresh; };
    ::System::Void remove_OnCardRefresh(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_REMOVE_ONCARDREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_REMOVE_ONCARDREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnCardRefresh(::RPG::Client::FateRin::ViewModelEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_add_OnChangeSelectedCard = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnChangeSelectedCard { static constexpr ::std::uintptr_t rva = 0xE223AD0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "add_OnChangeSelectedCard"; using Fn = Fn_add_OnChangeSelectedCard; };
    ::System::Void add_OnChangeSelectedCard(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ADD_ONCHANGESELECTEDCARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ADD_ONCHANGESELECTEDCARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnChangeSelectedCard(::RPG::Client::FateRin::ViewModelEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_remove_OnChangeSelectedCard = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnChangeSelectedCard { static constexpr ::std::uintptr_t rva = 0xE223B40u; static constexpr int slot = 37; static constexpr ::std::string_view name = "remove_OnChangeSelectedCard"; using Fn = Fn_remove_OnChangeSelectedCard; };
    ::System::Void remove_OnChangeSelectedCard(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_REMOVE_ONCHANGESELECTEDCARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_REMOVE_ONCHANGESELECTEDCARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnChangeSelectedCard(::RPG::Client::FateRin::ViewModelEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_add_OnInteractionStateChanged = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnInteractionStateChanged { static constexpr ::std::uintptr_t rva = 0xE223BB0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "add_OnInteractionStateChanged"; using Fn = Fn_add_OnInteractionStateChanged; };
    ::System::Void add_OnInteractionStateChanged(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ADD_ONINTERACTIONSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ADD_ONINTERACTIONSTATECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnInteractionStateChanged(::RPG::Client::FateRin::ViewModelEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_remove_OnInteractionStateChanged = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnInteractionStateChanged { static constexpr ::std::uintptr_t rva = 0xE223C10u; static constexpr int slot = 39; static constexpr ::std::string_view name = "remove_OnInteractionStateChanged"; using Fn = Fn_remove_OnInteractionStateChanged; };
    ::System::Void remove_OnInteractionStateChanged(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_REMOVE_ONINTERACTIONSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_REMOVE_ONINTERACTIONSTATECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnInteractionStateChanged(::RPG::Client::FateRin::ViewModelEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39, a1);
    }
    using Fn_add_OnShowByTurnStateChanged = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnShowByTurnStateChanged { static constexpr ::std::uintptr_t rva = 0xE223C70u; static constexpr int slot = 40; static constexpr ::std::string_view name = "add_OnShowByTurnStateChanged"; using Fn = Fn_add_OnShowByTurnStateChanged; };
    ::System::Void add_OnShowByTurnStateChanged(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ADD_ONSHOWBYTURNSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ADD_ONSHOWBYTURNSTATECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnShowByTurnStateChanged(::RPG::Client::FateRin::ViewModelEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40, a1);
    }
    using Fn_remove_OnShowByTurnStateChanged = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnShowByTurnStateChanged { static constexpr ::std::uintptr_t rva = 0xE223CE0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "remove_OnShowByTurnStateChanged"; using Fn = Fn_remove_OnShowByTurnStateChanged; };
    ::System::Void remove_OnShowByTurnStateChanged(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_REMOVE_ONSHOWBYTURNSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_REMOVE_ONSHOWBYTURNSTATECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnShowByTurnStateChanged(::RPG::Client::FateRin::ViewModelEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 41, a1);
    }
    using Fn_add_OnCardAnimation = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnCardAnimation { static constexpr ::std::uintptr_t rva = 0xE223D50u; static constexpr int slot = 42; static constexpr ::std::string_view name = "add_OnCardAnimation"; using Fn = Fn_add_OnCardAnimation; };
    ::System::Void add_OnCardAnimation(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ADD_ONCARDANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_ADD_ONCARDANIMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnCardAnimation(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42, a1);
    }
    using Fn_remove_OnCardAnimation = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnCardAnimation { static constexpr ::std::uintptr_t rva = 0xE223DB0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "remove_OnCardAnimation"; using Fn = Fn_remove_OnCardAnimation; };
    ::System::Void remove_OnCardAnimation(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_REMOVE_ONCARDANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_REMOVE_ONCARDANIMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnCardAnimation(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43, a1);
    }
    using Fn_get_ReplicateCard = ::RPG::Client::FateRin::Battle::IFateRinBattleHudReplicateCardViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReplicateCard { static constexpr ::std::uintptr_t rva = 0xE223E10u; static constexpr int slot = 44; static constexpr ::std::string_view name = "get_ReplicateCard"; using Fn = Fn_get_ReplicateCard; };
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudReplicateCardViewModel* get_ReplicateCard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_REPLICATECARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::IFateRinBattleHudReplicateCardViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_REPLICATECARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudReplicateCardViewModel* CallVirtual_get_ReplicateCard() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Battle::IFateRinBattleHudReplicateCardViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_get_CardPileBtn = ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardPileBtn { static constexpr ::std::uintptr_t rva = 0xE223E20u; static constexpr int slot = 45; static constexpr ::std::string_view name = "get_CardPileBtn"; using Fn = Fn_get_CardPileBtn; };
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel* get_CardPileBtn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_CARDPILEBTN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_GET_CARDPILEBTN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel* CallVirtual_get_CardPileBtn() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 45);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudCardAreaViewModel) == 0x118, "FateRinBattleHudCardAreaViewModel size mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel, OnCardAnimation) == 0x20, "FateRinBattleHudCardAreaViewModel.OnCardAnimation offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel, m_Model) == 0x28, "FateRinBattleHudCardAreaViewModel.m_Model offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel, m_GameStateModel) == 0x30, "FateRinBattleHudCardAreaViewModel.m_GameStateModel offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel, OnInteractionStateChanged) == 0x38, "FateRinBattleHudCardAreaViewModel.OnInteractionStateChanged offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel, m_PreExistingStackableAddCardIds) == 0x40, "FateRinBattleHudCardAreaViewModel.m_PreExistingStackableAddCardIds offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel, m_FreeCardVm) == 0x48, "FateRinBattleHudCardAreaViewModel.m_FreeCardVm offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel, m_CardCycleSegments) == 0x50, "FateRinBattleHudCardAreaViewModel.m_CardCycleSegments offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel, m_HandCardVMsSorted) == 0x58, "FateRinBattleHudCardAreaViewModel.m_HandCardVMsSorted offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel, m_SelectedHandVm) == 0x60, "FateRinBattleHudCardAreaViewModel.m_SelectedHandVm offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel, m_CardService) == 0x68, "FateRinBattleHudCardAreaViewModel.m_CardService offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel, m_BattleService) == 0x70, "FateRinBattleHudCardAreaViewModel.m_BattleService offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel, m_FreeCard_k_u_BackingField) == 0x78, "FateRinBattleHudCardAreaViewModel.m_FreeCard_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel, m_ReplicateCard_k_u_BackingField) == 0x80, "FateRinBattleHudCardAreaViewModel.m_ReplicateCard_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel, m_CardPileBtn_k_u_BackingField) == 0x88, "FateRinBattleHudCardAreaViewModel.m_CardPileBtn_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel, m_Messenger) == 0x90, "FateRinBattleHudCardAreaViewModel.m_Messenger offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel, m_InputBrain_k_u_BackingField) == 0x98, "FateRinBattleHudCardAreaViewModel.m_InputBrain_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel, m_HitTestService_k_u_BackingField) == 0xA0, "FateRinBattleHudCardAreaViewModel.m_HitTestService_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel, m_AudioService) == 0xA8, "FateRinBattleHudCardAreaViewModel.m_AudioService offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel, m_AddCardQueue) == 0xB0, "FateRinBattleHudCardAreaViewModel.m_AddCardQueue offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel, m_LastSelectedHandVm) == 0xB8, "FateRinBattleHudCardAreaViewModel.m_LastSelectedHandVm offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel, m_Mana_k_u_BackingField) == 0xC0, "FateRinBattleHudCardAreaViewModel.m_Mana_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel, OnCardRefresh) == 0xC8, "FateRinBattleHudCardAreaViewModel.OnCardRefresh offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel, m_DomainService) == 0xD0, "FateRinBattleHudCardAreaViewModel.m_DomainService offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel, OnChangeSelectedCard) == 0xD8, "FateRinBattleHudCardAreaViewModel.OnChangeSelectedCard offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel, m_OwnerVmFactory) == 0xE0, "FateRinBattleHudCardAreaViewModel.m_OwnerVmFactory offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel, m_TutorialService) == 0xE8, "FateRinBattleHudCardAreaViewModel.m_TutorialService offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel, OnShowByTurnStateChanged) == 0xF0, "FateRinBattleHudCardAreaViewModel.OnShowByTurnStateChanged offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel, m_CardFactory) == 0xF8, "FateRinBattleHudCardAreaViewModel.m_CardFactory offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel, m_CurrentPhase_k_u_BackingField) == 0x100, "FateRinBattleHudCardAreaViewModel.m_CurrentPhase_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel, m_PointerScreenPos_k_u_BackingField) == 0x104, "FateRinBattleHudCardAreaViewModel.m_PointerScreenPos_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel, m_TargetEnemyID_k_u_BackingField) == 0x10C, "FateRinBattleHudCardAreaViewModel.m_TargetEnemyID_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel, m_IsDisposed) == 0x110, "FateRinBattleHudCardAreaViewModel.m_IsDisposed offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel, m_IsShowByTurnState_k_u_BackingField) == 0x111, "FateRinBattleHudCardAreaViewModel.m_IsShowByTurnState_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel, m_IsInteractableByTurnState_k_u_BackingField) == 0x112, "FateRinBattleHudCardAreaViewModel.m_IsInteractableByTurnState_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xDFC02A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_ADD_GLOSSARYREQUESTED_OFFSET UNITYSDK_OFFSET(0xDFBD980)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_REMOVE_GLOSSARYREQUESTED_OFFSET UNITYSDK_OFFSET(0xDFBDA00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_BINDGLOSSARYBUTTONS_OFFSET UNITYSDK_OFFSET(0xDFBDA80)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_SETGLOSSARYINPUTENABLED_OFFSET UNITYSDK_OFFSET(0xDFBDBA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_COLLECTGLOSSARYIDS_OFFSET UNITYSDK_OFFSET(0xDFBDD60)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_SETASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFBE250)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONASSIGNMENTPRESENTATIONPARTICIPANT_COMPLETEASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFBE340)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_COMPLETEPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFBE390)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_REFRESHPENDINGACTIONS_OFFSET UNITYSDK_OFFSET(0xDFBE420)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_BEGINPREPAREENTRANCE_OFFSET UNITYSDK_OFFSET(0xDFBE550)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_PLAYPREPAREENTRANCEASYNC_OFFSET UNITYSDK_OFFSET(0xDFBE690)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_CANCELPREPAREENTRANCE_OFFSET UNITYSDK_OFFSET(0xDFBE600)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_SHOWASSIGNPREVIEW_OFFSET UNITYSDK_OFFSET(0xDFBE740)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_CLEARASSIGNPREVIEW_OFFSET UNITYSDK_OFFSET(0xDFBE7C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_HIDEPREVIEWITEMBYSOURCESKILLEFFECTID_OFFSET UNITYSDK_OFFSET(0xDFBE840)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_SWEEPREMAININGPREVIEWITEMS_OFFSET UNITYSDK_OFFSET(0xDFBE8A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_PLAYSKILLHITQUEUEDASYNC_OFFSET UNITYSDK_OFFSET(0xDFBE900)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_GET_BATTLEENTRANCECONFIG_OFFSET UNITYSDK_OFFSET(0xDFBEF60)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_SET_BATTLEENTRANCECONFIG_OFFSET UNITYSDK_OFFSET(0xDFBEF70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_ENTERRESOLVINGLAYOUTASYNC_OFFSET UNITYSDK_OFFSET(0xDFBEF80)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_RESTOREPREVIEWLAYOUT_OFFSET UNITYSDK_OFFSET(0xDFBF0C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_PLAYRESOLVINGASYNC_OFFSET UNITYSDK_OFFSET(0xDFBF140)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_PLAYREMOVINGASYNC_OFFSET UNITYSDK_OFFSET(0xDFBF270)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_COMPLETERESOLVEDSKILLHITS_OFFSET UNITYSDK_OFFSET(0xDFBF3A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_RESETRESOLVINGSTATE_OFFSET UNITYSDK_OFFSET(0xDFBF410)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDFBF470)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDFBF9C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_QUEUEPLAYERENTRY_OFFSET UNITYSDK_OFFSET(0xDFBEA90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_PLAYPLAYERENTRYASYNC_OFFSET UNITYSDK_OFFSET(0xDFBFB90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_FINDPLAYERENTRYLIST_OFFSET UNITYSDK_OFFSET(0xDFBFA90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_QUEUEENEMYENTRY_OFFSET UNITYSDK_OFFSET(0xDFBEEA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_INITIALIZELISTS_OFFSET UNITYSDK_OFFSET(0xDFBF5B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_ONPLAYERPANELCLICKED_OFFSET UNITYSDK_OFFSET(0xDFBFC80)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_ONENEMYPANELCLICKED_OFFSET UNITYSDK_OFFSET(0xDFBFDD0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_REFRESHGLOSSARYINTERACTABLE_OFFSET UNITYSDK_OFFSET(0xDFBDC00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_CANREQUESTGLOSSARY_OFFSET UNITYSDK_OFFSET(0xDFBFD50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_HASVISIBLEGLOSSARY_OFFSET UNITYSDK_OFFSET(0xDFBFEA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_INITIALIZERESOLVING_OFFSET UNITYSDK_OFFSET(0xDFBF7F0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonPendingActionView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86356u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GlossaryRequested = 0x40u;
    static constexpr ::std::size_t kField_m_BattleEntranceConfig_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Player = 0x50u;
    static constexpr ::std::size_t kField_m_Enemy = 0x58u;
    static constexpr ::std::size_t kField_m_PlayerReady = 0x60u;
    static constexpr ::std::size_t kField_m_EnemyReady = 0x68u;
    static constexpr ::std::size_t kField_m_PreviewList = 0x70u;
    static constexpr ::std::size_t kField_m_PlayerPanelButton = 0x78u;
    static constexpr ::std::size_t kField_m_EnemyPanelButton = 0x80u;
    static constexpr ::std::size_t kField_m_Preview = 0x88u;
    static constexpr ::std::size_t kField_m_Resolving = 0x90u;
    static constexpr ::std::size_t kField_m_EnemyEntry = 0x98u;
    static constexpr ::std::size_t kField_m_PlayerEntry = 0xA0u;
    static constexpr ::std::size_t kField_m_AssignmentPresentation = 0xA8u;
    static constexpr ::std::size_t kField_m_PrepareActions = 0xB0u;
    static constexpr ::std::size_t kField_m_PrepareDeferred = 0xB8u;
    static constexpr ::std::size_t kField_m_GlossaryInputEnabled = 0xB9u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFC02A0u;
    static constexpr ::std::uintptr_t kRva_add_GlossaryRequested = 0xDFBD980u;
    static constexpr ::std::uintptr_t kRva_remove_GlossaryRequested = 0xDFBDA00u;
    static constexpr ::std::uintptr_t kRva_BindGlossaryButtons = 0xDFBDA80u;
    static constexpr ::std::uintptr_t kRva_SetGlossaryInputEnabled = 0xDFBDBA0u;
    static constexpr ::std::uintptr_t kRva_CollectGlossaryIDs = 0xDFBDD60u;
    static constexpr ::std::uintptr_t kRva_SetAssignmentPresentation = 0xDFBE250u;
    static constexpr int kSlot_SetAssignmentPresentation = 31;
    static constexpr ::std::uintptr_t kRva_RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation = 0xDFBE340u;
    static constexpr int kSlot_RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation = 32;
    static constexpr ::std::uintptr_t kRva_CompletePresentation = 0xDFBE390u;
    static constexpr ::std::uintptr_t kRva_RefreshPendingActions = 0xDFBE420u;
    static constexpr int kSlot_RefreshPendingActions = 16;
    static constexpr ::std::uintptr_t kRva_BeginPrepareEntrance = 0xDFBE550u;
    static constexpr int kSlot_BeginPrepareEntrance = 17;
    static constexpr ::std::uintptr_t kRva_PlayPrepareEntranceAsync = 0xDFBE690u;
    static constexpr int kSlot_PlayPrepareEntranceAsync = 18;
    static constexpr ::std::uintptr_t kRva_CancelPrepareEntrance = 0xDFBE600u;
    static constexpr int kSlot_CancelPrepareEntrance = 19;
    static constexpr ::std::uintptr_t kRva_ShowAssignPreview = 0xDFBE740u;
    static constexpr int kSlot_ShowAssignPreview = 27;
    static constexpr ::std::uintptr_t kRva_ClearAssignPreview = 0xDFBE7C0u;
    static constexpr int kSlot_ClearAssignPreview = 28;
    static constexpr ::std::uintptr_t kRva_HidePreviewItemBySourceSkillEffectID = 0xDFBE840u;
    static constexpr int kSlot_HidePreviewItemBySourceSkillEffectID = 29;
    static constexpr ::std::uintptr_t kRva_SweepRemainingPreviewItems = 0xDFBE8A0u;
    static constexpr int kSlot_SweepRemainingPreviewItems = 30;
    static constexpr ::std::uintptr_t kRva_PlaySkillHitQueuedAsync = 0xDFBE900u;
    static constexpr int kSlot_PlaySkillHitQueuedAsync = 20;
    static constexpr ::std::uintptr_t kRva_get_BattleEntranceConfig = 0xDFBEF60u;
    static constexpr ::std::uintptr_t kRva_set_BattleEntranceConfig = 0xDFBEF70u;
    static constexpr ::std::uintptr_t kRva_EnterResolvingLayoutAsync = 0xDFBEF80u;
    static constexpr int kSlot_EnterResolvingLayoutAsync = 21;
    static constexpr ::std::uintptr_t kRva_RestorePreviewLayout = 0xDFBF0C0u;
    static constexpr int kSlot_RestorePreviewLayout = 22;
    static constexpr ::std::uintptr_t kRva_PlayResolvingAsync = 0xDFBF140u;
    static constexpr int kSlot_PlayResolvingAsync = 23;
    static constexpr ::std::uintptr_t kRva_PlayRemovingAsync = 0xDFBF270u;
    static constexpr int kSlot_PlayRemovingAsync = 24;
    static constexpr ::std::uintptr_t kRva_CompleteResolvedSkillHits = 0xDFBF3A0u;
    static constexpr int kSlot_CompleteResolvedSkillHits = 25;
    static constexpr ::std::uintptr_t kRva_ResetResolvingState = 0xDFBF410u;
    static constexpr int kSlot_ResetResolvingState = 26;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDFBF470u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xDFBF9C0u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_m_QueuePlayerEntry = 0xDFBEA90u;
    static constexpr ::std::uintptr_t kRva_m_PlayPlayerEntryAsync = 0xDFBFB90u;
    static constexpr ::std::uintptr_t kRva_m_FindPlayerEntryList = 0xDFBFA90u;
    static constexpr ::std::uintptr_t kRva_m_QueueEnemyEntry = 0xDFBEEA0u;
    static constexpr ::std::uintptr_t kRva_m_InitializeLists = 0xDFBF5B0u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayerPanelClicked = 0xDFBFC80u;
    static constexpr ::std::uintptr_t kRva_m_OnEnemyPanelClicked = 0xDFBFDD0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshGlossaryInteractable = 0xDFBDC00u;
    static constexpr ::std::uintptr_t kRva_m_CanRequestGlossary = 0xDFBFD50u;
    static constexpr ::std::uintptr_t kRva_m_HasVisibleGlossary = 0xDFBFEA0u;
    static constexpr ::std::uintptr_t kRva_m_InitializeResolving = 0xDFBF7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonPendingActionView_TypeDefinitionIndex = 86356u;
#pragma pack(push, 1)
class MonoDiceyDungeonPendingActionView : public ::Sofa::BaseSofaControl {
public:
    using u_u_c = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionView__u_u_c;
    using m_PlayPrepareEntranceAsync_d_u_11 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionView__m_PlayPrepareEntranceAsync_d_u_11;
    using u_u_PlayPlayerEntryAsync_d_u_31 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionView__u_u_PlayPlayerEntryAsync_d_u_31;
    ::Il2CppObject* GlossaryRequested; // 0x40
    ::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitEntranceConfig* m_BattleEntranceConfig_k_u_BackingField; // 0x48
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* m_Player; // 0x50
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* m_Enemy; // 0x58
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* m_PlayerReady; // 0x60
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* m_EnemyReady; // 0x68
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* m_PreviewList; // 0x70
    ::RPG::Client::AnimatorButton* m_PlayerPanelButton; // 0x78
    ::RPG::Client::AnimatorButton* m_EnemyPanelButton; // 0x80
    ::KPDJMIAELEB* m_Preview; // 0x88
    ::LCADBHAAKCI* m_Resolving; // 0x90
    ::JPJLBAEHNAM* m_EnemyEntry; // 0x98
    ::OGOFAMDCBOC* m_PlayerEntry; // 0xA0
    ::CCPMBMBJFIB* m_AssignmentPresentation; // 0xA8
    ::Il2CppList<::BMMDNDJIFNH*>* m_PrepareActions; // 0xB0
    ::System::Boolean m_PrepareDeferred; // 0xB8
    ::System::Boolean m_GlossaryInputEnabled; // 0xB9
    ::std::uint8_t _tail_pad_0xBA[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFC02A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_GlossaryRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_GlossaryRequested { static constexpr ::std::uintptr_t rva = 0xDFBD980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_GlossaryRequested"; using Fn = Fn_add_GlossaryRequested; };
    ::System::Void add_GlossaryRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_ADD_GLOSSARYREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_ADD_GLOSSARYREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_GlossaryRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_GlossaryRequested { static constexpr ::std::uintptr_t rva = 0xDFBDA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_GlossaryRequested"; using Fn = Fn_remove_GlossaryRequested; };
    ::System::Void remove_GlossaryRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_REMOVE_GLOSSARYREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_REMOVE_GLOSSARYREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindGlossaryButtons = ::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::LuaControllerHandle*, const ::MethodInfo*);
    struct Hook_BindGlossaryButtons { static constexpr ::std::uintptr_t rva = 0xDFBDA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindGlossaryButtons"; using Fn = Fn_BindGlossaryButtons; };
    ::System::Void BindGlossaryButtons(::RPG::Client::DiceyDungeon::LuaControllerHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_BINDGLOSSARYBUTTONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::LuaControllerHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_BINDGLOSSARYBUTTONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGlossaryInputEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetGlossaryInputEnabled { static constexpr ::std::uintptr_t rva = 0xDFBDBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlossaryInputEnabled"; using Fn = Fn_SetGlossaryInputEnabled; };
    ::System::Void SetGlossaryInputEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_SETGLOSSARYINPUTENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_SETGLOSSARYINPUTENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CollectGlossaryIDs = ::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_CollectGlossaryIDs { static constexpr ::std::uintptr_t rva = 0xDFBDD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectGlossaryIDs"; using Fn = Fn_CollectGlossaryIDs; };
    ::System::Void CollectGlossaryIDs(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_COLLECTGLOSSARYIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_COLLECTGLOSSARYIDS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetAssignmentPresentation = ::System::Void (*)(void*, ::CCPMBMBJFIB*, const ::MethodInfo*);
    struct Hook_SetAssignmentPresentation { static constexpr ::std::uintptr_t rva = 0xDFBE250u; static constexpr int slot = 31; static constexpr ::std::string_view name = "SetAssignmentPresentation"; using Fn = Fn_SetAssignmentPresentation; };
    ::System::Void SetAssignmentPresentation(::CCPMBMBJFIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_SETASSIGNMENTPRESENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCPMBMBJFIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_SETASSIGNMENTPRESENTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetAssignmentPresentation(::CCPMBMBJFIB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation { static constexpr ::std::uintptr_t rva = 0xDFBE340u; static constexpr int slot = 32; static constexpr ::std::string_view name = "RPG.Client.DiceyDungeon.IDiceyDungeonAssignmentPresentationParticipant.CompleteAssignmentPresentation"; using Fn = Fn_RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation; };
    ::System::Void RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONASSIGNMENTPRESENTATIONPARTICIPANT_COMPLETEASSIGNMENTPRESENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONASSIGNMENTPRESENTATIONPARTICIPANT_COMPLETEASSIGNMENTPRESENTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_CompletePresentation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CompletePresentation { static constexpr ::std::uintptr_t rva = 0xDFBE390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompletePresentation"; using Fn = Fn_CompletePresentation; };
    ::System::Void CompletePresentation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_COMPLETEPRESENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_COMPLETEPRESENTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshPendingActions = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RefreshPendingActions { static constexpr ::std::uintptr_t rva = 0xDFBE420u; static constexpr int slot = 16; static constexpr ::std::string_view name = "RefreshPendingActions"; using Fn = Fn_RefreshPendingActions; };
    ::System::Void RefreshPendingActions(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_REFRESHPENDINGACTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_REFRESHPENDINGACTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshPendingActions(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_BeginPrepareEntrance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeginPrepareEntrance { static constexpr ::std::uintptr_t rva = 0xDFBE550u; static constexpr int slot = 17; static constexpr ::std::string_view name = "BeginPrepareEntrance"; using Fn = Fn_BeginPrepareEntrance; };
    ::System::Void BeginPrepareEntrance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_BEGINPREPAREENTRANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_BEGINPREPAREENTRANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BeginPrepareEntrance() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_PlayPrepareEntranceAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlayPrepareEntranceAsync { static constexpr ::std::uintptr_t rva = 0xDFBE690u; static constexpr int slot = 18; static constexpr ::std::string_view name = "PlayPrepareEntranceAsync"; using Fn = Fn_PlayPrepareEntranceAsync; };
    ::Cysharp::Threading::Tasks::UniTask PlayPrepareEntranceAsync(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_PLAYPREPAREENTRANCEASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_PLAYPREPAREENTRANCEASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_PlayPrepareEntranceAsync(::System::Threading::CancellationToken a1) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_CancelPrepareEntrance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelPrepareEntrance { static constexpr ::std::uintptr_t rva = 0xDFBE600u; static constexpr int slot = 19; static constexpr ::std::string_view name = "CancelPrepareEntrance"; using Fn = Fn_CancelPrepareEntrance; };
    ::System::Void CancelPrepareEntrance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_CANCELPREPAREENTRANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_CANCELPREPAREENTRANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CancelPrepareEntrance() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_ShowAssignPreview = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowAssignPreview { static constexpr ::std::uintptr_t rva = 0xDFBE740u; static constexpr int slot = 27; static constexpr ::std::string_view name = "ShowAssignPreview"; using Fn = Fn_ShowAssignPreview; };
    ::System::Void ShowAssignPreview(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_SHOWASSIGNPREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_SHOWASSIGNPREVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ShowAssignPreview(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_ClearAssignPreview = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClearAssignPreview { static constexpr ::std::uintptr_t rva = 0xDFBE7C0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "ClearAssignPreview"; using Fn = Fn_ClearAssignPreview; };
    ::System::Void ClearAssignPreview(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_CLEARASSIGNPREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_CLEARASSIGNPREVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearAssignPreview(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_HidePreviewItemBySourceSkillEffectID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HidePreviewItemBySourceSkillEffectID { static constexpr ::std::uintptr_t rva = 0xDFBE840u; static constexpr int slot = 29; static constexpr ::std::string_view name = "HidePreviewItemBySourceSkillEffectID"; using Fn = Fn_HidePreviewItemBySourceSkillEffectID; };
    ::System::Void HidePreviewItemBySourceSkillEffectID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_HIDEPREVIEWITEMBYSOURCESKILLEFFECTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_HIDEPREVIEWITEMBYSOURCESKILLEFFECTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HidePreviewItemBySourceSkillEffectID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_SweepRemainingPreviewItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SweepRemainingPreviewItems { static constexpr ::std::uintptr_t rva = 0xDFBE8A0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "SweepRemainingPreviewItems"; using Fn = Fn_SweepRemainingPreviewItems; };
    ::System::Void SweepRemainingPreviewItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_SWEEPREMAININGPREVIEWITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_SWEEPREMAININGPREVIEWITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SweepRemainingPreviewItems() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_PlaySkillHitQueuedAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlaySkillHitQueuedAsync { static constexpr ::std::uintptr_t rva = 0xDFBE900u; static constexpr int slot = 20; static constexpr ::std::string_view name = "PlaySkillHitQueuedAsync"; using Fn = Fn_PlaySkillHitQueuedAsync; };
    ::Cysharp::Threading::Tasks::UniTask PlaySkillHitQueuedAsync(::System::Int32 a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_PLAYSKILLHITQUEUEDASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_PLAYSKILLHITQUEUEDASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_PlaySkillHitQueuedAsync(::System::Int32 a1, ::System::Threading::CancellationToken a2) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2);
    }
    using Fn_get_BattleEntranceConfig = ::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitEntranceConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleEntranceConfig { static constexpr ::std::uintptr_t rva = 0xDFBEF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleEntranceConfig"; using Fn = Fn_get_BattleEntranceConfig; };
    ::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitEntranceConfig* get_BattleEntranceConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_GET_BATTLEENTRANCECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitEntranceConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_GET_BATTLEENTRANCECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleEntranceConfig = ::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitEntranceConfig*, const ::MethodInfo*);
    struct Hook_set_BattleEntranceConfig { static constexpr ::std::uintptr_t rva = 0xDFBEF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleEntranceConfig"; using Fn = Fn_set_BattleEntranceConfig; };
    ::System::Void set_BattleEntranceConfig(::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitEntranceConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_SET_BATTLEENTRANCECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitEntranceConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_SET_BATTLEENTRANCECONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnterResolvingLayoutAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_EnterResolvingLayoutAsync { static constexpr ::std::uintptr_t rva = 0xDFBEF80u; static constexpr int slot = 21; static constexpr ::std::string_view name = "EnterResolvingLayoutAsync"; using Fn = Fn_EnterResolvingLayoutAsync; };
    ::Cysharp::Threading::Tasks::UniTask EnterResolvingLayoutAsync(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_ENTERRESOLVINGLAYOUTASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_ENTERRESOLVINGLAYOUTASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_EnterResolvingLayoutAsync(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Threading::CancellationToken a2) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
    using Fn_RestorePreviewLayout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RestorePreviewLayout { static constexpr ::std::uintptr_t rva = 0xDFBF0C0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "RestorePreviewLayout"; using Fn = Fn_RestorePreviewLayout; };
    ::System::Void RestorePreviewLayout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_RESTOREPREVIEWLAYOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_RESTOREPREVIEWLAYOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RestorePreviewLayout() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_PlayResolvingAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::BMMDNDJIFNH*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlayResolvingAsync { static constexpr ::std::uintptr_t rva = 0xDFBF140u; static constexpr int slot = 23; static constexpr ::std::string_view name = "PlayResolvingAsync"; using Fn = Fn_PlayResolvingAsync; };
    ::Cysharp::Threading::Tasks::UniTask PlayResolvingAsync(::BMMDNDJIFNH* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_PLAYRESOLVINGASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::BMMDNDJIFNH*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_PLAYRESOLVINGASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_PlayResolvingAsync(::BMMDNDJIFNH* a1, ::System::Threading::CancellationToken a2) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2);
    }
    using Fn_PlayRemovingAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlayRemovingAsync { static constexpr ::std::uintptr_t rva = 0xDFBF270u; static constexpr int slot = 24; static constexpr ::std::string_view name = "PlayRemovingAsync"; using Fn = Fn_PlayRemovingAsync; };
    ::Cysharp::Threading::Tasks::UniTask PlayRemovingAsync(::System::Int32 a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_PLAYREMOVINGASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_PLAYREMOVINGASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_PlayRemovingAsync(::System::Int32 a1, ::System::Threading::CancellationToken a2) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 24, a1, a2);
    }
    using Fn_CompleteResolvedSkillHits = ::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*);
    struct Hook_CompleteResolvedSkillHits { static constexpr ::std::uintptr_t rva = 0xDFBF3A0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "CompleteResolvedSkillHits"; using Fn = Fn_CompleteResolvedSkillHits; };
    ::System::Void CompleteResolvedSkillHits(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_COMPLETERESOLVEDSKILLHITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_COMPLETERESOLVEDSKILLHITS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CompleteResolvedSkillHits(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_ResetResolvingState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetResolvingState { static constexpr ::std::uintptr_t rva = 0xDFBF410u; static constexpr int slot = 26; static constexpr ::std::string_view name = "ResetResolvingState"; using Fn = Fn_ResetResolvingState; };
    ::System::Void ResetResolvingState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_RESETRESOLVINGSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_RESETRESOLVINGSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetResolvingState() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDFBF470u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDFBF9C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_QueuePlayerEntry = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_m_QueuePlayerEntry { static constexpr ::std::uintptr_t rva = 0xDFBEA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_QueuePlayerEntry"; using Fn = Fn_m_QueuePlayerEntry; };
    ::Cysharp::Threading::Tasks::UniTask m_QueuePlayerEntry(::System::Int32 a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_QUEUEPLAYERENTRY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_QUEUEPLAYERENTRY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_PlayPlayerEntryAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, ::DCHMIMANDOP*, const ::MethodInfo*);
    struct Hook_m_PlayPlayerEntryAsync { static constexpr ::std::uintptr_t rva = 0xDFBFB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayPlayerEntryAsync"; using Fn = Fn_m_PlayPlayerEntryAsync; };
    ::Cysharp::Threading::Tasks::UniTask m_PlayPlayerEntryAsync(::System::Int32 a1, ::System::Threading::CancellationToken a2, ::DCHMIMANDOP* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_PLAYPLAYERENTRYASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, ::DCHMIMANDOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_PLAYPLAYERENTRYASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_FindPlayerEntryList = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_FindPlayerEntryList { static constexpr ::std::uintptr_t rva = 0xDFBFA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindPlayerEntryList"; using Fn = Fn_m_FindPlayerEntryList; };
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* m_FindPlayerEntryList(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_FINDPLAYERENTRYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_FINDPLAYERENTRYLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_QueueEnemyEntry = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_m_QueueEnemyEntry { static constexpr ::std::uintptr_t rva = 0xDFBEEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_QueueEnemyEntry"; using Fn = Fn_m_QueueEnemyEntry; };
    ::Cysharp::Threading::Tasks::UniTask m_QueueEnemyEntry(::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_QUEUEENEMYENTRY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_QUEUEENEMYENTRY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_InitializeLists = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitializeLists { static constexpr ::std::uintptr_t rva = 0xDFBF5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitializeLists"; using Fn = Fn_m_InitializeLists; };
    ::System::Void m_InitializeLists(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_INITIALIZELISTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_INITIALIZELISTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPlayerPanelClicked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnPlayerPanelClicked { static constexpr ::std::uintptr_t rva = 0xDFBFC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayerPanelClicked"; using Fn = Fn_m_OnPlayerPanelClicked; };
    ::System::Void m_OnPlayerPanelClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_ONPLAYERPANELCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_ONPLAYERPANELCLICKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEnemyPanelClicked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEnemyPanelClicked { static constexpr ::std::uintptr_t rva = 0xDFBFDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEnemyPanelClicked"; using Fn = Fn_m_OnEnemyPanelClicked; };
    ::System::Void m_OnEnemyPanelClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_ONENEMYPANELCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_ONENEMYPANELCLICKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshGlossaryInteractable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshGlossaryInteractable { static constexpr ::std::uintptr_t rva = 0xDFBDC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshGlossaryInteractable"; using Fn = Fn_m_RefreshGlossaryInteractable; };
    ::System::Void m_RefreshGlossaryInteractable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_REFRESHGLOSSARYINTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_REFRESHGLOSSARYINTERACTABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CanRequestGlossary = ::System::Boolean (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList*, const ::MethodInfo*);
    struct Hook_m_CanRequestGlossary { static constexpr ::std::uintptr_t rva = 0xDFBFD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanRequestGlossary"; using Fn = Fn_m_CanRequestGlossary; };
    ::System::Boolean m_CanRequestGlossary(::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_CANREQUESTGLOSSARY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_CANREQUESTGLOSSARY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HasVisibleGlossary = ::System::Boolean (*)(::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList*, const ::MethodInfo*);
    struct Hook_m_HasVisibleGlossary { static constexpr ::std::uintptr_t rva = 0xDFBFEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasVisibleGlossary"; using Fn = Fn_m_HasVisibleGlossary; };
    static ::System::Boolean m_HasVisibleGlossary(::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_HASVISIBLEGLOSSARY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_HASVISIBLEGLOSSARY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_InitializeResolving = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitializeResolving { static constexpr ::std::uintptr_t rva = 0xDFBF7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitializeResolving"; using Fn = Fn_m_InitializeResolving; };
    ::System::Void m_InitializeResolving(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_INITIALIZERESOLVING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_INITIALIZERESOLVING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonPendingActionView) == 0xC0, "MonoDiceyDungeonPendingActionView size mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionView, GlossaryRequested) == 0x40, "MonoDiceyDungeonPendingActionView.GlossaryRequested offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionView, m_BattleEntranceConfig_k_u_BackingField) == 0x48, "MonoDiceyDungeonPendingActionView.m_BattleEntranceConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionView, m_Player) == 0x50, "MonoDiceyDungeonPendingActionView.m_Player offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionView, m_Enemy) == 0x58, "MonoDiceyDungeonPendingActionView.m_Enemy offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionView, m_PlayerReady) == 0x60, "MonoDiceyDungeonPendingActionView.m_PlayerReady offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionView, m_EnemyReady) == 0x68, "MonoDiceyDungeonPendingActionView.m_EnemyReady offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionView, m_PreviewList) == 0x70, "MonoDiceyDungeonPendingActionView.m_PreviewList offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionView, m_PlayerPanelButton) == 0x78, "MonoDiceyDungeonPendingActionView.m_PlayerPanelButton offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionView, m_EnemyPanelButton) == 0x80, "MonoDiceyDungeonPendingActionView.m_EnemyPanelButton offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionView, m_Preview) == 0x88, "MonoDiceyDungeonPendingActionView.m_Preview offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionView, m_Resolving) == 0x90, "MonoDiceyDungeonPendingActionView.m_Resolving offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionView, m_EnemyEntry) == 0x98, "MonoDiceyDungeonPendingActionView.m_EnemyEntry offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionView, m_PlayerEntry) == 0xA0, "MonoDiceyDungeonPendingActionView.m_PlayerEntry offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionView, m_AssignmentPresentation) == 0xA8, "MonoDiceyDungeonPendingActionView.m_AssignmentPresentation offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionView, m_PrepareActions) == 0xB0, "MonoDiceyDungeonPendingActionView.m_PrepareActions offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionView, m_PrepareDeferred) == 0xB8, "MonoDiceyDungeonPendingActionView.m_PrepareDeferred offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionView, m_GlossaryInputEnabled) == 0xB9, "MonoDiceyDungeonPendingActionView.m_GlossaryInputEnabled offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon

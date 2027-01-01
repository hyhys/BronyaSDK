#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xDFA21A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_REFRESHCOMBATANT_OFFSET UNITYSDK_OFFSET(0xDF9DCE0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_REFRESHCHALLENGESTARPROGRESS_OFFSET UNITYSDK_OFFSET(0xDF9DE20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_REFRESHSHIELDSTACK_OFFSET UNITYSDK_OFFSET(0xDF9E620)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_REFRESHCHALLENGESTARPROGRESS_OFFSET_2 UNITYSDK_OFFSET(0xDF9DE70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_PLAYBUFFPURIFYASYNC_OFFSET UNITYSDK_OFFSET(0xDF9E690)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_RESTOREHEALTHIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xDF9E750)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_REFRESHDAMAGEPREVIEW_OFFSET UNITYSDK_OFFSET(0xDF9E7D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_PLAYDAMAGEASYNC_OFFSET UNITYSDK_OFFSET(0xDF9E870)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_SETCOMMANDSERVICE_OFFSET UNITYSDK_OFFSET(0xDF9E930)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_SETBATTLEVIEW_OFFSET UNITYSDK_OFFSET(0xDF9E980)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_PLAYHEALASYNC_OFFSET UNITYSDK_OFFSET(0xDF9E9D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_PLAYPURIFYASYNC_OFFSET UNITYSDK_OFFSET(0xDF9EA90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_PLAYDEFEATEDASYNC_OFFSET UNITYSDK_OFFSET(0xDF9EB20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_REFRESHHITJUMPTEXT_OFFSET UNITYSDK_OFFSET(0xDF9EBD0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_PLAYHITJUMPTEXTASYNC_OFFSET UNITYSDK_OFFSET(0xDF9F220)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_FINISHHITJUMPTEXTASYNC_OFFSET UNITYSDK_OFFSET(0xDF9F640)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_HIDEHITJUMPTEXT_OFFSET UNITYSDK_OFFSET(0xDF9FAB0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_SHOWCOMBO_OFFSET UNITYSDK_OFFSET(0xDF9FCE0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_HIDECOMBO_OFFSET UNITYSDK_OFFSET(0xDF9FE50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_REFRESHBUFFS_OFFSET UNITYSDK_OFFSET(0xDFA0030)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_SETASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFA00A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONASSIGNMENTPRESENTATIONPARTICIPANT_COMPLETEASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFA0420)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_COMPLETEHEALTHPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFA0470)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_SETINPUTENABLED_OFFSET UNITYSDK_OFFSET(0xDFA04E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_HANDLEBUFFDETAILBACKPRESSED_OFFSET UNITYSDK_OFFSET(0xDFA0750)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_PLAYBUFFREMOVINGASYNC_OFFSET UNITYSDK_OFFSET(0xDFA07C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDFA0860)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDFA1CD0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_GETJUMPTEXTITEMS_OFFSET UNITYSDK_OFFSET(0xDF9EDF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_GETACCUMULATEDDAMAGE_OFFSET UNITYSDK_OFFSET(0xDF9EE50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_CREATEJUMPTEXTITEMS_OFFSET UNITYSDK_OFFSET(0xDFA0DD0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_SETENEMYJUMPTEXTTRIGGERLISTENING_OFFSET UNITYSDK_OFFSET(0xDFA19C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_ONENEMYJUMPTEXTANIMATIONEVENT_OFFSET UNITYSDK_OFFSET(0xDFA1D60)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_ISPLAYERVICTORYPENDING_OFFSET UNITYSDK_OFFSET(0xDFA1F50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_GETCOMBATANT_OFFSET UNITYSDK_OFFSET(0xDF9DD50)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonCombatantView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86246u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DestroyCancellation = 0x40u;
    static constexpr ::std::size_t kField_m_Player = 0x48u;
    static constexpr ::std::size_t kField_m_Enemy = 0x50u;
    static constexpr ::std::size_t kField_m_ChallengeStarRoot = 0x58u;
    static constexpr ::std::size_t kField_m_ChallengeStars = 0x60u;
    static constexpr ::std::size_t kField_m_PlayerJumpTextItems = 0x68u;
    static constexpr ::std::size_t kField_m_EnemyJumpTextItems = 0x70u;
    static constexpr ::std::size_t kField_m_CommandService = 0x78u;
    static constexpr ::std::size_t kField_m_BattleView = 0x80u;
    static constexpr ::std::size_t kField_m_FinishBattleStarted = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFA21A0u;
    static constexpr ::std::uintptr_t kRva_RefreshCombatant = 0xDF9DCE0u;
    static constexpr int kSlot_RefreshCombatant = 16;
    static constexpr ::std::uintptr_t kRva_RefreshChallengeStarProgress = 0xDF9DE20u;
    static constexpr int kSlot_RefreshChallengeStarProgress = 18;
    static constexpr ::std::uintptr_t kRva_RefreshShieldStack = 0xDF9E620u;
    static constexpr int kSlot_RefreshShieldStack = 19;
    static constexpr ::std::uintptr_t kRva_m_RefreshChallengeStarProgress = 0xDF9DE70u;
    static constexpr ::std::uintptr_t kRva_PlayBuffPurifyAsync = 0xDF9E690u;
    static constexpr int kSlot_PlayBuffPurifyAsync = 32;
    static constexpr ::std::uintptr_t kRva_RestoreHealthImmediately = 0xDF9E750u;
    static constexpr int kSlot_RestoreHealthImmediately = 17;
    static constexpr ::std::uintptr_t kRva_RefreshDamagePreview = 0xDF9E7D0u;
    static constexpr int kSlot_RefreshDamagePreview = 20;
    static constexpr ::std::uintptr_t kRva_PlayDamageAsync = 0xDF9E870u;
    static constexpr int kSlot_PlayDamageAsync = 21;
    static constexpr ::std::uintptr_t kRva_SetCommandService = 0xDF9E930u;
    static constexpr ::std::uintptr_t kRva_SetBattleView = 0xDF9E980u;
    static constexpr ::std::uintptr_t kRva_PlayHealAsync = 0xDF9E9D0u;
    static constexpr int kSlot_PlayHealAsync = 22;
    static constexpr ::std::uintptr_t kRva_PlayPurifyAsync = 0xDF9EA90u;
    static constexpr int kSlot_PlayPurifyAsync = 23;
    static constexpr ::std::uintptr_t kRva_PlayDefeatedAsync = 0xDF9EB20u;
    static constexpr int kSlot_PlayDefeatedAsync = 24;
    static constexpr ::std::uintptr_t kRva_RefreshHitJumpText = 0xDF9EBD0u;
    static constexpr int kSlot_RefreshHitJumpText = 25;
    static constexpr ::std::uintptr_t kRva_PlayHitJumpTextAsync = 0xDF9F220u;
    static constexpr int kSlot_PlayHitJumpTextAsync = 26;
    static constexpr ::std::uintptr_t kRva_FinishHitJumpTextAsync = 0xDF9F640u;
    static constexpr int kSlot_FinishHitJumpTextAsync = 27;
    static constexpr ::std::uintptr_t kRva_HideHitJumpText = 0xDF9FAB0u;
    static constexpr int kSlot_HideHitJumpText = 28;
    static constexpr ::std::uintptr_t kRva_ShowCombo = 0xDF9FCE0u;
    static constexpr int kSlot_ShowCombo = 29;
    static constexpr ::std::uintptr_t kRva_HideCombo = 0xDF9FE50u;
    static constexpr int kSlot_HideCombo = 30;
    static constexpr ::std::uintptr_t kRva_RefreshBuffs = 0xDFA0030u;
    static constexpr int kSlot_RefreshBuffs = 31;
    static constexpr ::std::uintptr_t kRva_SetAssignmentPresentation = 0xDFA00A0u;
    static constexpr int kSlot_SetAssignmentPresentation = 34;
    static constexpr ::std::uintptr_t kRva_RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation = 0xDFA0420u;
    static constexpr int kSlot_RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation = 35;
    static constexpr ::std::uintptr_t kRva_CompleteHealthPresentation = 0xDFA0470u;
    static constexpr ::std::uintptr_t kRva_SetInputEnabled = 0xDFA04E0u;
    static constexpr ::std::uintptr_t kRva_HandleBuffDetailBackPressed = 0xDFA0750u;
    static constexpr ::std::uintptr_t kRva_PlayBuffRemovingAsync = 0xDFA07C0u;
    static constexpr int kSlot_PlayBuffRemovingAsync = 33;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDFA0860u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xDFA1CD0u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_m_GetJumpTextItems = 0xDF9EDF0u;
    static constexpr ::std::uintptr_t kRva_m_GetAccumulatedDamage = 0xDF9EE50u;
    static constexpr ::std::uintptr_t kRva_m_CreateJumpTextItems = 0xDFA0DD0u;
    static constexpr ::std::uintptr_t kRva_m_SetEnemyJumpTextTriggerListening = 0xDFA19C0u;
    static constexpr ::std::uintptr_t kRva_m_OnEnemyJumpTextAnimationEvent = 0xDFA1D60u;
    static constexpr ::std::uintptr_t kRva_m_IsPlayerVictoryPending = 0xDFA1F50u;
    static constexpr ::std::uintptr_t kRva_m_GetCombatant = 0xDF9DD50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonCombatantView_TypeDefinitionIndex = 86246u;
#pragma pack(push, 1)
class MonoDiceyDungeonCombatantView : public ::Sofa::BaseSofaControl {
public:
    using m_PlayDamageAsync_d_u_7 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCombatantView__m_PlayDamageAsync_d_u_7;
    using m_PlayDefeatedAsync_d_u_12 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCombatantView__m_PlayDefeatedAsync_d_u_12;
    ::System::Threading::CancellationTokenSource* m_DestroyCancellation; // 0x40
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCombatant* m_Player; // 0x48
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCombatant* m_Enemy; // 0x50
    ::UnityEngine::Transform* m_ChallengeStarRoot; // 0x58
    ::Il2CppArray<::RPG::Client::UIStateCtrl*>* m_ChallengeStars; // 0x60
    ::Il2CppDictionary<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType, ::NHLNHCDKLFM*>* m_PlayerJumpTextItems; // 0x68
    ::Il2CppDictionary<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType, ::NHLNHCDKLFM*>* m_EnemyJumpTextItems; // 0x70
    ::CBMMPGOFJCJ* m_CommandService; // 0x78
    ::JOALPINKAEF* m_BattleView; // 0x80
    ::System::Boolean m_FinishBattleStarted; // 0x88
    ::std::uint8_t _tail_pad_0x89[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFA21A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshCombatant = ::System::Void (*)(void*, ::DIPDHFPMIJG*, const ::MethodInfo*);
    struct Hook_RefreshCombatant { static constexpr ::std::uintptr_t rva = 0xDF9DCE0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "RefreshCombatant"; using Fn = Fn_RefreshCombatant; };
    ::System::Void RefreshCombatant(::DIPDHFPMIJG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_REFRESHCOMBATANT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DIPDHFPMIJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_REFRESHCOMBATANT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshCombatant(::DIPDHFPMIJG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_RefreshChallengeStarProgress = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshChallengeStarProgress { static constexpr ::std::uintptr_t rva = 0xDF9DE20u; static constexpr int slot = 18; static constexpr ::std::string_view name = "RefreshChallengeStarProgress"; using Fn = Fn_RefreshChallengeStarProgress; };
    ::System::Void RefreshChallengeStarProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_REFRESHCHALLENGESTARPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_REFRESHCHALLENGESTARPROGRESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshChallengeStarProgress() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_RefreshShieldStack = ::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, const ::MethodInfo*);
    struct Hook_RefreshShieldStack { static constexpr ::std::uintptr_t rva = 0xDF9E620u; static constexpr int slot = 19; static constexpr ::std::string_view name = "RefreshShieldStack"; using Fn = Fn_RefreshShieldStack; };
    ::System::Void RefreshShieldStack(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_REFRESHSHIELDSTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_REFRESHSHIELDSTACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshShieldStack(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    using Fn_m_RefreshChallengeStarProgress = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshChallengeStarProgress { static constexpr ::std::uintptr_t rva = 0xDF9DE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshChallengeStarProgress"; using Fn = Fn_m_RefreshChallengeStarProgress; };
    ::System::Void m_RefreshChallengeStarProgress(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_REFRESHCHALLENGESTARPROGRESS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_REFRESHCHALLENGESTARPROGRESS_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayBuffPurifyAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::Il2CppObject*, ::System::Threading::CancellationToken, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlayBuffPurifyAsync { static constexpr ::std::uintptr_t rva = 0xDF9E690u; static constexpr int slot = 32; static constexpr ::std::string_view name = "PlayBuffPurifyAsync"; using Fn = Fn_PlayBuffPurifyAsync; };
    ::Cysharp::Threading::Tasks::UniTask PlayBuffPurifyAsync(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::Il2CppObject* a2, ::System::Threading::CancellationToken a3, ::System::Threading::CancellationToken a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_PLAYBUFFPURIFYASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::Il2CppObject*, ::System::Threading::CancellationToken, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_PLAYBUFFPURIFYASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_PlayBuffPurifyAsync(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::Il2CppObject* a2, ::System::Threading::CancellationToken a3, ::System::Threading::CancellationToken a4) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 32, a1, a2, a3, a4);
    }
    using Fn_RestoreHealthImmediately = ::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_RestoreHealthImmediately { static constexpr ::std::uintptr_t rva = 0xDF9E750u; static constexpr int slot = 17; static constexpr ::std::string_view name = "RestoreHealthImmediately"; using Fn = Fn_RestoreHealthImmediately; };
    ::System::Void RestoreHealthImmediately(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_RESTOREHEALTHIMMEDIATELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_RESTOREHEALTHIMMEDIATELY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_RestoreHealthImmediately(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2, a3);
    }
    using Fn_RefreshDamagePreview = ::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RefreshDamagePreview { static constexpr ::std::uintptr_t rva = 0xDF9E7D0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "RefreshDamagePreview"; using Fn = Fn_RefreshDamagePreview; };
    ::System::Void RefreshDamagePreview(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_REFRESHDAMAGEPREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_REFRESHDAMAGEPREVIEW_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshDamagePreview(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppObject* a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3, a4, a5);
    }
    using Fn_PlayDamageAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::HMCPDGCDAPJ*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlayDamageAsync { static constexpr ::std::uintptr_t rva = 0xDF9E870u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PlayDamageAsync"; using Fn = Fn_PlayDamageAsync; };
    ::Cysharp::Threading::Tasks::UniTask PlayDamageAsync(::HMCPDGCDAPJ* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_PLAYDAMAGEASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::HMCPDGCDAPJ*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_PLAYDAMAGEASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_PlayDamageAsync(::HMCPDGCDAPJ* a1, ::System::Threading::CancellationToken a2) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
    using Fn_SetCommandService = ::System::Void (*)(void*, ::CBMMPGOFJCJ*, const ::MethodInfo*);
    struct Hook_SetCommandService { static constexpr ::std::uintptr_t rva = 0xDF9E930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCommandService"; using Fn = Fn_SetCommandService; };
    ::System::Void SetCommandService(::CBMMPGOFJCJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_SETCOMMANDSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CBMMPGOFJCJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_SETCOMMANDSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBattleView = ::System::Void (*)(void*, ::JOALPINKAEF*, const ::MethodInfo*);
    struct Hook_SetBattleView { static constexpr ::std::uintptr_t rva = 0xDF9E980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBattleView"; using Fn = Fn_SetBattleView; };
    ::System::Void SetBattleView(::JOALPINKAEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_SETBATTLEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JOALPINKAEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_SETBATTLEVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayHealAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlayHealAsync { static constexpr ::std::uintptr_t rva = 0xDF9E9D0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "PlayHealAsync"; using Fn = Fn_PlayHealAsync; };
    ::Cysharp::Threading::Tasks::UniTask PlayHealAsync(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_PLAYHEALASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_PLAYHEALASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_PlayHealAsync(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 22, a1, a2, a3);
    }
    using Fn_PlayPurifyAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlayPurifyAsync { static constexpr ::std::uintptr_t rva = 0xDF9EA90u; static constexpr int slot = 23; static constexpr ::std::string_view name = "PlayPurifyAsync"; using Fn = Fn_PlayPurifyAsync; };
    ::Cysharp::Threading::Tasks::UniTask PlayPurifyAsync(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_PLAYPURIFYASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_PLAYPURIFYASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_PlayPurifyAsync(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Threading::CancellationToken a2) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2);
    }
    using Fn_PlayDefeatedAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlayDefeatedAsync { static constexpr ::std::uintptr_t rva = 0xDF9EB20u; static constexpr int slot = 24; static constexpr ::std::string_view name = "PlayDefeatedAsync"; using Fn = Fn_PlayDefeatedAsync; };
    ::Cysharp::Threading::Tasks::UniTask PlayDefeatedAsync(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_PLAYDEFEATEDASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_PLAYDEFEATEDASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_PlayDefeatedAsync(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Threading::CancellationToken a2) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 24, a1, a2);
    }
    using Fn_RefreshHitJumpText = ::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::OIGNBOFHIMM*, const ::MethodInfo*);
    struct Hook_RefreshHitJumpText { static constexpr ::std::uintptr_t rva = 0xDF9EBD0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "RefreshHitJumpText"; using Fn = Fn_RefreshHitJumpText; };
    ::System::Void RefreshHitJumpText(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::OIGNBOFHIMM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_REFRESHHITJUMPTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::OIGNBOFHIMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_REFRESHHITJUMPTEXT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshHitJumpText(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::OIGNBOFHIMM* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1, a2);
    }
    using Fn_PlayHitJumpTextAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::OIGNBOFHIMM*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlayHitJumpTextAsync { static constexpr ::std::uintptr_t rva = 0xDF9F220u; static constexpr int slot = 26; static constexpr ::std::string_view name = "PlayHitJumpTextAsync"; using Fn = Fn_PlayHitJumpTextAsync; };
    ::Cysharp::Threading::Tasks::UniTask PlayHitJumpTextAsync(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::OIGNBOFHIMM* a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_PLAYHITJUMPTEXTASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::OIGNBOFHIMM*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_PLAYHITJUMPTEXTASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_PlayHitJumpTextAsync(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::OIGNBOFHIMM* a2, ::System::Threading::CancellationToken a3) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2, a3);
    }
    using Fn_FinishHitJumpTextAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_FinishHitJumpTextAsync { static constexpr ::std::uintptr_t rva = 0xDF9F640u; static constexpr int slot = 27; static constexpr ::std::string_view name = "FinishHitJumpTextAsync"; using Fn = Fn_FinishHitJumpTextAsync; };
    ::Cysharp::Threading::Tasks::UniTask FinishHitJumpTextAsync(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_FINISHHITJUMPTEXTASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_FINISHHITJUMPTEXTASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_FinishHitJumpTextAsync(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Threading::CancellationToken a2) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 27, a1, a2);
    }
    using Fn_HideHitJumpText = ::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*);
    struct Hook_HideHitJumpText { static constexpr ::std::uintptr_t rva = 0xDF9FAB0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "HideHitJumpText"; using Fn = Fn_HideHitJumpText; };
    ::System::Void HideHitJumpText(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_HIDEHITJUMPTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_HIDEHITJUMPTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HideHitJumpText(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_ShowCombo = ::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, const ::MethodInfo*);
    struct Hook_ShowCombo { static constexpr ::std::uintptr_t rva = 0xDF9FCE0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "ShowCombo"; using Fn = Fn_ShowCombo; };
    ::System::Void ShowCombo(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_SHOWCOMBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_SHOWCOMBO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ShowCombo(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2);
    }
    using Fn_HideCombo = ::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*);
    struct Hook_HideCombo { static constexpr ::std::uintptr_t rva = 0xDF9FE50u; static constexpr int slot = 30; static constexpr ::std::string_view name = "HideCombo"; using Fn = Fn_HideCombo; };
    ::System::Void HideCombo(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_HIDECOMBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_HIDECOMBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HideCombo(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_RefreshBuffs = ::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RefreshBuffs { static constexpr ::std::uintptr_t rva = 0xDFA0030u; static constexpr int slot = 31; static constexpr ::std::string_view name = "RefreshBuffs"; using Fn = Fn_RefreshBuffs; };
    ::System::Void RefreshBuffs(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_REFRESHBUFFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_REFRESHBUFFS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshBuffs(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1, a2);
    }
    using Fn_SetAssignmentPresentation = ::System::Void (*)(void*, ::CCPMBMBJFIB*, const ::MethodInfo*);
    struct Hook_SetAssignmentPresentation { static constexpr ::std::uintptr_t rva = 0xDFA00A0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "SetAssignmentPresentation"; using Fn = Fn_SetAssignmentPresentation; };
    ::System::Void SetAssignmentPresentation(::CCPMBMBJFIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_SETASSIGNMENTPRESENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCPMBMBJFIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_SETASSIGNMENTPRESENTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetAssignmentPresentation(::CCPMBMBJFIB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation { static constexpr ::std::uintptr_t rva = 0xDFA0420u; static constexpr int slot = 35; static constexpr ::std::string_view name = "RPG.Client.DiceyDungeon.IDiceyDungeonAssignmentPresentationParticipant.CompleteAssignmentPresentation"; using Fn = Fn_RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation; };
    ::System::Void RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONASSIGNMENTPRESENTATIONPARTICIPANT_COMPLETEASSIGNMENTPRESENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONASSIGNMENTPRESENTATIONPARTICIPANT_COMPLETEASSIGNMENTPRESENTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_CompleteHealthPresentation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CompleteHealthPresentation { static constexpr ::std::uintptr_t rva = 0xDFA0470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompleteHealthPresentation"; using Fn = Fn_CompleteHealthPresentation; };
    ::System::Void CompleteHealthPresentation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_COMPLETEHEALTHPRESENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_COMPLETEHEALTHPRESENTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetInputEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInputEnabled { static constexpr ::std::uintptr_t rva = 0xDFA04E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInputEnabled"; using Fn = Fn_SetInputEnabled; };
    ::System::Void SetInputEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_SETINPUTENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_SETINPUTENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleBuffDetailBackPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HandleBuffDetailBackPressed { static constexpr ::std::uintptr_t rva = 0xDFA0750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleBuffDetailBackPressed"; using Fn = Fn_HandleBuffDetailBackPressed; };
    ::System::Boolean HandleBuffDetailBackPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_HANDLEBUFFDETAILBACKPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_HANDLEBUFFDETAILBACKPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayBuffRemovingAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlayBuffRemovingAsync { static constexpr ::std::uintptr_t rva = 0xDFA07C0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "PlayBuffRemovingAsync"; using Fn = Fn_PlayBuffRemovingAsync; };
    ::Cysharp::Threading::Tasks::UniTask PlayBuffRemovingAsync(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_PLAYBUFFREMOVINGASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_PLAYBUFFREMOVINGASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_PlayBuffRemovingAsync(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 33, a1, a2, a3);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDFA0860u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDFA1CD0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_GetJumpTextItems = ::Il2CppDictionary<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType, ::NHLNHCDKLFM*>* (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*);
    struct Hook_m_GetJumpTextItems { static constexpr ::std::uintptr_t rva = 0xDF9EDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetJumpTextItems"; using Fn = Fn_m_GetJumpTextItems; };
    ::Il2CppDictionary<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType, ::NHLNHCDKLFM*>* m_GetJumpTextItems(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_GETJUMPTEXTITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType, ::NHLNHCDKLFM*>* (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_GETJUMPTEXTITEMS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAccumulatedDamage = ::System::Int32 (*)(::OIGNBOFHIMM*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType, const ::MethodInfo*);
    struct Hook_m_GetAccumulatedDamage { static constexpr ::std::uintptr_t rva = 0xDF9EE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAccumulatedDamage"; using Fn = Fn_m_GetAccumulatedDamage; };
    static ::System::Int32 m_GetAccumulatedDamage(::OIGNBOFHIMM* a1, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_GETACCUMULATEDDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::OIGNBOFHIMM*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_GETACCUMULATEDDAMAGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CreateJumpTextItems = ::Il2CppDictionary<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType, ::NHLNHCDKLFM*>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CreateJumpTextItems { static constexpr ::std::uintptr_t rva = 0xDFA0DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateJumpTextItems"; using Fn = Fn_m_CreateJumpTextItems; };
    ::Il2CppDictionary<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType, ::NHLNHCDKLFM*>* m_CreateJumpTextItems(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_CREATEJUMPTEXTITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType, ::NHLNHCDKLFM*>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_CREATEJUMPTEXTITEMS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetEnemyJumpTextTriggerListening = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetEnemyJumpTextTriggerListening { static constexpr ::std::uintptr_t rva = 0xDFA19C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetEnemyJumpTextTriggerListening"; using Fn = Fn_m_SetEnemyJumpTextTriggerListening; };
    ::System::Void m_SetEnemyJumpTextTriggerListening(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_SETENEMYJUMPTEXTTRIGGERLISTENING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_SETENEMYJUMPTEXTTRIGGERLISTENING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnEnemyJumpTextAnimationEvent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnEnemyJumpTextAnimationEvent { static constexpr ::std::uintptr_t rva = 0xDFA1D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEnemyJumpTextAnimationEvent"; using Fn = Fn_m_OnEnemyJumpTextAnimationEvent; };
    ::System::Void m_OnEnemyJumpTextAnimationEvent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_ONENEMYJUMPTEXTANIMATIONEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_ONENEMYJUMPTEXTANIMATIONEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsPlayerVictoryPending = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_m_IsPlayerVictoryPending { static constexpr ::std::uintptr_t rva = 0xDFA1F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsPlayerVictoryPending"; using Fn = Fn_m_IsPlayerVictoryPending; };
    static ::System::Boolean m_IsPlayerVictoryPending(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_ISPLAYERVICTORYPENDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_ISPLAYERVICTORYPENDING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_GetCombatant = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCombatant* (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*);
    struct Hook_m_GetCombatant { static constexpr ::std::uintptr_t rva = 0xDF9DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCombatant"; using Fn = Fn_m_GetCombatant; };
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCombatant* m_GetCombatant(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_GETCOMBATANT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::MonoDiceyDungeonCombatant* (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_GETCOMBATANT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonCombatantView) == 0x90, "MonoDiceyDungeonCombatantView size mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatantView, m_DestroyCancellation) == 0x40, "MonoDiceyDungeonCombatantView.m_DestroyCancellation offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatantView, m_Player) == 0x48, "MonoDiceyDungeonCombatantView.m_Player offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatantView, m_Enemy) == 0x50, "MonoDiceyDungeonCombatantView.m_Enemy offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatantView, m_ChallengeStarRoot) == 0x58, "MonoDiceyDungeonCombatantView.m_ChallengeStarRoot offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatantView, m_ChallengeStars) == 0x60, "MonoDiceyDungeonCombatantView.m_ChallengeStars offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatantView, m_PlayerJumpTextItems) == 0x68, "MonoDiceyDungeonCombatantView.m_PlayerJumpTextItems offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatantView, m_EnemyJumpTextItems) == 0x70, "MonoDiceyDungeonCombatantView.m_EnemyJumpTextItems offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatantView, m_CommandService) == 0x78, "MonoDiceyDungeonCombatantView.m_CommandService offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatantView, m_BattleView) == 0x80, "MonoDiceyDungeonCombatantView.m_BattleView offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatantView, m_FinishBattleStarted) == 0x88, "MonoDiceyDungeonCombatantView.m_FinishBattleStarted offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon

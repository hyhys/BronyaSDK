#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xDF89F70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_INITIALIZEASYNC_OFFSET UNITYSDK_OFFSET(0xDF87810)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_PLAYCOMPOSITION_OFFSET UNITYSDK_OFFSET(0xDF85E60)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_SETCOMBATANTCASTING_OFFSET UNITYSDK_OFFSET(0xDF886C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_SETCOMBATANTATTACKING_OFFSET UNITYSDK_OFFSET(0xDF88950)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_SETASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDF88A20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONASSIGNMENTPRESENTATIONPARTICIPANT_COMPLETEASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDF88A70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_COMPLETEHITPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDF88AC0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_PLAYHITANIMATION_OFFSET UNITYSDK_OFFSET(0xDF88B70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_PLAYHITANIMATION_OFFSET_2 UNITYSDK_OFFSET(0xDF88BF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_REGISTERASSIGNMENTHIT_OFFSET UNITYSDK_OFFSET(0xDF89390)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_FINISHASSIGNMENTHIT_OFFSET UNITYSDK_OFFSET(0xDF89750)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_FINISHASSIGNMENTHITAFTERASYNC_OFFSET UNITYSDK_OFFSET(0xDF89690)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_PLAYPLAYERKOANIMATION_OFFSET UNITYSDK_OFFSET(0xDF89900)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_PLAYPLAYERKOANIMATIONASYNC_OFFSET UNITYSDK_OFFSET(0xDF844F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_CLEARASYNC_OFFSET UNITYSDK_OFFSET(0xDF88180)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDF89A30)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDF89EF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_VALIDATEENVIRONMENT_OFFSET UNITYSDK_OFFSET(0xDF88010)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_SAMPLEIDLECOMPOSITION_OFFSET UNITYSDK_OFFSET(0xDF88520)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_HASCOMPOSITIONCLIP_OFFSET UNITYSDK_OFFSET(0xDF88610)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_GETMODEL_OFFSET UNITYSDK_OFFSET(0xDF888E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_RECYCLEHITEFFECTASYNC_OFFSET UNITYSDK_OFFSET(0xDF892B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_REFRESHCAMERAMASK_OFFSET UNITYSDK_OFFSET(0xDF885B0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonBattleUI3DPage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86369u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AssignmentPresentation = 0x40u;
    static constexpr ::std::size_t kField_m_AssignmentHitPlays = 0x48u;
    static constexpr ::std::size_t kField_m_HitRootVersion = 0x50u;
    static constexpr ::std::size_t kField_m_State = 0x58u;
    static constexpr ::std::size_t kField_m_HitEffects = 0x60u;
    static constexpr ::std::size_t kField_m_HitEffectLifetime = 0x68u;
    static constexpr ::std::size_t kField_m_PlayerTextEffectSlot = 0x70u;
    static constexpr ::std::size_t kField_m_PlayerEffectSlot = 0x78u;
    static constexpr ::std::size_t kField_m_EnemyTextEffectSlot = 0x80u;
    static constexpr ::std::size_t kField_m_EnemyEffectSlot = 0x88u;
    static constexpr ::std::size_t kField_m_CompositionAnimation = 0x90u;
    static constexpr ::std::size_t kField_m_CameraMask = 0x98u;
    static constexpr ::std::size_t kField_m_EnvironmentLoadMeta = 0xA0u;
    static constexpr ::std::size_t kField_m_PlayerModel = 0xA8u;
    static constexpr ::std::size_t kField_m_EnemyModel = 0xB0u;
    static constexpr ::std::size_t kField_m_RootAnimation = 0xB8u;
    static constexpr ::std::size_t kField_m_KOStarted = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF89F70u;
    static constexpr ::std::uintptr_t kRva_InitializeAsync = 0xDF87810u;
    static constexpr int kSlot_InitializeAsync = 17;
    static constexpr ::std::uintptr_t kRva_PlayComposition = 0xDF85E60u;
    static constexpr int kSlot_PlayComposition = 18;
    static constexpr ::std::uintptr_t kRva_SetCombatantCasting = 0xDF886C0u;
    static constexpr int kSlot_SetCombatantCasting = 19;
    static constexpr ::std::uintptr_t kRva_SetCombatantAttacking = 0xDF88950u;
    static constexpr int kSlot_SetCombatantAttacking = 20;
    static constexpr ::std::uintptr_t kRva_SetAssignmentPresentation = 0xDF88A20u;
    static constexpr int kSlot_SetAssignmentPresentation = 25;
    static constexpr ::std::uintptr_t kRva_RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation = 0xDF88A70u;
    static constexpr int kSlot_RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation = 26;
    static constexpr ::std::uintptr_t kRva_CompleteHitPresentation = 0xDF88AC0u;
    static constexpr int kSlot_CompleteHitPresentation = 16;
    static constexpr ::std::uintptr_t kRva_PlayHitAnimation = 0xDF88B70u;
    static constexpr ::std::uintptr_t kRva_PlayHitAnimation_2 = 0xDF88BF0u;
    static constexpr int kSlot_PlayHitAnimation_2 = 21;
    static constexpr ::std::uintptr_t kRva_m_RegisterAssignmentHit = 0xDF89390u;
    static constexpr ::std::uintptr_t kRva_m_FinishAssignmentHit = 0xDF89750u;
    static constexpr ::std::uintptr_t kRva_m_FinishAssignmentHitAfterAsync = 0xDF89690u;
    static constexpr ::std::uintptr_t kRva_PlayPlayerKOAnimation = 0xDF89900u;
    static constexpr int kSlot_PlayPlayerKOAnimation = 22;
    static constexpr ::std::uintptr_t kRva_PlayPlayerKOAnimationAsync = 0xDF844F0u;
    static constexpr int kSlot_PlayPlayerKOAnimationAsync = 23;
    static constexpr ::std::uintptr_t kRva_ClearAsync = 0xDF88180u;
    static constexpr int kSlot_ClearAsync = 24;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDF89A30u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xDF89EF0u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_m_ValidateEnvironment = 0xDF88010u;
    static constexpr ::std::uintptr_t kRva_m_SampleIdleComposition = 0xDF88520u;
    static constexpr ::std::uintptr_t kRva_m_HasCompositionClip = 0xDF88610u;
    static constexpr ::std::uintptr_t kRva_m_GetModel = 0xDF888E0u;
    static constexpr ::std::uintptr_t kRva_m_RecycleHitEffectAsync = 0xDF892B0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshCameraMask = 0xDF885B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonBattleUI3DPage_TypeDefinitionIndex = 86369u;
#pragma pack(push, 1)
class MonoDiceyDungeonBattleUI3DPage : public ::Sofa::BaseSofaControl {
public:
    using AssignmentHitPlay = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattleUI3DPage__AssignmentHitPlay;
    using u_u_c_u_DisplayClass9_0 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattleUI3DPage__u_u_c_u_DisplayClass9_0;
    using m_PlayPlayerKOAnimationAsync_d_u_13 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattleUI3DPage__m_PlayPlayerKOAnimationAsync_d_u_13;
    using u_u_FinishAssignmentHitAfterAsync_d_u_11 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattleUI3DPage__u_u_FinishAssignmentHitAfterAsync_d_u_11;
    using u_u_RecycleHitEffectAsync_d_u_21 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattleUI3DPage__u_u_RecycleHitEffectAsync_d_u_21;
    ::CCPMBMBJFIB* m_AssignmentPresentation; // 0x40
    ::Il2CppList<::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattleUI3DPage__AssignmentHitPlay*>* m_AssignmentHitPlays; // 0x48
    ::System::Int32 m_HitRootVersion; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::CPDMODOOAPP* m_State; // 0x58
    ::Il2CppList<::OOIJAHCJFPP*>* m_HitEffects; // 0x60
    ::System::Threading::CancellationTokenSource* m_HitEffectLifetime; // 0x68
    ::UnityEngine::Transform* m_PlayerTextEffectSlot; // 0x70
    ::UnityEngine::Transform* m_PlayerEffectSlot; // 0x78
    ::UnityEngine::Transform* m_EnemyTextEffectSlot; // 0x80
    ::UnityEngine::Transform* m_EnemyEffectSlot; // 0x88
    ::UnityEngine::Animation* m_CompositionAnimation; // 0x90
    ::RPG::CustomRP::CRPVirtualCameraMask* m_CameraMask; // 0x98
    ::RPG::Client::PrefabLoadMeta* m_EnvironmentLoadMeta; // 0xA0
    ::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DModelControl* m_PlayerModel; // 0xA8
    ::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DModelControl* m_EnemyModel; // 0xB0
    ::UnityEngine::Animation* m_RootAnimation; // 0xB8
    ::System::Boolean m_KOStarted; // 0xC0
    ::std::uint8_t _tail_pad_0xC1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF89F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitializeAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_InitializeAsync { static constexpr ::std::uintptr_t rva = 0xDF87810u; static constexpr int slot = 17; static constexpr ::std::string_view name = "InitializeAsync"; using Fn = Fn_InitializeAsync; };
    ::Cysharp::Threading::Tasks::UniTask InitializeAsync(::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_INITIALIZEASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_INITIALIZEASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_InitializeAsync(::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData* a1, ::System::Threading::CancellationToken a2) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_PlayComposition = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PlayComposition { static constexpr ::std::uintptr_t rva = 0xDF85E60u; static constexpr int slot = 18; static constexpr ::std::string_view name = "PlayComposition"; using Fn = Fn_PlayComposition; };
    ::System::Void PlayComposition(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_PLAYCOMPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_PLAYCOMPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PlayComposition(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_SetCombatantCasting = ::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCombatantCasting { static constexpr ::std::uintptr_t rva = 0xDF886C0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "SetCombatantCasting"; using Fn = Fn_SetCombatantCasting; };
    ::System::Void SetCombatantCasting(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_SETCOMBATANTCASTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_SETCOMBATANTCASTING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetCombatantCasting(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    using Fn_SetCombatantAttacking = ::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCombatantAttacking { static constexpr ::std::uintptr_t rva = 0xDF88950u; static constexpr int slot = 20; static constexpr ::std::string_view name = "SetCombatantAttacking"; using Fn = Fn_SetCombatantAttacking; };
    ::System::Void SetCombatantAttacking(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_SETCOMBATANTATTACKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_SETCOMBATANTATTACKING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetCombatantAttacking(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2);
    }
    using Fn_SetAssignmentPresentation = ::System::Void (*)(void*, ::CCPMBMBJFIB*, const ::MethodInfo*);
    struct Hook_SetAssignmentPresentation { static constexpr ::std::uintptr_t rva = 0xDF88A20u; static constexpr int slot = 25; static constexpr ::std::string_view name = "SetAssignmentPresentation"; using Fn = Fn_SetAssignmentPresentation; };
    ::System::Void SetAssignmentPresentation(::CCPMBMBJFIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_SETASSIGNMENTPRESENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCPMBMBJFIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_SETASSIGNMENTPRESENTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetAssignmentPresentation(::CCPMBMBJFIB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation { static constexpr ::std::uintptr_t rva = 0xDF88A70u; static constexpr int slot = 26; static constexpr ::std::string_view name = "RPG.Client.DiceyDungeon.IDiceyDungeonAssignmentPresentationParticipant.CompleteAssignmentPresentation"; using Fn = Fn_RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation; };
    ::System::Void RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONASSIGNMENTPRESENTATIONPARTICIPANT_COMPLETEASSIGNMENTPRESENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONASSIGNMENTPRESENTATIONPARTICIPANT_COMPLETEASSIGNMENTPRESENTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_CompleteHitPresentation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CompleteHitPresentation { static constexpr ::std::uintptr_t rva = 0xDF88AC0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "CompleteHitPresentation"; using Fn = Fn_CompleteHitPresentation; };
    ::System::Void CompleteHitPresentation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_COMPLETEHITPRESENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_COMPLETEHITPRESENTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CompleteHitPresentation() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_PlayHitAnimation = ::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PlayHitAnimation { static constexpr ::std::uintptr_t rva = 0xDF88B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayHitAnimation"; using Fn = Fn_PlayHitAnimation; };
    ::System::Void PlayHitAnimation(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_PLAYHITANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_PLAYHITANIMATION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PlayHitAnimation_2 = ::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PlayHitAnimation_2 { static constexpr ::std::uintptr_t rva = 0xDF88BF0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PlayHitAnimation"; using Fn = Fn_PlayHitAnimation_2; };
    ::System::Void PlayHitAnimation_2(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_PLAYHITANIMATION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_PLAYHITANIMATION_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_PlayHitAnimation_2(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2, a3);
    }
    using Fn_m_RegisterAssignmentHit = ::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattleUI3DPage__AssignmentHitPlay*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_RegisterAssignmentHit { static constexpr ::std::uintptr_t rva = 0xDF89390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterAssignmentHit"; using Fn = Fn_m_RegisterAssignmentHit; };
    ::System::Void m_RegisterAssignmentHit(::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattleUI3DPage__AssignmentHitPlay* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_REGISTERASSIGNMENTHIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattleUI3DPage__AssignmentHitPlay*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_REGISTERASSIGNMENTHIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_FinishAssignmentHit = ::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattleUI3DPage__AssignmentHitPlay*, const ::MethodInfo*);
    struct Hook_m_FinishAssignmentHit { static constexpr ::std::uintptr_t rva = 0xDF89750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinishAssignmentHit"; using Fn = Fn_m_FinishAssignmentHit; };
    ::System::Void m_FinishAssignmentHit(::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattleUI3DPage__AssignmentHitPlay* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_FINISHASSIGNMENTHIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattleUI3DPage__AssignmentHitPlay*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_FINISHASSIGNMENTHIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FinishAssignmentHitAfterAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattleUI3DPage__AssignmentHitPlay*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_m_FinishAssignmentHitAfterAsync { static constexpr ::std::uintptr_t rva = 0xDF89690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinishAssignmentHitAfterAsync"; using Fn = Fn_m_FinishAssignmentHitAfterAsync; };
    ::Cysharp::Threading::Tasks::UniTask m_FinishAssignmentHitAfterAsync(::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattleUI3DPage__AssignmentHitPlay* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_FINISHASSIGNMENTHITAFTERASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattleUI3DPage__AssignmentHitPlay*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_FINISHASSIGNMENTHITAFTERASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PlayPlayerKOAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayPlayerKOAnimation { static constexpr ::std::uintptr_t rva = 0xDF89900u; static constexpr int slot = 22; static constexpr ::std::string_view name = "PlayPlayerKOAnimation"; using Fn = Fn_PlayPlayerKOAnimation; };
    ::System::Void PlayPlayerKOAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_PLAYPLAYERKOANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_PLAYPLAYERKOANIMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PlayPlayerKOAnimation() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_PlayPlayerKOAnimationAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlayPlayerKOAnimationAsync { static constexpr ::std::uintptr_t rva = 0xDF844F0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "PlayPlayerKOAnimationAsync"; using Fn = Fn_PlayPlayerKOAnimationAsync; };
    ::Cysharp::Threading::Tasks::UniTask PlayPlayerKOAnimationAsync(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_PLAYPLAYERKOANIMATIONASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_PLAYPLAYERKOANIMATIONASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_PlayPlayerKOAnimationAsync(::System::Threading::CancellationToken a1) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_ClearAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_ClearAsync { static constexpr ::std::uintptr_t rva = 0xDF88180u; static constexpr int slot = 24; static constexpr ::std::string_view name = "ClearAsync"; using Fn = Fn_ClearAsync; };
    ::Cysharp::Threading::Tasks::UniTask ClearAsync(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_CLEARASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_CLEARASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_ClearAsync(::System::Threading::CancellationToken a1) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDF89A30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDF89EF0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_ValidateEnvironment = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ValidateEnvironment { static constexpr ::std::uintptr_t rva = 0xDF88010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ValidateEnvironment"; using Fn = Fn_m_ValidateEnvironment; };
    ::System::Boolean m_ValidateEnvironment(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_VALIDATEENVIRONMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_VALIDATEENVIRONMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SampleIdleComposition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SampleIdleComposition { static constexpr ::std::uintptr_t rva = 0xDF88520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SampleIdleComposition"; using Fn = Fn_m_SampleIdleComposition; };
    ::System::Void m_SampleIdleComposition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_SAMPLEIDLECOMPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_SAMPLEIDLECOMPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasCompositionClip = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_HasCompositionClip { static constexpr ::std::uintptr_t rva = 0xDF88610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasCompositionClip"; using Fn = Fn_m_HasCompositionClip; };
    ::System::Boolean m_HasCompositionClip(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_HASCOMPOSITIONCLIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_HASCOMPOSITIONCLIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetModel = ::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DModelControl* (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*);
    struct Hook_m_GetModel { static constexpr ::std::uintptr_t rva = 0xDF888E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetModel"; using Fn = Fn_m_GetModel; };
    ::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DModelControl* m_GetModel(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_GETMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DModelControl* (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_GETMODEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RecycleHitEffectAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::OOIJAHCJFPP*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_m_RecycleHitEffectAsync { static constexpr ::std::uintptr_t rva = 0xDF892B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecycleHitEffectAsync"; using Fn = Fn_m_RecycleHitEffectAsync; };
    ::Cysharp::Threading::Tasks::UniTask m_RecycleHitEffectAsync(::OOIJAHCJFPP* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_RECYCLEHITEFFECTASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::OOIJAHCJFPP*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_RECYCLEHITEFFECTASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RefreshCameraMask = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshCameraMask { static constexpr ::std::uintptr_t rva = 0xDF885B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshCameraMask"; using Fn = Fn_m_RefreshCameraMask; };
    ::System::Void m_RefreshCameraMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_REFRESHCAMERAMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_REFRESHCAMERAMASK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonBattleUI3DPage) == 0xC8, "MonoDiceyDungeonBattleUI3DPage size mismatch");
static_assert(offsetof(MonoDiceyDungeonBattleUI3DPage, m_AssignmentPresentation) == 0x40, "MonoDiceyDungeonBattleUI3DPage.m_AssignmentPresentation offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattleUI3DPage, m_AssignmentHitPlays) == 0x48, "MonoDiceyDungeonBattleUI3DPage.m_AssignmentHitPlays offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattleUI3DPage, m_HitRootVersion) == 0x50, "MonoDiceyDungeonBattleUI3DPage.m_HitRootVersion offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattleUI3DPage, m_State) == 0x58, "MonoDiceyDungeonBattleUI3DPage.m_State offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattleUI3DPage, m_HitEffects) == 0x60, "MonoDiceyDungeonBattleUI3DPage.m_HitEffects offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattleUI3DPage, m_HitEffectLifetime) == 0x68, "MonoDiceyDungeonBattleUI3DPage.m_HitEffectLifetime offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattleUI3DPage, m_PlayerTextEffectSlot) == 0x70, "MonoDiceyDungeonBattleUI3DPage.m_PlayerTextEffectSlot offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattleUI3DPage, m_PlayerEffectSlot) == 0x78, "MonoDiceyDungeonBattleUI3DPage.m_PlayerEffectSlot offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattleUI3DPage, m_EnemyTextEffectSlot) == 0x80, "MonoDiceyDungeonBattleUI3DPage.m_EnemyTextEffectSlot offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattleUI3DPage, m_EnemyEffectSlot) == 0x88, "MonoDiceyDungeonBattleUI3DPage.m_EnemyEffectSlot offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattleUI3DPage, m_CompositionAnimation) == 0x90, "MonoDiceyDungeonBattleUI3DPage.m_CompositionAnimation offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattleUI3DPage, m_CameraMask) == 0x98, "MonoDiceyDungeonBattleUI3DPage.m_CameraMask offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattleUI3DPage, m_EnvironmentLoadMeta) == 0xA0, "MonoDiceyDungeonBattleUI3DPage.m_EnvironmentLoadMeta offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattleUI3DPage, m_PlayerModel) == 0xA8, "MonoDiceyDungeonBattleUI3DPage.m_PlayerModel offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattleUI3DPage, m_EnemyModel) == 0xB0, "MonoDiceyDungeonBattleUI3DPage.m_EnemyModel offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattleUI3DPage, m_RootAnimation) == 0xB8, "MonoDiceyDungeonBattleUI3DPage.m_RootAnimation offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattleUI3DPage, m_KOStarted) == 0xC0, "MonoDiceyDungeonBattleUI3DPage.m_KOStarted offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon

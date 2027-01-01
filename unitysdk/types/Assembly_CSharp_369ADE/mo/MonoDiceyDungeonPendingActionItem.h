#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDFB6D00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xDFB41A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYREMOVINGASYNC_OFFSET UNITYSDK_OFFSET(0xDFB5260)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYFADEINASYNC_OFFSET UNITYSDK_OFFSET(0xDFB52E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYENEMYFADEINASYNC_OFFSET UNITYSDK_OFFSET(0xDFB5390)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_STOPENEMYFADEIN_OFFSET UNITYSDK_OFFSET(0xDFB5440)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_WAITENEMYFADEINASYNC_OFFSET UNITYSDK_OFFSET(0xDFB5500)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYPREVIEWFADEIN_OFFSET UNITYSDK_OFFSET(0xDFB55A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PREPAREBATTLEENTRANCE_OFFSET UNITYSDK_OFFSET(0xDFB56E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_SAMPLEBATTLEENTRANCE_OFFSET UNITYSDK_OFFSET(0xDFB5880)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYPREVIEWFADEOUTASYNC_OFFSET UNITYSDK_OFFSET(0xDFB59A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_SETASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFB5FF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_COMPLETEPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFB6040)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYCLIPUNTILINTERVALASYNC_OFFSET UNITYSDK_OFFSET(0xDFB6260)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYPRESENTATIONCLIP_OFFSET UNITYSDK_OFFSET(0xDFB5A40)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_FINISHPRESENTATIONAFTERASYNC_OFFSET UNITYSDK_OFFSET(0xDFB6300)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_COMPLETEINTERVALASYNC_OFFSET UNITYSDK_OFFSET(0xDFB63D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_TRYPLAYCLIPFROMBEGIN_OFFSET UNITYSDK_OFFSET(0xDFB5620)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_SETVISUALVISIBLE_OFFSET UNITYSDK_OFFSET(0xDFB6480)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYPREVIEWSTATE_OFFSET UNITYSDK_OFFSET(0xDFB6520)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_GETPREVIEWSTATE_OFFSET UNITYSDK_OFFSET(0xDFB66D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_RESETVIEW_OFFSET UNITYSDK_OFFSET(0xDFB4410)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xDFB6770)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_RESETVIEWDATA_OFFSET UNITYSDK_OFFSET(0xDFB4300)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0xDFB6940)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_GET_RECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xDFB69B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_SETUPTUTORIALDYNAMICKEY_OFFSET UNITYSDK_OFFSET(0xDFB44C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_SHOWNAMEVIEW_OFFSET UNITYSDK_OFFSET(0xDFB4540)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_RESETNAMEVIEW_OFFSET UNITYSDK_OFFSET(0xDFB67D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_SHOWSKILLHITINDEXVIEW_OFFSET UNITYSDK_OFFSET(0xDFB46F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_RESETSKILLHITINDEXVIEW_OFFSET UNITYSDK_OFFSET(0xDFB6830)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_SHOWACTIONEFFECTVIEW_OFFSET UNITYSDK_OFFSET(0xDFB47C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_RESETACTIONEFFECTVIEW_OFFSET UNITYSDK_OFFSET(0xDFB6890)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_GETENEMYSTATECTRL_OFFSET UNITYSDK_OFFSET(0xDFB6A20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_GETATTACKCOLORSTATECTRL_OFFSET UNITYSDK_OFFSET(0xDFB6AC0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDFB6B60)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonPendingActionItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86343u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AssignmentPresentation = 0x40u;
    static constexpr ::std::size_t kField_m_PresentationPlays = 0x48u;
    static constexpr ::std::size_t kField_m_PresentationVersion = 0x50u;
    static constexpr ::std::size_t kField_m_PresentationClip = 0x58u;
    static constexpr ::std::size_t kField_m_Data = 0x60u;
    static constexpr ::std::size_t kField_m_CanvasGroup = 0x68u;
    static constexpr ::std::size_t kField_m_NameText = 0x70u;
    static constexpr ::std::size_t kField_m_SkillHitIndexText = 0x78u;
    static constexpr ::std::size_t kField_m_TutorialNode = 0x80u;
    static constexpr ::std::size_t kField_m_DamageValueText = 0x88u;
    static constexpr ::std::size_t kField_m_RendDamageValueText = 0x90u;
    static constexpr ::std::size_t kField_m_BuffCountText = 0x98u;
    static constexpr ::std::size_t kField_m_ItemTypeState = 0xA0u;
    static constexpr ::std::size_t kField_m_EnemyState = 0xA8u;
    static constexpr ::std::size_t kField_m_EnemyStateResolved = 0xB0u;
    static constexpr ::std::size_t kField_m_AttackColorState = 0xB8u;
    static constexpr ::std::size_t kField_m_AttackColorStateResolved = 0xC0u;
    static constexpr ::std::size_t kField_m_PreviewState = 0xC8u;
    static constexpr ::std::size_t kField_m_PreviewStateResolved = 0xD0u;
    static constexpr ::std::size_t kField_m_RootAnimation = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFB6D00u;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xDFB41A0u;
    static constexpr ::std::uintptr_t kRva_PlayRemovingAsync = 0xDFB5260u;
    static constexpr ::std::uintptr_t kRva_PlayFadeInAsync = 0xDFB52E0u;
    static constexpr ::std::uintptr_t kRva_PlayEnemyFadeInAsync = 0xDFB5390u;
    static constexpr ::std::uintptr_t kRva_StopEnemyFadeIn = 0xDFB5440u;
    static constexpr ::std::uintptr_t kRva_WaitEnemyFadeInAsync = 0xDFB5500u;
    static constexpr ::std::uintptr_t kRva_PlayPreviewFadeIn = 0xDFB55A0u;
    static constexpr ::std::uintptr_t kRva_PrepareBattleEntrance = 0xDFB56E0u;
    static constexpr ::std::uintptr_t kRva_SampleBattleEntrance = 0xDFB5880u;
    static constexpr ::std::uintptr_t kRva_PlayPreviewFadeOutAsync = 0xDFB59A0u;
    static constexpr ::std::uintptr_t kRva_SetAssignmentPresentation = 0xDFB5FF0u;
    static constexpr ::std::uintptr_t kRva_CompletePresentation = 0xDFB6040u;
    static constexpr ::std::uintptr_t kRva_m_PlayClipUntilIntervalAsync = 0xDFB6260u;
    static constexpr ::std::uintptr_t kRva_m_PlayPresentationClip = 0xDFB5A40u;
    static constexpr ::std::uintptr_t kRva_m_FinishPresentationAfterAsync = 0xDFB6300u;
    static constexpr ::std::uintptr_t kRva_m_CompleteIntervalAsync = 0xDFB63D0u;
    static constexpr ::std::uintptr_t kRva_m_TryPlayClipFromBegin = 0xDFB5620u;
    static constexpr ::std::uintptr_t kRva_SetVisualVisible = 0xDFB6480u;
    static constexpr ::std::uintptr_t kRva_PlayPreviewState = 0xDFB6520u;
    static constexpr ::std::uintptr_t kRva_m_GetPreviewState = 0xDFB66D0u;
    static constexpr ::std::uintptr_t kRva_ResetView = 0xDFB4410u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xDFB6770u;
    static constexpr ::std::uintptr_t kRva_m_ResetViewData = 0xDFB4300u;
    static constexpr ::std::uintptr_t kRva_get_ItemID = 0xDFB6940u;
    static constexpr ::std::uintptr_t kRva_get_RectTransform = 0xDFB69B0u;
    static constexpr ::std::uintptr_t kRva_m_SetupTutorialDynamicKey = 0xDFB44C0u;
    static constexpr ::std::uintptr_t kRva_m_ShowNameView = 0xDFB4540u;
    static constexpr ::std::uintptr_t kRva_m_ResetNameView = 0xDFB67D0u;
    static constexpr ::std::uintptr_t kRva_m_ShowSkillHitIndexView = 0xDFB46F0u;
    static constexpr ::std::uintptr_t kRva_m_ResetSkillHitIndexView = 0xDFB6830u;
    static constexpr ::std::uintptr_t kRva_m_ShowActionEffectView = 0xDFB47C0u;
    static constexpr ::std::uintptr_t kRva_m_ResetActionEffectView = 0xDFB6890u;
    static constexpr ::std::uintptr_t kRva_m_GetEnemyStateCtrl = 0xDFB6A20u;
    static constexpr ::std::uintptr_t kRva_m_GetAttackColorStateCtrl = 0xDFB6AC0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDFB6B60u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonPendingActionItem_TypeDefinitionIndex = 86343u;
#pragma pack(push, 1)
class MonoDiceyDungeonPendingActionItem : public ::Sofa::BaseSofaControl {
public:
    using u_u_c_u_DisplayClass13_0 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionItem__u_u_c_u_DisplayClass13_0;
    using m_PlayEnemyFadeInAsync_d_u_3 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionItem__m_PlayEnemyFadeInAsync_d_u_3;
    using m_PlayFadeInAsync_d_u_2 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionItem__m_PlayFadeInAsync_d_u_2;
    using m_WaitEnemyFadeInAsync_d_u_5 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionItem__m_WaitEnemyFadeInAsync_d_u_5;
    using u_u_CompleteIntervalAsync_d_u_15 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionItem__u_u_CompleteIntervalAsync_d_u_15;
    using u_u_FinishPresentationAfterAsync_d_u_14 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionItem__u_u_FinishPresentationAfterAsync_d_u_14;
    ::CCPMBMBJFIB* m_AssignmentPresentation; // 0x40
    ::Il2CppList<::DCHMIMANDOP*>* m_PresentationPlays; // 0x48
    ::System::Int32 m_PresentationVersion; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::System::String* m_PresentationClip; // 0x58
    ::BMMDNDJIFNH* m_Data; // 0x60
    ::UnityEngine::CanvasGroup* m_CanvasGroup; // 0x68
    ::RPG::Client::LocalizedText* m_NameText; // 0x70
    ::RPG::Client::LocalizedText* m_SkillHitIndexText; // 0x78
    ::TutorialNode* m_TutorialNode; // 0x80
    ::RPG::Client::LocalizedText* m_DamageValueText; // 0x88
    ::RPG::Client::LocalizedText* m_RendDamageValueText; // 0x90
    ::RPG::Client::LocalizedText* m_BuffCountText; // 0x98
    ::RPG::Client::UIStateCtrl* m_ItemTypeState; // 0xA0
    ::RPG::Client::UIStateCtrl* m_EnemyState; // 0xA8
    ::System::Boolean m_EnemyStateResolved; // 0xB0
    ::std::uint8_t _pad_0xB1[0x7];
    ::RPG::Client::UIStateCtrl* m_AttackColorState; // 0xB8
    ::System::Boolean m_AttackColorStateResolved; // 0xC0
    ::std::uint8_t _pad_0xC1[0x7];
    ::RPG::Client::UIStateCtrl* m_PreviewState; // 0xC8
    ::System::Boolean m_PreviewStateResolved; // 0xD0
    ::std::uint8_t _pad_0xD1[0x7];
    ::UnityEngine::Animation* m_RootAnimation; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFB6D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupView = ::System::Void (*)(void*, ::BMMDNDJIFNH*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xDFB41A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(::BMMDNDJIFNH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMMDNDJIFNH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_SETUPVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayRemovingAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlayRemovingAsync { static constexpr ::std::uintptr_t rva = 0xDFB5260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayRemovingAsync"; using Fn = Fn_PlayRemovingAsync; };
    ::Cysharp::Threading::Tasks::UniTask PlayRemovingAsync(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYREMOVINGASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYREMOVINGASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayFadeInAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlayFadeInAsync { static constexpr ::std::uintptr_t rva = 0xDFB52E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFadeInAsync"; using Fn = Fn_PlayFadeInAsync; };
    ::Cysharp::Threading::Tasks::UniTask PlayFadeInAsync(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYFADEINASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYFADEINASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayEnemyFadeInAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlayEnemyFadeInAsync { static constexpr ::std::uintptr_t rva = 0xDFB5390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayEnemyFadeInAsync"; using Fn = Fn_PlayEnemyFadeInAsync; };
    ::Cysharp::Threading::Tasks::UniTask PlayEnemyFadeInAsync(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYENEMYFADEINASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYENEMYFADEINASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopEnemyFadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopEnemyFadeIn { static constexpr ::std::uintptr_t rva = 0xDFB5440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopEnemyFadeIn"; using Fn = Fn_StopEnemyFadeIn; };
    ::System::Void StopEnemyFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_STOPENEMYFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_STOPENEMYFADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WaitEnemyFadeInAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_WaitEnemyFadeInAsync { static constexpr ::std::uintptr_t rva = 0xDFB5500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitEnemyFadeInAsync"; using Fn = Fn_WaitEnemyFadeInAsync; };
    ::Cysharp::Threading::Tasks::UniTask WaitEnemyFadeInAsync(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_WAITENEMYFADEINASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_WAITENEMYFADEINASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayPreviewFadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayPreviewFadeIn { static constexpr ::std::uintptr_t rva = 0xDFB55A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayPreviewFadeIn"; using Fn = Fn_PlayPreviewFadeIn; };
    ::System::Void PlayPreviewFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYPREVIEWFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYPREVIEWFADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareBattleEntrance = ::UnityEngine::AnimationState* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PrepareBattleEntrance { static constexpr ::std::uintptr_t rva = 0xDFB56E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareBattleEntrance"; using Fn = Fn_PrepareBattleEntrance; };
    ::UnityEngine::AnimationState* PrepareBattleEntrance(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PREPAREBATTLEENTRANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationState* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PREPAREBATTLEENTRANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SampleBattleEntrance = ::System::Void (*)(void*, ::UnityEngine::AnimationState*, ::System::Single, const ::MethodInfo*);
    struct Hook_SampleBattleEntrance { static constexpr ::std::uintptr_t rva = 0xDFB5880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SampleBattleEntrance"; using Fn = Fn_SampleBattleEntrance; };
    ::System::Void SampleBattleEntrance(::UnityEngine::AnimationState* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_SAMPLEBATTLEENTRANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_SAMPLEBATTLEENTRANCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PlayPreviewFadeOutAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlayPreviewFadeOutAsync { static constexpr ::std::uintptr_t rva = 0xDFB59A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayPreviewFadeOutAsync"; using Fn = Fn_PlayPreviewFadeOutAsync; };
    ::Cysharp::Threading::Tasks::UniTask PlayPreviewFadeOutAsync(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYPREVIEWFADEOUTASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYPREVIEWFADEOUTASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAssignmentPresentation = ::System::Void (*)(void*, ::CCPMBMBJFIB*, const ::MethodInfo*);
    struct Hook_SetAssignmentPresentation { static constexpr ::std::uintptr_t rva = 0xDFB5FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAssignmentPresentation"; using Fn = Fn_SetAssignmentPresentation; };
    ::System::Void SetAssignmentPresentation(::CCPMBMBJFIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_SETASSIGNMENTPRESENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCPMBMBJFIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_SETASSIGNMENTPRESENTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompletePresentation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CompletePresentation { static constexpr ::std::uintptr_t rva = 0xDFB6040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompletePresentation"; using Fn = Fn_CompletePresentation; };
    ::System::Void CompletePresentation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_COMPLETEPRESENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_COMPLETEPRESENTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayClipUntilIntervalAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::String*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_m_PlayClipUntilIntervalAsync { static constexpr ::std::uintptr_t rva = 0xDFB6260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayClipUntilIntervalAsync"; using Fn = Fn_m_PlayClipUntilIntervalAsync; };
    ::Cysharp::Threading::Tasks::UniTask m_PlayClipUntilIntervalAsync(::System::String* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYCLIPUNTILINTERVALASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::String*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYCLIPUNTILINTERVALASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_PlayPresentationClip = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::String*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_m_PlayPresentationClip { static constexpr ::std::uintptr_t rva = 0xDFB5A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayPresentationClip"; using Fn = Fn_m_PlayPresentationClip; };
    ::Cysharp::Threading::Tasks::UniTask m_PlayPresentationClip(::System::String* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYPRESENTATIONCLIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::String*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYPRESENTATIONCLIP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_FinishPresentationAfterAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::DCHMIMANDOP*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_m_FinishPresentationAfterAsync { static constexpr ::std::uintptr_t rva = 0xDFB6300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinishPresentationAfterAsync"; using Fn = Fn_m_FinishPresentationAfterAsync; };
    ::Cysharp::Threading::Tasks::UniTask m_FinishPresentationAfterAsync(::DCHMIMANDOP* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_FINISHPRESENTATIONAFTERASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::DCHMIMANDOP*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_FINISHPRESENTATIONAFTERASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CompleteIntervalAsync = ::Cysharp::Threading::Tasks::UniTask (*)(::Cysharp::Threading::Tasks::UniTaskCompletionSource*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_m_CompleteIntervalAsync { static constexpr ::std::uintptr_t rva = 0xDFB63D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CompleteIntervalAsync"; using Fn = Fn_m_CompleteIntervalAsync; };
    static ::Cysharp::Threading::Tasks::UniTask m_CompleteIntervalAsync(::Cysharp::Threading::Tasks::UniTaskCompletionSource* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_COMPLETEINTERVALASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::Cysharp::Threading::Tasks::UniTaskCompletionSource*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_COMPLETEINTERVALASYNC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_TryPlayClipFromBegin = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_TryPlayClipFromBegin { static constexpr ::std::uintptr_t rva = 0xDFB5620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryPlayClipFromBegin"; using Fn = Fn_m_TryPlayClipFromBegin; };
    ::System::Boolean m_TryPlayClipFromBegin(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_TRYPLAYCLIPFROMBEGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_TRYPLAYCLIPFROMBEGIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetVisualVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVisualVisible { static constexpr ::std::uintptr_t rva = 0xDFB6480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVisualVisible"; using Fn = Fn_SetVisualVisible; };
    ::System::Void SetVisualVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_SETVISUALVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_SETVISUALVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayPreviewState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PlayPreviewState { static constexpr ::std::uintptr_t rva = 0xDFB6520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayPreviewState"; using Fn = Fn_PlayPreviewState; };
    ::System::Void PlayPreviewState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYPREVIEWSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYPREVIEWSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPreviewState = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetPreviewState { static constexpr ::std::uintptr_t rva = 0xDFB66D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPreviewState"; using Fn = Fn_m_GetPreviewState; };
    ::RPG::Client::UIStateCtrl* m_GetPreviewState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_GETPREVIEWSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_GETPREVIEWSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetView { static constexpr ::std::uintptr_t rva = 0xDFB4410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetView"; using Fn = Fn_ResetView; };
    ::System::Void ResetView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_RESETVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_RESETVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xDFB6770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetViewData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetViewData { static constexpr ::std::uintptr_t rva = 0xDFB4300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetViewData"; using Fn = Fn_m_ResetViewData; };
    ::System::Void m_ResetViewData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_RESETVIEWDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_RESETVIEWDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemID { static constexpr ::std::uintptr_t rva = 0xDFB6940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemID"; using Fn = Fn_get_ItemID; };
    ::System::Int32 get_ItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_GET_ITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_GET_ITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RectTransform = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RectTransform { static constexpr ::std::uintptr_t rva = 0xDFB69B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RectTransform"; using Fn = Fn_get_RectTransform; };
    ::UnityEngine::RectTransform* get_RectTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_GET_RECTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_GET_RECTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupTutorialDynamicKey = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupTutorialDynamicKey { static constexpr ::std::uintptr_t rva = 0xDFB44C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupTutorialDynamicKey"; using Fn = Fn_m_SetupTutorialDynamicKey; };
    ::System::Void m_SetupTutorialDynamicKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_SETUPTUTORIALDYNAMICKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_SETUPTUTORIALDYNAMICKEY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowNameView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowNameView { static constexpr ::std::uintptr_t rva = 0xDFB4540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowNameView"; using Fn = Fn_m_ShowNameView; };
    ::System::Void m_ShowNameView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_SHOWNAMEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_SHOWNAMEVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetNameView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetNameView { static constexpr ::std::uintptr_t rva = 0xDFB67D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetNameView"; using Fn = Fn_m_ResetNameView; };
    ::System::Void m_ResetNameView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_RESETNAMEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_RESETNAMEVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowSkillHitIndexView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowSkillHitIndexView { static constexpr ::std::uintptr_t rva = 0xDFB46F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowSkillHitIndexView"; using Fn = Fn_m_ShowSkillHitIndexView; };
    ::System::Void m_ShowSkillHitIndexView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_SHOWSKILLHITINDEXVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_SHOWSKILLHITINDEXVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetSkillHitIndexView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetSkillHitIndexView { static constexpr ::std::uintptr_t rva = 0xDFB6830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetSkillHitIndexView"; using Fn = Fn_m_ResetSkillHitIndexView; };
    ::System::Void m_ResetSkillHitIndexView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_RESETSKILLHITINDEXVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_RESETSKILLHITINDEXVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowActionEffectView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowActionEffectView { static constexpr ::std::uintptr_t rva = 0xDFB47C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowActionEffectView"; using Fn = Fn_m_ShowActionEffectView; };
    ::System::Void m_ShowActionEffectView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_SHOWACTIONEFFECTVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_SHOWACTIONEFFECTVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetActionEffectView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetActionEffectView { static constexpr ::std::uintptr_t rva = 0xDFB6890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetActionEffectView"; using Fn = Fn_m_ResetActionEffectView; };
    ::System::Void m_ResetActionEffectView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_RESETACTIONEFFECTVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_RESETACTIONEFFECTVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetEnemyStateCtrl = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetEnemyStateCtrl { static constexpr ::std::uintptr_t rva = 0xDFB6A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEnemyStateCtrl"; using Fn = Fn_m_GetEnemyStateCtrl; };
    ::RPG::Client::UIStateCtrl* m_GetEnemyStateCtrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_GETENEMYSTATECTRL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_GETENEMYSTATECTRL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAttackColorStateCtrl = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetAttackColorStateCtrl { static constexpr ::std::uintptr_t rva = 0xDFB6AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAttackColorStateCtrl"; using Fn = Fn_m_GetAttackColorStateCtrl; };
    ::RPG::Client::UIStateCtrl* m_GetAttackColorStateCtrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_GETATTACKCOLORSTATECTRL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_GETATTACKCOLORSTATECTRL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDFB6B60u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonPendingActionItem) == 0xE0, "MonoDiceyDungeonPendingActionItem size mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionItem, m_AssignmentPresentation) == 0x40, "MonoDiceyDungeonPendingActionItem.m_AssignmentPresentation offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionItem, m_PresentationPlays) == 0x48, "MonoDiceyDungeonPendingActionItem.m_PresentationPlays offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionItem, m_PresentationVersion) == 0x50, "MonoDiceyDungeonPendingActionItem.m_PresentationVersion offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionItem, m_PresentationClip) == 0x58, "MonoDiceyDungeonPendingActionItem.m_PresentationClip offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionItem, m_Data) == 0x60, "MonoDiceyDungeonPendingActionItem.m_Data offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionItem, m_CanvasGroup) == 0x68, "MonoDiceyDungeonPendingActionItem.m_CanvasGroup offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionItem, m_NameText) == 0x70, "MonoDiceyDungeonPendingActionItem.m_NameText offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionItem, m_SkillHitIndexText) == 0x78, "MonoDiceyDungeonPendingActionItem.m_SkillHitIndexText offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionItem, m_TutorialNode) == 0x80, "MonoDiceyDungeonPendingActionItem.m_TutorialNode offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionItem, m_DamageValueText) == 0x88, "MonoDiceyDungeonPendingActionItem.m_DamageValueText offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionItem, m_RendDamageValueText) == 0x90, "MonoDiceyDungeonPendingActionItem.m_RendDamageValueText offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionItem, m_BuffCountText) == 0x98, "MonoDiceyDungeonPendingActionItem.m_BuffCountText offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionItem, m_ItemTypeState) == 0xA0, "MonoDiceyDungeonPendingActionItem.m_ItemTypeState offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionItem, m_EnemyState) == 0xA8, "MonoDiceyDungeonPendingActionItem.m_EnemyState offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionItem, m_EnemyStateResolved) == 0xB0, "MonoDiceyDungeonPendingActionItem.m_EnemyStateResolved offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionItem, m_AttackColorState) == 0xB8, "MonoDiceyDungeonPendingActionItem.m_AttackColorState offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionItem, m_AttackColorStateResolved) == 0xC0, "MonoDiceyDungeonPendingActionItem.m_AttackColorStateResolved offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionItem, m_PreviewState) == 0xC8, "MonoDiceyDungeonPendingActionItem.m_PreviewState offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionItem, m_PreviewStateResolved) == 0xD0, "MonoDiceyDungeonPendingActionItem.m_PreviewStateResolved offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionItem, m_RootAnimation) == 0xD8, "MonoDiceyDungeonPendingActionItem.m_RootAnimation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/di/DiceyDungeonCamp.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTaskVoid.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_CTOR_OFFSET UNITYSDK_OFFSET(0xDF9D1F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_SETHPANIMATIONCONFIG_OFFSET UNITYSDK_OFFSET(0xDF979D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_UPDATE_OFFSET UNITYSDK_OFFSET(0xDF97A20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_SETHPANIMATIONTARGET_OFFSET UNITYSDK_OFFSET(0xDF98180)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_APPLYHPSLIDERVALUES_OFFSET UNITYSDK_OFFSET(0xDF97EF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REFRESHHPGLOWRANGES_OFFSET UNITYSDK_OFFSET(0xDF98580)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_COMPLETEHEALTHPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDF989C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_RESETHPANIMATION_OFFSET UNITYSDK_OFFSET(0xDF99120)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_QUEUEDAMAGEANIMATION_OFFSET UNITYSDK_OFFSET(0xDF991A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_FINISHASSIGNMENTHEALTHASYNC_OFFSET UNITYSDK_OFFSET(0xDF99570)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_STARTNEXTDAMAGEANIMATION_OFFSET UNITYSDK_OFFSET(0xDF99440)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_STARTDAMAGEANIMATION_OFFSET UNITYSDK_OFFSET(0xDF99600)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_FINISHDAMAGEANIMATION_OFFSET UNITYSDK_OFFSET(0xDF98120)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REMOVECANCELLEDDAMAGEANIMATIONS_OFFSET UNITYSDK_OFFSET(0xDF97BA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_CANCELDAMAGEANIMATIONS_OFFSET UNITYSDK_OFFSET(0xDF98B40)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_KEEPSDAMAGEANIMATION_OFFSET UNITYSDK_OFFSET(0xDF99A70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REFRESHCOMBATANT_OFFSET UNITYSDK_OFFSET(0xDF99C30)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REFRESHDAMAGEPREVIEW_OFFSET UNITYSDK_OFFSET(0xDF9A080)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REFRESHSHIELDSTACK_OFFSET UNITYSDK_OFFSET(0xDF9A3F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_PLAYSHIELDOUTASYNC_OFFSET UNITYSDK_OFFSET(0xDF9A520)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_HIDESHIELD_OFFSET UNITYSDK_OFFSET(0xDF9A590)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_RESTOREHEALTHIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xDF9A610)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_PLAYDAMAGEASYNC_OFFSET UNITYSDK_OFFSET(0xDF9A770)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REFRESHBUFFS_OFFSET UNITYSDK_OFFSET(0xDF9A7F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_SETBUFFDETAILSHORTCUTSIDE_OFFSET UNITYSDK_OFFSET(0xDF9AFC0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_SETBUFFDETAILSHORTCUTENABLED_OFFSET UNITYSDK_OFFSET(0xDF9B010)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_CLOSEBUFFDETAIL_OFFSET UNITYSDK_OFFSET(0xDF9B070)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_TRYHIDEBUFFDETAIL_OFFSET UNITYSDK_OFFSET(0xDF9B190)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_SETASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDF9B2A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_PLAYBUFFPURIFYASYNC_OFFSET UNITYSDK_OFFSET(0xDF9B440)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_PLAYPURIFYBANNERASYNC_OFFSET UNITYSDK_OFFSET(0xDF9BC60)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_WAITPURIFYBANNERASYNC_OFFSET UNITYSDK_OFFSET(0xDF9BF40)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xDF9BFE0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_PLAYBUFFREMOVINGASYNC_OFFSET UNITYSDK_OFFSET(0xDF9C190)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDF9C350)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDF9CA50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_APPLYHPVIEW_OFFSET UNITYSDK_OFFSET(0xDF99F50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_APPLYHPSTATE_OFFSET UNITYSDK_OFFSET(0xDF99890)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_CREATEBUFFITEM_OFFSET UNITYSDK_OFFSET(0xDF9CBE0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_SETPREGLOWRANGE_OFFSET UNITYSDK_OFFSET(0xDF987D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REFRESHBUFFITEMS_OFFSET UNITYSDK_OFFSET(0xDF9A890)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_ONBUFFITEMCLICKED_OFFSET UNITYSDK_OFFSET(0xDF9CDE0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_SHOWBUFFDETAIL_OFFSET UNITYSDK_OFFSET(0xDF9CE30)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_HIDEBUFFDETAIL_OFFSET UNITYSDK_OFFSET(0xDF9B110)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REFRESHBUFFDETAILENTRY_OFFSET UNITYSDK_OFFSET(0xDF9AE20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REFRESHBUFFDETAIL_OFFSET UNITYSDK_OFFSET(0xDF9AF30)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_ONGETBUFFDETAILITEM_OFFSET UNITYSDK_OFFSET(0xDF9D030)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REFRESHICONARROW_OFFSET UNITYSDK_OFFSET(0xDF9AD90)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonCombatant_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86237u;
    static constexpr ::std::size_t kSize = 0x1A8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DamageAnimations = 0x40u;
    static constexpr ::std::size_t kField_m_LatestDamage = 0x48u;
    static constexpr ::std::size_t kField_m_ActiveDamageCompletion = 0x50u;
    static constexpr ::std::size_t kField_m_ActiveDamageToken = 0x58u;
    static constexpr ::std::size_t kField_m_HpAnimationConfig = 0x60u;
    static constexpr ::std::size_t kField_m_HpAnimationStart = 0x68u;
    static constexpr ::std::size_t kField_m_HpAnimationTarget = 0x74u;
    static constexpr ::std::size_t kField_m_HpAnimationElapsed = 0x80u;
    static constexpr ::std::size_t kField_m_HpAnimationDuration = 0x84u;
    static constexpr ::std::size_t kField_m_CancellingDamageAnimations = 0x88u;
    static constexpr ::std::size_t kField_m_HpAnimationInitialized = 0x89u;
    static constexpr ::std::size_t kField_m_HpAnimating = 0x8Au;
    static constexpr ::std::size_t kField_m_AssignmentPresentation = 0x90u;
    static constexpr ::std::size_t kField_m_PurifyBannerAnimation = 0x98u;
    static constexpr ::std::size_t kField_m_PurifyBannerCancellation = 0xA0u;
    static constexpr ::std::size_t kField_m_PurifyBannerTask = 0xA8u;
    static constexpr ::std::size_t kField_m_Buffs = 0xB8u;
    static constexpr ::std::size_t kField_m_BuffItems = 0xC0u;
    static constexpr ::std::size_t kField_m_NameText = 0xC8u;
    static constexpr ::std::size_t kField_m_CurrentHPText = 0xD0u;
    static constexpr ::std::size_t kField_m_MaxHPText = 0xD8u;
    static constexpr ::std::size_t kField_m_TargetHealthSlider = 0xE0u;
    static constexpr ::std::size_t kField_m_SourceHpSlider = 0xE8u;
    static constexpr ::std::size_t kField_m_DotHpSlider = 0xF0u;
    static constexpr ::std::size_t kField_m_DamageState = 0xF8u;
    static constexpr ::std::size_t kField_m_FatalState = 0x100u;
    static constexpr ::std::size_t kField_m_ShieldRoot = 0x108u;
    static constexpr ::std::size_t kField_m_ShieldAnimation = 0x110u;
    static constexpr ::std::size_t kField_m_ShieldText = 0x118u;
    static constexpr ::std::size_t kField_m_ShieldStack = 0x120u;
    static constexpr ::std::size_t kField_m_DamageStateName = 0x128u;
    static constexpr ::std::size_t kField_m_FatalStateName = 0x130u;
    static constexpr ::std::size_t kField_m_SkillPreGlow = 0x138u;
    static constexpr ::std::size_t kField_m_DotPreGlow = 0x140u;
    static constexpr ::std::size_t kField_m_BuffListLoader = 0x148u;
    static constexpr ::std::size_t kField_m_BuffIconArrow = 0x150u;
    static constexpr ::std::size_t kField_m_BuffDetailPanel = 0x158u;
    static constexpr ::std::size_t kField_m_BuffDetailShortcutSide = 0x160u;
    static constexpr ::std::size_t kField_m_BuffDetailShortcutButton = 0x168u;
    static constexpr ::std::size_t kField_m_BuffDetailShortcutEnabled = 0x170u;
    static constexpr ::std::size_t kField_m_BuffDetailZone = 0x178u;
    static constexpr ::std::size_t kField_m_CloseBuffDetailButton = 0x180u;
    static constexpr ::std::size_t kField_m_BuffDetailListView = 0x188u;
    static constexpr ::std::size_t kField_m_BuffDetailScrollRect = 0x190u;
    static constexpr ::std::size_t kField_m_UnsubscribeCloseBuffDetail = 0x198u;
    static constexpr ::std::size_t kField_m_UnsubscribeBuffDetailShortcut = 0x1A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF9D1F0u;
    static constexpr ::std::uintptr_t kRva_SetHpAnimationConfig = 0xDF979D0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xDF97A20u;
    static constexpr ::std::uintptr_t kRva_m_SetHpAnimationTarget = 0xDF98180u;
    static constexpr ::std::uintptr_t kRva_m_ApplyHpSliderValues = 0xDF97EF0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshHpGlowRanges = 0xDF98580u;
    static constexpr ::std::uintptr_t kRva_CompleteHealthPresentation = 0xDF989C0u;
    static constexpr ::std::uintptr_t kRva_m_ResetHpAnimation = 0xDF99120u;
    static constexpr ::std::uintptr_t kRva_m_QueueDamageAnimation = 0xDF991A0u;
    static constexpr ::std::uintptr_t kRva_m_FinishAssignmentHealthAsync = 0xDF99570u;
    static constexpr ::std::uintptr_t kRva_m_StartNextDamageAnimation = 0xDF99440u;
    static constexpr ::std::uintptr_t kRva_m_StartDamageAnimation = 0xDF99600u;
    static constexpr ::std::uintptr_t kRva_m_FinishDamageAnimation = 0xDF98120u;
    static constexpr ::std::uintptr_t kRva_m_RemoveCancelledDamageAnimations = 0xDF97BA0u;
    static constexpr ::std::uintptr_t kRva_m_CancelDamageAnimations = 0xDF98B40u;
    static constexpr ::std::uintptr_t kRva_m_KeepsDamageAnimation = 0xDF99A70u;
    static constexpr ::std::uintptr_t kRva_RefreshCombatant = 0xDF99C30u;
    static constexpr ::std::uintptr_t kRva_RefreshDamagePreview = 0xDF9A080u;
    static constexpr ::std::uintptr_t kRva_RefreshShieldStack = 0xDF9A3F0u;
    static constexpr ::std::uintptr_t kRva_m_PlayShieldOutAsync = 0xDF9A520u;
    static constexpr ::std::uintptr_t kRva_m_HideShield = 0xDF9A590u;
    static constexpr ::std::uintptr_t kRva_RestoreHealthImmediately = 0xDF9A610u;
    static constexpr ::std::uintptr_t kRva_PlayDamageAsync = 0xDF9A770u;
    static constexpr ::std::uintptr_t kRva_RefreshBuffs = 0xDF9A7F0u;
    static constexpr ::std::uintptr_t kRva_SetBuffDetailShortcutSide = 0xDF9AFC0u;
    static constexpr ::std::uintptr_t kRva_SetBuffDetailShortcutEnabled = 0xDF9B010u;
    static constexpr ::std::uintptr_t kRva_CloseBuffDetail = 0xDF9B070u;
    static constexpr ::std::uintptr_t kRva_TryHideBuffDetail = 0xDF9B190u;
    static constexpr ::std::uintptr_t kRva_SetAssignmentPresentation = 0xDF9B2A0u;
    static constexpr ::std::uintptr_t kRva_PlayBuffPurifyAsync = 0xDF9B440u;
    static constexpr ::std::uintptr_t kRva_m_PlayPurifyBannerAsync = 0xDF9BC60u;
    static constexpr ::std::uintptr_t kRva_m_WaitPurifyBannerAsync = 0xDF9BF40u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xDF9BFE0u;
    static constexpr ::std::uintptr_t kRva_PlayBuffRemovingAsync = 0xDF9C190u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDF9C350u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xDF9CA50u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_m_ApplyHpView = 0xDF99F50u;
    static constexpr ::std::uintptr_t kRva_m_ApplyHpState = 0xDF99890u;
    static constexpr ::std::uintptr_t kRva_m_CreateBuffItem = 0xDF9CBE0u;
    static constexpr ::std::uintptr_t kRva_m_SetPreGlowRange = 0xDF987D0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshBuffItems = 0xDF9A890u;
    static constexpr ::std::uintptr_t kRva_m_OnBuffItemClicked = 0xDF9CDE0u;
    static constexpr ::std::uintptr_t kRva_m_ShowBuffDetail = 0xDF9CE30u;
    static constexpr ::std::uintptr_t kRva_m_HideBuffDetail = 0xDF9B110u;
    static constexpr ::std::uintptr_t kRva_m_RefreshBuffDetailEntry = 0xDF9AE20u;
    static constexpr ::std::uintptr_t kRva_m_RefreshBuffDetail = 0xDF9AF30u;
    static constexpr ::std::uintptr_t kRva_m_OnGetBuffDetailItem = 0xDF9D030u;
    static constexpr ::std::uintptr_t kRva_m_RefreshIconArrow = 0xDF9AD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonCombatant_TypeDefinitionIndex = 86237u;
#pragma pack(push, 1)
class MonoDiceyDungeonCombatant : public ::Sofa::BaseSofaControl {
public:
    using u_u_c = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCombatant__u_u_c;
    using u_u_c_u_DisplayClass42_0 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCombatant__u_u_c_u_DisplayClass42_0;
    using u_u_c_u_DisplayClass52_0 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCombatant__u_u_c_u_DisplayClass52_0;
    using u_u_c_u_DisplayClass52_1 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCombatant__u_u_c_u_DisplayClass52_1;
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCombatant__u_u_c_u_DisplayClass7_0;
    using u_u_FinishAssignmentHealthAsync_d_u_8 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCombatant__u_u_FinishAssignmentHealthAsync_d_u_8;
    using u_u_PlayShieldOutAsync_d_u_31 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCombatant__u_u_PlayShieldOutAsync_d_u_31;
    using u_u_WaitPurifyBannerAsync_d_u_43 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCombatant__u_u_WaitPurifyBannerAsync_d_u_43;
    ::Il2CppObject* m_DamageAnimations; // 0x40
    ::HMCPDGCDAPJ* m_LatestDamage; // 0x48
    ::Cysharp::Threading::Tasks::UniTaskCompletionSource* m_ActiveDamageCompletion; // 0x50
    ::System::Threading::CancellationToken m_ActiveDamageToken; // 0x58
    ::RPG::Client::DiceyDungeon::DiceyDungeonHpAnimationConfig* m_HpAnimationConfig; // 0x60
    ::UnityEngine::Vector3 m_HpAnimationStart; // 0x68
    ::UnityEngine::Vector3 m_HpAnimationTarget; // 0x74
    ::System::Single m_HpAnimationElapsed; // 0x80
    ::System::Single m_HpAnimationDuration; // 0x84
    ::System::Boolean m_CancellingDamageAnimations; // 0x88
    ::System::Boolean m_HpAnimationInitialized; // 0x89
    ::System::Boolean m_HpAnimating; // 0x8A
    ::std::uint8_t _pad_0x8B[0x5];
    ::CCPMBMBJFIB* m_AssignmentPresentation; // 0x90
    ::UnityEngine::Animation* m_PurifyBannerAnimation; // 0x98
    ::System::Threading::CancellationTokenSource* m_PurifyBannerCancellation; // 0xA0
    ::Cysharp::Threading::Tasks::UniTask m_PurifyBannerTask; // 0xA8
    ::Il2CppList<::MAFLALFABEB*>* m_Buffs; // 0xB8
    ::Il2CppList<::RPG::Client::DiceyDungeon::MonoDiceyDungeonBuffItem*>* m_BuffItems; // 0xC0
    ::RPG::Client::LocalizedText* m_NameText; // 0xC8
    ::RPG::Client::LocalizedText* m_CurrentHPText; // 0xD0
    ::RPG::Client::LocalizedText* m_MaxHPText; // 0xD8
    ::UnityEngine::UI::Slider* m_TargetHealthSlider; // 0xE0
    ::UnityEngine::UI::Slider* m_SourceHpSlider; // 0xE8
    ::UnityEngine::UI::Slider* m_DotHpSlider; // 0xF0
    ::RPG::Client::UIStateCtrl* m_DamageState; // 0xF8
    ::RPG::Client::UIStateCtrl* m_FatalState; // 0x100
    ::UnityEngine::Transform* m_ShieldRoot; // 0x108
    ::UnityEngine::Animation* m_ShieldAnimation; // 0x110
    ::RPG::Client::LocalizedText* m_ShieldText; // 0x118
    ::System::Int32 m_ShieldStack; // 0x120
    ::std::uint8_t _pad_0x124[0x4];
    ::System::String* m_DamageStateName; // 0x128
    ::System::String* m_FatalStateName; // 0x130
    ::UnityEngine::RectTransform* m_SkillPreGlow; // 0x138
    ::UnityEngine::RectTransform* m_DotPreGlow; // 0x140
    ::RPG::Client::PrefabLoadMeta* m_BuffListLoader; // 0x148
    ::UnityEngine::Transform* m_BuffIconArrow; // 0x150
    ::UnityEngine::Transform* m_BuffDetailPanel; // 0x158
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp m_BuffDetailShortcutSide; // 0x160
    ::std::uint8_t _pad_0x164[0x4];
    ::RPG::Client::AnimatorButton* m_BuffDetailShortcutButton; // 0x168
    ::System::Boolean m_BuffDetailShortcutEnabled; // 0x170
    ::std::uint8_t _pad_0x171[0x7];
    ::RPG::UINavigation::UINavigationZone* m_BuffDetailZone; // 0x178
    ::RPG::Client::AnimatorButton* m_CloseBuffDetailButton; // 0x180
    ::RPG::Client::ListView* m_BuffDetailListView; // 0x188
    ::UnityEngine::UI::ScrollRect* m_BuffDetailScrollRect; // 0x190
    ::System::Action* m_UnsubscribeCloseBuffDetail; // 0x198
    ::System::Action* m_UnsubscribeBuffDetailShortcut; // 0x1A0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF9D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetHpAnimationConfig = ::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonHpAnimationConfig*, const ::MethodInfo*);
    struct Hook_SetHpAnimationConfig { static constexpr ::std::uintptr_t rva = 0xDF979D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHpAnimationConfig"; using Fn = Fn_SetHpAnimationConfig; };
    ::System::Void SetHpAnimationConfig(::RPG::Client::DiceyDungeon::DiceyDungeonHpAnimationConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_SETHPANIMATIONCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonHpAnimationConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_SETHPANIMATIONCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xDF97A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetHpAnimationTarget = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_SetHpAnimationTarget { static constexpr ::std::uintptr_t rva = 0xDF98180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetHpAnimationTarget"; using Fn = Fn_m_SetHpAnimationTarget; };
    ::System::Void m_SetHpAnimationTarget(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_SETHPANIMATIONTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_SETHPANIMATIONTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ApplyHpSliderValues = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_ApplyHpSliderValues { static constexpr ::std::uintptr_t rva = 0xDF97EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyHpSliderValues"; using Fn = Fn_m_ApplyHpSliderValues; };
    ::System::Void m_ApplyHpSliderValues(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_APPLYHPSLIDERVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_APPLYHPSLIDERVALUES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshHpGlowRanges = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshHpGlowRanges { static constexpr ::std::uintptr_t rva = 0xDF98580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshHpGlowRanges"; using Fn = Fn_m_RefreshHpGlowRanges; };
    ::System::Void m_RefreshHpGlowRanges(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REFRESHHPGLOWRANGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REFRESHHPGLOWRANGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CompleteHealthPresentation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CompleteHealthPresentation { static constexpr ::std::uintptr_t rva = 0xDF989C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompleteHealthPresentation"; using Fn = Fn_CompleteHealthPresentation; };
    ::System::Void CompleteHealthPresentation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_COMPLETEHEALTHPRESENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_COMPLETEHEALTHPRESENTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetHpAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetHpAnimation { static constexpr ::std::uintptr_t rva = 0xDF99120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetHpAnimation"; using Fn = Fn_m_ResetHpAnimation; };
    ::System::Void m_ResetHpAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_RESETHPANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_RESETHPANIMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_QueueDamageAnimation = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::HMCPDGCDAPJ*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_m_QueueDamageAnimation { static constexpr ::std::uintptr_t rva = 0xDF991A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_QueueDamageAnimation"; using Fn = Fn_m_QueueDamageAnimation; };
    ::Cysharp::Threading::Tasks::UniTask m_QueueDamageAnimation(::HMCPDGCDAPJ* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_QUEUEDAMAGEANIMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::HMCPDGCDAPJ*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_QUEUEDAMAGEANIMATION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_FinishAssignmentHealthAsync = ::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, ::Cysharp::Threading::Tasks::UniTask, ::DCHMIMANDOP*, const ::MethodInfo*);
    struct Hook_m_FinishAssignmentHealthAsync { static constexpr ::std::uintptr_t rva = 0xDF99570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinishAssignmentHealthAsync"; using Fn = Fn_m_FinishAssignmentHealthAsync; };
    ::Cysharp::Threading::Tasks::UniTaskVoid m_FinishAssignmentHealthAsync(::Cysharp::Threading::Tasks::UniTask a1, ::DCHMIMANDOP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_FINISHASSIGNMENTHEALTHASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, ::Cysharp::Threading::Tasks::UniTask, ::DCHMIMANDOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_FINISHASSIGNMENTHEALTHASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_StartNextDamageAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartNextDamageAnimation { static constexpr ::std::uintptr_t rva = 0xDF99440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartNextDamageAnimation"; using Fn = Fn_m_StartNextDamageAnimation; };
    ::System::Void m_StartNextDamageAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_STARTNEXTDAMAGEANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_STARTNEXTDAMAGEANIMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartDamageAnimation = ::System::Void (*)(void*, ::HMCPDGCDAPJ*, const ::MethodInfo*);
    struct Hook_m_StartDamageAnimation { static constexpr ::std::uintptr_t rva = 0xDF99600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartDamageAnimation"; using Fn = Fn_m_StartDamageAnimation; };
    ::System::Void m_StartDamageAnimation(::HMCPDGCDAPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_STARTDAMAGEANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HMCPDGCDAPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_STARTDAMAGEANIMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FinishDamageAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FinishDamageAnimation { static constexpr ::std::uintptr_t rva = 0xDF98120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinishDamageAnimation"; using Fn = Fn_m_FinishDamageAnimation; };
    ::System::Void m_FinishDamageAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_FINISHDAMAGEANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_FINISHDAMAGEANIMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveCancelledDamageAnimations = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveCancelledDamageAnimations { static constexpr ::std::uintptr_t rva = 0xDF97BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveCancelledDamageAnimations"; using Fn = Fn_m_RemoveCancelledDamageAnimations; };
    ::System::Void m_RemoveCancelledDamageAnimations(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REMOVECANCELLEDDAMAGEANIMATIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REMOVECANCELLEDDAMAGEANIMATIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CancelDamageAnimations = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CancelDamageAnimations { static constexpr ::std::uintptr_t rva = 0xDF98B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CancelDamageAnimations"; using Fn = Fn_m_CancelDamageAnimations; };
    ::System::Void m_CancelDamageAnimations(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_CANCELDAMAGEANIMATIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_CANCELDAMAGEANIMATIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_KeepsDamageAnimation = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::String*, const ::MethodInfo*);
    struct Hook_m_KeepsDamageAnimation { static constexpr ::std::uintptr_t rva = 0xDF99A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_KeepsDamageAnimation"; using Fn = Fn_m_KeepsDamageAnimation; };
    ::System::Boolean m_KeepsDamageAnimation(::System::Int32 a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_KEEPSDAMAGEANIMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_KEEPSDAMAGEANIMATION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_RefreshCombatant = ::System::Void (*)(void*, ::DIPDHFPMIJG*, const ::MethodInfo*);
    struct Hook_RefreshCombatant { static constexpr ::std::uintptr_t rva = 0xDF99C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCombatant"; using Fn = Fn_RefreshCombatant; };
    ::System::Void RefreshCombatant(::DIPDHFPMIJG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REFRESHCOMBATANT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DIPDHFPMIJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REFRESHCOMBATANT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshDamagePreview = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RefreshDamagePreview { static constexpr ::std::uintptr_t rva = 0xDF9A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshDamagePreview"; using Fn = Fn_RefreshDamagePreview; };
    ::System::Void RefreshDamagePreview(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REFRESHDAMAGEPREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REFRESHDAMAGEPREVIEW_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RefreshShieldStack = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RefreshShieldStack { static constexpr ::std::uintptr_t rva = 0xDF9A3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshShieldStack"; using Fn = Fn_RefreshShieldStack; };
    ::System::Void RefreshShieldStack(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REFRESHSHIELDSTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REFRESHSHIELDSTACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlayShieldOutAsync = ::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayShieldOutAsync { static constexpr ::std::uintptr_t rva = 0xDF9A520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayShieldOutAsync"; using Fn = Fn_m_PlayShieldOutAsync; };
    ::Cysharp::Threading::Tasks::UniTaskVoid m_PlayShieldOutAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_PLAYSHIELDOUTASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_PLAYSHIELDOUTASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HideShield = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HideShield { static constexpr ::std::uintptr_t rva = 0xDF9A590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HideShield"; using Fn = Fn_m_HideShield; };
    ::System::Void m_HideShield(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_HIDESHIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_HIDESHIELD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RestoreHealthImmediately = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_RestoreHealthImmediately { static constexpr ::std::uintptr_t rva = 0xDF9A610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestoreHealthImmediately"; using Fn = Fn_RestoreHealthImmediately; };
    ::System::Void RestoreHealthImmediately(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_RESTOREHEALTHIMMEDIATELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_RESTOREHEALTHIMMEDIATELY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PlayDamageAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::HMCPDGCDAPJ*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlayDamageAsync { static constexpr ::std::uintptr_t rva = 0xDF9A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayDamageAsync"; using Fn = Fn_PlayDamageAsync; };
    ::Cysharp::Threading::Tasks::UniTask PlayDamageAsync(::HMCPDGCDAPJ* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_PLAYDAMAGEASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::HMCPDGCDAPJ*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_PLAYDAMAGEASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshBuffs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RefreshBuffs { static constexpr ::std::uintptr_t rva = 0xDF9A7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshBuffs"; using Fn = Fn_RefreshBuffs; };
    ::System::Void RefreshBuffs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REFRESHBUFFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REFRESHBUFFS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBuffDetailShortcutSide = ::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*);
    struct Hook_SetBuffDetailShortcutSide { static constexpr ::std::uintptr_t rva = 0xDF9AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBuffDetailShortcutSide"; using Fn = Fn_SetBuffDetailShortcutSide; };
    ::System::Void SetBuffDetailShortcutSide(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_SETBUFFDETAILSHORTCUTSIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_SETBUFFDETAILSHORTCUTSIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBuffDetailShortcutEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBuffDetailShortcutEnabled { static constexpr ::std::uintptr_t rva = 0xDF9B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBuffDetailShortcutEnabled"; using Fn = Fn_SetBuffDetailShortcutEnabled; };
    ::System::Void SetBuffDetailShortcutEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_SETBUFFDETAILSHORTCUTENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_SETBUFFDETAILSHORTCUTENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CloseBuffDetail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloseBuffDetail { static constexpr ::std::uintptr_t rva = 0xDF9B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseBuffDetail"; using Fn = Fn_CloseBuffDetail; };
    ::System::Void CloseBuffDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_CLOSEBUFFDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_CLOSEBUFFDETAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryHideBuffDetail = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryHideBuffDetail { static constexpr ::std::uintptr_t rva = 0xDF9B190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryHideBuffDetail"; using Fn = Fn_TryHideBuffDetail; };
    ::System::Boolean TryHideBuffDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_TRYHIDEBUFFDETAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_TRYHIDEBUFFDETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAssignmentPresentation = ::System::Void (*)(void*, ::CCPMBMBJFIB*, const ::MethodInfo*);
    struct Hook_SetAssignmentPresentation { static constexpr ::std::uintptr_t rva = 0xDF9B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAssignmentPresentation"; using Fn = Fn_SetAssignmentPresentation; };
    ::System::Void SetAssignmentPresentation(::CCPMBMBJFIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_SETASSIGNMENTPRESENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCPMBMBJFIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_SETASSIGNMENTPRESENTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayBuffPurifyAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::Il2CppObject*, ::System::Threading::CancellationToken, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlayBuffPurifyAsync { static constexpr ::std::uintptr_t rva = 0xDF9B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayBuffPurifyAsync"; using Fn = Fn_PlayBuffPurifyAsync; };
    ::Cysharp::Threading::Tasks::UniTask PlayBuffPurifyAsync(::Il2CppObject* a1, ::System::Threading::CancellationToken a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_PLAYBUFFPURIFYASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::Il2CppObject*, ::System::Threading::CancellationToken, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_PLAYBUFFPURIFYASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_PlayPurifyBannerAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_m_PlayPurifyBannerAsync { static constexpr ::std::uintptr_t rva = 0xDF9BC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayPurifyBannerAsync"; using Fn = Fn_m_PlayPurifyBannerAsync; };
    ::Cysharp::Threading::Tasks::UniTask m_PlayPurifyBannerAsync(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_PLAYPURIFYBANNERASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_PLAYPURIFYBANNERASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_WaitPurifyBannerAsync = ::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, ::DCHMIMANDOP*, ::System::Threading::CancellationTokenSource*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_WaitPurifyBannerAsync { static constexpr ::std::uintptr_t rva = 0xDF9BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_WaitPurifyBannerAsync"; using Fn = Fn_m_WaitPurifyBannerAsync; };
    ::Cysharp::Threading::Tasks::UniTaskVoid m_WaitPurifyBannerAsync(::DCHMIMANDOP* a1, ::System::Threading::CancellationTokenSource* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_WAITPURIFYBANNERASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, ::DCHMIMANDOP*, ::System::Threading::CancellationTokenSource*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_WAITPURIFYBANNERASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xDF9BFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayBuffRemovingAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlayBuffRemovingAsync { static constexpr ::std::uintptr_t rva = 0xDF9C190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayBuffRemovingAsync"; using Fn = Fn_PlayBuffRemovingAsync; };
    ::Cysharp::Threading::Tasks::UniTask PlayBuffRemovingAsync(::System::Int32 a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_PLAYBUFFREMOVINGASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_PLAYBUFFREMOVINGASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDF9C350u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDF9CA50u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_ApplyHpView = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::String*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_ApplyHpView { static constexpr ::std::uintptr_t rva = 0xDF99F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyHpView"; using Fn = Fn_m_ApplyHpView; };
    ::System::Void m_ApplyHpView(::System::Int32 a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, ::System::String* a5, ::System::String* a6, ::System::Single a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_APPLYHPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::String*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_APPLYHPVIEW_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_m_ApplyHpState = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ApplyHpState { static constexpr ::std::uintptr_t rva = 0xDF99890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyHpState"; using Fn = Fn_m_ApplyHpState; };
    ::System::Void m_ApplyHpState(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_APPLYHPSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_APPLYHPSTATE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_CreateBuffItem = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBuffItem* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateBuffItem { static constexpr ::std::uintptr_t rva = 0xDF9CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateBuffItem"; using Fn = Fn_m_CreateBuffItem; };
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBuffItem* m_CreateBuffItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_CREATEBUFFITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::MonoDiceyDungeonBuffItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_CREATEBUFFITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetPreGlowRange = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetPreGlowRange { static constexpr ::std::uintptr_t rva = 0xDF987D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetPreGlowRange"; using Fn = Fn_m_SetPreGlowRange; };
    ::System::Void m_SetPreGlowRange(::UnityEngine::RectTransform* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_SETPREGLOWRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_SETPREGLOWRANGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RefreshBuffItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshBuffItems { static constexpr ::std::uintptr_t rva = 0xDF9A890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshBuffItems"; using Fn = Fn_m_RefreshBuffItems; };
    ::System::Void m_RefreshBuffItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REFRESHBUFFITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REFRESHBUFFITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBuffItemClicked = ::System::Void (*)(void*, ::MAFLALFABEB*, const ::MethodInfo*);
    struct Hook_m_OnBuffItemClicked { static constexpr ::std::uintptr_t rva = 0xDF9CDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBuffItemClicked"; using Fn = Fn_m_OnBuffItemClicked; };
    ::System::Void m_OnBuffItemClicked(::MAFLALFABEB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_ONBUFFITEMCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MAFLALFABEB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_ONBUFFITEMCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowBuffDetail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowBuffDetail { static constexpr ::std::uintptr_t rva = 0xDF9CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowBuffDetail"; using Fn = Fn_m_ShowBuffDetail; };
    ::System::Void m_ShowBuffDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_SHOWBUFFDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_SHOWBUFFDETAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HideBuffDetail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HideBuffDetail { static constexpr ::std::uintptr_t rva = 0xDF9B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HideBuffDetail"; using Fn = Fn_m_HideBuffDetail; };
    ::System::Void m_HideBuffDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_HIDEBUFFDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_HIDEBUFFDETAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshBuffDetailEntry = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshBuffDetailEntry { static constexpr ::std::uintptr_t rva = 0xDF9AE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshBuffDetailEntry"; using Fn = Fn_m_RefreshBuffDetailEntry; };
    ::System::Void m_RefreshBuffDetailEntry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REFRESHBUFFDETAILENTRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REFRESHBUFFDETAILENTRY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshBuffDetail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshBuffDetail { static constexpr ::std::uintptr_t rva = 0xDF9AF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshBuffDetail"; using Fn = Fn_m_RefreshBuffDetail; };
    ::System::Void m_RefreshBuffDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REFRESHBUFFDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REFRESHBUFFDETAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetBuffDetailItem = ::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnGetBuffDetailItem { static constexpr ::std::uintptr_t rva = 0xDF9D030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetBuffDetailItem"; using Fn = Fn_m_OnGetBuffDetailItem; };
    ::UnityEngine::GameObject* m_OnGetBuffDetailItem(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_ONGETBUFFDETAILITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_ONGETBUFFDETAILITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshIconArrow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshIconArrow { static constexpr ::std::uintptr_t rva = 0xDF9AD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshIconArrow"; using Fn = Fn_m_RefreshIconArrow; };
    ::System::Void m_RefreshIconArrow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REFRESHICONARROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REFRESHICONARROW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonCombatant) == 0x1A8, "MonoDiceyDungeonCombatant size mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_DamageAnimations) == 0x40, "MonoDiceyDungeonCombatant.m_DamageAnimations offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_LatestDamage) == 0x48, "MonoDiceyDungeonCombatant.m_LatestDamage offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_ActiveDamageCompletion) == 0x50, "MonoDiceyDungeonCombatant.m_ActiveDamageCompletion offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_ActiveDamageToken) == 0x58, "MonoDiceyDungeonCombatant.m_ActiveDamageToken offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_HpAnimationConfig) == 0x60, "MonoDiceyDungeonCombatant.m_HpAnimationConfig offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_HpAnimationStart) == 0x68, "MonoDiceyDungeonCombatant.m_HpAnimationStart offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_HpAnimationTarget) == 0x74, "MonoDiceyDungeonCombatant.m_HpAnimationTarget offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_HpAnimationElapsed) == 0x80, "MonoDiceyDungeonCombatant.m_HpAnimationElapsed offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_HpAnimationDuration) == 0x84, "MonoDiceyDungeonCombatant.m_HpAnimationDuration offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_CancellingDamageAnimations) == 0x88, "MonoDiceyDungeonCombatant.m_CancellingDamageAnimations offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_HpAnimationInitialized) == 0x89, "MonoDiceyDungeonCombatant.m_HpAnimationInitialized offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_HpAnimating) == 0x8A, "MonoDiceyDungeonCombatant.m_HpAnimating offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_AssignmentPresentation) == 0x90, "MonoDiceyDungeonCombatant.m_AssignmentPresentation offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_PurifyBannerAnimation) == 0x98, "MonoDiceyDungeonCombatant.m_PurifyBannerAnimation offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_PurifyBannerCancellation) == 0xA0, "MonoDiceyDungeonCombatant.m_PurifyBannerCancellation offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_PurifyBannerTask) == 0xA8, "MonoDiceyDungeonCombatant.m_PurifyBannerTask offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_Buffs) == 0xB8, "MonoDiceyDungeonCombatant.m_Buffs offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_BuffItems) == 0xC0, "MonoDiceyDungeonCombatant.m_BuffItems offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_NameText) == 0xC8, "MonoDiceyDungeonCombatant.m_NameText offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_CurrentHPText) == 0xD0, "MonoDiceyDungeonCombatant.m_CurrentHPText offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_MaxHPText) == 0xD8, "MonoDiceyDungeonCombatant.m_MaxHPText offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_TargetHealthSlider) == 0xE0, "MonoDiceyDungeonCombatant.m_TargetHealthSlider offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_SourceHpSlider) == 0xE8, "MonoDiceyDungeonCombatant.m_SourceHpSlider offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_DotHpSlider) == 0xF0, "MonoDiceyDungeonCombatant.m_DotHpSlider offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_DamageState) == 0xF8, "MonoDiceyDungeonCombatant.m_DamageState offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_FatalState) == 0x100, "MonoDiceyDungeonCombatant.m_FatalState offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_ShieldRoot) == 0x108, "MonoDiceyDungeonCombatant.m_ShieldRoot offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_ShieldAnimation) == 0x110, "MonoDiceyDungeonCombatant.m_ShieldAnimation offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_ShieldText) == 0x118, "MonoDiceyDungeonCombatant.m_ShieldText offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_ShieldStack) == 0x120, "MonoDiceyDungeonCombatant.m_ShieldStack offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_DamageStateName) == 0x128, "MonoDiceyDungeonCombatant.m_DamageStateName offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_FatalStateName) == 0x130, "MonoDiceyDungeonCombatant.m_FatalStateName offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_SkillPreGlow) == 0x138, "MonoDiceyDungeonCombatant.m_SkillPreGlow offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_DotPreGlow) == 0x140, "MonoDiceyDungeonCombatant.m_DotPreGlow offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_BuffListLoader) == 0x148, "MonoDiceyDungeonCombatant.m_BuffListLoader offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_BuffIconArrow) == 0x150, "MonoDiceyDungeonCombatant.m_BuffIconArrow offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_BuffDetailPanel) == 0x158, "MonoDiceyDungeonCombatant.m_BuffDetailPanel offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_BuffDetailShortcutSide) == 0x160, "MonoDiceyDungeonCombatant.m_BuffDetailShortcutSide offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_BuffDetailShortcutButton) == 0x168, "MonoDiceyDungeonCombatant.m_BuffDetailShortcutButton offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_BuffDetailShortcutEnabled) == 0x170, "MonoDiceyDungeonCombatant.m_BuffDetailShortcutEnabled offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_BuffDetailZone) == 0x178, "MonoDiceyDungeonCombatant.m_BuffDetailZone offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_CloseBuffDetailButton) == 0x180, "MonoDiceyDungeonCombatant.m_CloseBuffDetailButton offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_BuffDetailListView) == 0x188, "MonoDiceyDungeonCombatant.m_BuffDetailListView offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_BuffDetailScrollRect) == 0x190, "MonoDiceyDungeonCombatant.m_BuffDetailScrollRect offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_UnsubscribeCloseBuffDetail) == 0x198, "MonoDiceyDungeonCombatant.m_UnsubscribeCloseBuffDetail offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant, m_UnsubscribeBuffDetailShortcut) == 0x1A0, "MonoDiceyDungeonCombatant.m_UnsubscribeBuffDetailShortcut offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon

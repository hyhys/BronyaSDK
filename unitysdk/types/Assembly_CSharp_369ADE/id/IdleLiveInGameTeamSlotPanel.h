#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/in/InGameTeamSlotUiData.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtSkillState.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD6BF6A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_AWAKE_OFFSET UNITYSDK_OFFSET(0xD6BCC50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_ENSURENODEINITIALIZED_OFFSET UNITYSDK_OFFSET(0xD6BCCA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD6BCEE0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_CLEARSKILL_OFFSET UNITYSDK_OFFSET(0xD6BD070)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_PLAYSTATEWITHDEADCHECK_OFFSET UNITYSDK_OFFSET(0xD6BD0D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_SETUPOCCUPIEDAVATAR_OFFSET UNITYSDK_OFFSET(0xD6BD180)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_REFRESHLEVEL_OFFSET UNITYSDK_OFFSET(0xD6BDA30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_REGISTEREVENTHANDLERS_OFFSET UNITYSDK_OFFSET(0xD6BD940)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_REMOVEEVENTHANDLERS_OFFSET UNITYSDK_OFFSET(0xD6BCF80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_TRYGETEVENTMGR_OFFSET UNITYSDK_OFFSET(0xD6BDD20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_ONCHARACTERCREATED_OFFSET UNITYSDK_OFFSET(0xD6BDEC0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_INITCTRLSKILL_OFFSET UNITYSDK_OFFSET(0xD6BE020)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_FINDAVATARTOINIT_OFFSET UNITYSDK_OFFSET(0xD6BD600)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_BINDENTITY_OFFSET UNITYSDK_OFFSET(0xD6BDFB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_INITBINDHPCHANGEREFRESHHP_OFFSET UNITYSDK_OFFSET(0xD6BE130)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_UPDATE_OFFSET UNITYSDK_OFFSET(0xD6BE4E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xD6BE5C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_UPDATECDVIEW_OFFSET UNITYSDK_OFFSET(0xD6BE560)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_UPDATESKILLCD_OFFSET UNITYSDK_OFFSET(0xD6BE990)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_PLAYSKILLCDENDHINTEFFECT_OFFSET UNITYSDK_OFFSET(0xD6BEC50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_UPDATESKILLSTATE_OFFSET UNITYSDK_OFFSET(0xD6BE8A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_REFRESHHPVIEW_OFFSET UNITYSDK_OFFSET(0xD6BE620)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_PLAYSKILLRESET_OFFSET UNITYSDK_OFFSET(0xD6BEEE0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_REFRESHONHPCHANGED_OFFSET UNITYSDK_OFFSET(0xD6BEF50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_REFRESHONMAXHPCHANGED_OFFSET UNITYSDK_OFFSET(0xD6BEFC0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_SETUPEMPTY_OFFSET UNITYSDK_OFFSET(0xD6BF030)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xD6BDCD0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_SETUPLOCKED_OFFSET UNITYSDK_OFFSET(0xD6BF130)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_GETCANMANUALUSESKILL_OFFSET UNITYSDK_OFFSET(0xD6BF190)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_SETINTERACTIVE_OFFSET UNITYSDK_OFFSET(0xD6BF1D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_ONCLICK_OFFSET UNITYSDK_OFFSET(0xD6BF280)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_INSERTSKILL_OFFSET UNITYSDK_OFFSET(0xD6BF470)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_ISAUTO_OFFSET UNITYSDK_OFFSET(0xD6BF370)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_REFRESHLEVEL_B_39_0_OFFSET UNITYSDK_OFFSET(0xD6BF6B0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveInGameTeamSlotPanel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78755u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UiStateCtrl = 0x18u;
    static constexpr ::std::size_t kField_m_AvatarIcon = 0x20u;
    static constexpr ::std::size_t kField_m_AvatarLevel = 0x28u;
    static constexpr ::std::size_t kField_m_Hp = 0x30u;
    static constexpr ::std::size_t kField_m_HpNode = 0x38u;
    static constexpr ::std::size_t kField_m_QuickUpgradeNode = 0x40u;
    static constexpr ::std::size_t kField_m_Cd = 0x48u;
    static constexpr ::std::size_t kField_m_ShowTeamEditPageBtn = 0x50u;
    static constexpr ::std::size_t kField_m_SkillAnim = 0x58u;
    static constexpr ::std::size_t kField_m_Root = 0x60u;
    static constexpr ::std::size_t kField_m_LastState = 0x68u;
    static constexpr ::std::size_t kField_m_CanManualUseSkill = 0x6Cu;
    static constexpr ::std::size_t kField_m_TeamSlotId = 0x70u;
    static constexpr ::std::size_t kField_m_AvatarId = 0x74u;
    static constexpr ::std::size_t kField_m_AvatarRuntimeId = 0x78u;
    static constexpr ::std::size_t kField_m_CurHp = 0x80u;
    static constexpr ::std::size_t kField_m_MaxHp = 0x88u;
    static constexpr ::std::size_t kField_m_EvtListenerRegistered = 0x90u;
    static constexpr ::std::size_t kField_m_IsOccupied = 0x91u;
    static constexpr ::std::size_t kField_m_Level = 0x94u;
    static constexpr ::std::size_t kField_m_CtrlSkill = 0x98u;
    static constexpr ::std::size_t kField_m_BackGroundSKill = 0xA0u;
    static constexpr ::std::size_t kField_m_DisplaySkill = 0xA8u;
    static constexpr ::std::size_t kField_m_IsAvatarDead = 0xB0u;
    static constexpr ::std::size_t kField_m_LastCD = 0xB8u;
    static constexpr ::std::size_t kField_m_IsShowHp = 0xC0u;
    static constexpr ::std::size_t kField_m_IsLastNeedHintSkillCdEnd = 0xC1u;
    static constexpr ::std::size_t kField_m_IsHpDirty = 0xC2u;
    static constexpr ::std::size_t kField_m_IsNodeInitialized = 0xC3u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6BF6A0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xD6BCC50u;
    static constexpr ::std::uintptr_t kRva_m_EnsureNodeInitialized = 0xD6BCCA0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xD6BCEE0u;
    static constexpr ::std::uintptr_t kRva_m_ClearSkill = 0xD6BD070u;
    static constexpr ::std::uintptr_t kRva_m_PlayStateWithDeadCheck = 0xD6BD0D0u;
    static constexpr ::std::uintptr_t kRva_SetupOccupiedAvatar = 0xD6BD180u;
    static constexpr ::std::uintptr_t kRva_RefreshLevel = 0xD6BDA30u;
    static constexpr ::std::uintptr_t kRva_m_RegisterEventHandlers = 0xD6BD940u;
    static constexpr ::std::uintptr_t kRva_m_RemoveEventHandlers = 0xD6BCF80u;
    static constexpr ::std::uintptr_t kRva_TryGetEventMgr = 0xD6BDD20u;
    static constexpr ::std::uintptr_t kRva_m_OnCharacterCreated = 0xD6BDEC0u;
    static constexpr ::std::uintptr_t kRva_m_InitCtrlSkill = 0xD6BE020u;
    static constexpr ::std::uintptr_t kRva_m_FindAvatarToInit = 0xD6BD600u;
    static constexpr ::std::uintptr_t kRva_m_BindEntity = 0xD6BDFB0u;
    static constexpr ::std::uintptr_t kRva_m_InitBindHpChangeRefreshHp = 0xD6BE130u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD6BE4E0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xD6BE5C0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateCdView = 0xD6BE560u;
    static constexpr ::std::uintptr_t kRva_m_UpdateSkillCd = 0xD6BE990u;
    static constexpr ::std::uintptr_t kRva_m_PlaySkillCdEndHintEffect = 0xD6BEC50u;
    static constexpr ::std::uintptr_t kRva_m_UpdateSkillState = 0xD6BE8A0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshHpView = 0xD6BE620u;
    static constexpr ::std::uintptr_t kRva_m_PlaySkillReset = 0xD6BEEE0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshOnHpChanged = 0xD6BEF50u;
    static constexpr ::std::uintptr_t kRva_m_RefreshOnMaxHpChanged = 0xD6BEFC0u;
    static constexpr ::std::uintptr_t kRva_SetupEmpty = 0xD6BF030u;
    static constexpr ::std::uintptr_t kRva_m_IsEmpty = 0xD6BDCD0u;
    static constexpr ::std::uintptr_t kRva_SetupLocked = 0xD6BF130u;
    static constexpr ::std::uintptr_t kRva_GetCanManualUseSkill = 0xD6BF190u;
    static constexpr ::std::uintptr_t kRva_SetInteractive = 0xD6BF1D0u;
    static constexpr ::std::uintptr_t kRva_OnClick = 0xD6BF280u;
    static constexpr ::std::uintptr_t kRva_InsertSkill = 0xD6BF470u;
    static constexpr ::std::uintptr_t kRva_m_IsAuto = 0xD6BF370u;
    static constexpr ::std::uintptr_t kRva_m_RefreshLevel_b_u_39_0 = 0xD6BF6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveInGameTeamSlotPanel_TypeDefinitionIndex = 78755u;
#pragma pack(push, 1)
class IdleLiveInGameTeamSlotPanel : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::UIStateCtrl* m_UiStateCtrl; // 0x18
    ::UnityEngine::UI::Image* m_AvatarIcon; // 0x20
    ::UnityEngine::UI::Text* m_AvatarLevel; // 0x28
    ::UnityEngine::UI::SmoothMask* m_Hp; // 0x30
    ::UnityEngine::RectTransform* m_HpNode; // 0x38
    ::UnityEngine::RectTransform* m_QuickUpgradeNode; // 0x40
    ::UnityEngine::UI::Image* m_Cd; // 0x48
    ::RPG::Client::AnimatorButton* m_ShowTeamEditPageBtn; // 0x50
    ::UnityEngine::Animation* m_SkillAnim; // 0x58
    ::UnityEngine::GameObject* m_Root; // 0x60
    ::RPG::GameCore::RtSkillState m_LastState; // 0x68
    ::System::Boolean m_CanManualUseSkill; // 0x6C
    ::std::uint8_t _pad_0x6D[0x3];
    ::System::UInt32 m_TeamSlotId; // 0x70
    ::System::UInt32 m_AvatarId; // 0x74
    ::System::UInt32 m_AvatarRuntimeId; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::RPG::GameCore::FixPoint m_CurHp; // 0x80
    ::RPG::GameCore::FixPoint m_MaxHp; // 0x88
    ::System::Boolean m_EvtListenerRegistered; // 0x90
    ::System::Boolean m_IsOccupied; // 0x91
    ::std::uint8_t _pad_0x92[0x2];
    ::System::Int32 m_Level; // 0x94
    ::CENEFPOMFKG* m_CtrlSkill; // 0x98
    ::CENEFPOMFKG* m_BackGroundSKill; // 0xA0
    ::CENEFPOMFKG* m_DisplaySkill; // 0xA8
    ::System::Boolean m_IsAvatarDead; // 0xB0
    ::std::uint8_t _pad_0xB1[0x7];
    ::RPG::GameCore::FixPoint m_LastCD; // 0xB8
    ::System::Boolean m_IsShowHp; // 0xC0
    ::System::Boolean m_IsLastNeedHintSkillCdEnd; // 0xC1
    ::System::Boolean m_IsHpDirty; // 0xC2
    ::System::Boolean m_IsNodeInitialized; // 0xC3
    ::std::uint8_t _tail_pad_0xC4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6BF6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xD6BCC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnsureNodeInitialized = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnsureNodeInitialized { static constexpr ::std::uintptr_t rva = 0xD6BCCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureNodeInitialized"; using Fn = Fn_m_EnsureNodeInitialized; };
    ::System::Void m_EnsureNodeInitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_ENSURENODEINITIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_ENSURENODEINITIALIZED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD6BCEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearSkill = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearSkill { static constexpr ::std::uintptr_t rva = 0xD6BD070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearSkill"; using Fn = Fn_m_ClearSkill; };
    ::System::Void m_ClearSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_CLEARSKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_CLEARSKILL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayStateWithDeadCheck = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_PlayStateWithDeadCheck { static constexpr ::std::uintptr_t rva = 0xD6BD0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayStateWithDeadCheck"; using Fn = Fn_m_PlayStateWithDeadCheck; };
    ::System::Void m_PlayStateWithDeadCheck(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_PLAYSTATEWITHDEADCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_PLAYSTATEWITHDEADCHECK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupOccupiedAvatar = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::InGameTeamSlotUiData, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetupOccupiedAvatar { static constexpr ::std::uintptr_t rva = 0xD6BD180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupOccupiedAvatar"; using Fn = Fn_SetupOccupiedAvatar; };
    ::System::Void SetupOccupiedAvatar(::RPG::Client::ActivityIdleLive::InGameTeamSlotUiData a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_SETUPOCCUPIEDAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::InGameTeamSlotUiData, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_SETUPOCCUPIEDAVATAR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshLevel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshLevel { static constexpr ::std::uintptr_t rva = 0xD6BDA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshLevel"; using Fn = Fn_RefreshLevel; };
    ::System::Void RefreshLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_REFRESHLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_REFRESHLEVEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterEventHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterEventHandlers { static constexpr ::std::uintptr_t rva = 0xD6BD940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterEventHandlers"; using Fn = Fn_m_RegisterEventHandlers; };
    ::System::Void m_RegisterEventHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_REGISTEREVENTHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_REGISTEREVENTHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveEventHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveEventHandlers { static constexpr ::std::uintptr_t rva = 0xD6BCF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveEventHandlers"; using Fn = Fn_m_RemoveEventHandlers; };
    ::System::Void m_RemoveEventHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_REMOVEEVENTHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_REMOVEEVENTHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetEventMgr = ::RPG::GameCore::EventManager* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetEventMgr { static constexpr ::std::uintptr_t rva = 0xD6BDD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetEventMgr"; using Fn = Fn_TryGetEventMgr; };
    ::RPG::GameCore::EventManager* TryGetEventMgr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_TRYGETEVENTMGR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_TRYGETEVENTMGR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCharacterCreated = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnCharacterCreated { static constexpr ::std::uintptr_t rva = 0xD6BDEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCharacterCreated"; using Fn = Fn_m_OnCharacterCreated; };
    ::System::Void m_OnCharacterCreated(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_ONCHARACTERCREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_ONCHARACTERCREATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitCtrlSkill = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_InitCtrlSkill { static constexpr ::std::uintptr_t rva = 0xD6BE020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCtrlSkill"; using Fn = Fn_m_InitCtrlSkill; };
    ::System::Void m_InitCtrlSkill(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_INITCTRLSKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_INITCTRLSKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FindAvatarToInit = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_FindAvatarToInit { static constexpr ::std::uintptr_t rva = 0xD6BD600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindAvatarToInit"; using Fn = Fn_m_FindAvatarToInit; };
    ::System::Void m_FindAvatarToInit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_FINDAVATARTOINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_FINDAVATARTOINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_BindEntity { static constexpr ::std::uintptr_t rva = 0xD6BDFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindEntity"; using Fn = Fn_m_BindEntity; };
    ::System::Void m_BindEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_BINDENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_BINDENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitBindHpChangeRefreshHp = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_InitBindHpChangeRefreshHp { static constexpr ::std::uintptr_t rva = 0xD6BE130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitBindHpChangeRefreshHp"; using Fn = Fn_m_InitBindHpChangeRefreshHp; };
    ::System::Void m_InitBindHpChangeRefreshHp(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_INITBINDHPCHANGEREFRESHHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_INITBINDHPCHANGEREFRESHHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD6BE4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xD6BE5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateCdView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateCdView { static constexpr ::std::uintptr_t rva = 0xD6BE560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateCdView"; using Fn = Fn_m_UpdateCdView; };
    ::System::Void m_UpdateCdView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_UPDATECDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_UPDATECDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateSkillCd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateSkillCd { static constexpr ::std::uintptr_t rva = 0xD6BE990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateSkillCd"; using Fn = Fn_m_UpdateSkillCd; };
    ::System::Void m_UpdateSkillCd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_UPDATESKILLCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_UPDATESKILLCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlaySkillCdEndHintEffect = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_m_PlaySkillCdEndHintEffect { static constexpr ::std::uintptr_t rva = 0xD6BEC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlaySkillCdEndHintEffect"; using Fn = Fn_m_PlaySkillCdEndHintEffect; };
    ::System::Void m_PlaySkillCdEndHintEffect(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_PLAYSKILLCDENDHINTEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_PLAYSKILLCDENDHINTEFFECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateSkillState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateSkillState { static constexpr ::std::uintptr_t rva = 0xD6BE8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateSkillState"; using Fn = Fn_m_UpdateSkillState; };
    ::System::Void m_UpdateSkillState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_UPDATESKILLSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_UPDATESKILLSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshHpView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshHpView { static constexpr ::std::uintptr_t rva = 0xD6BE620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshHpView"; using Fn = Fn_m_RefreshHpView; };
    ::System::Void m_RefreshHpView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_REFRESHHPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_REFRESHHPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlaySkillReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlaySkillReset { static constexpr ::std::uintptr_t rva = 0xD6BEEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlaySkillReset"; using Fn = Fn_m_PlaySkillReset; };
    ::System::Void m_PlaySkillReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_PLAYSKILLRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_PLAYSKILLRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshOnHpChanged = ::System::Void (*)(void*, ::OIKDEOMMOAM*, const ::MethodInfo*);
    struct Hook_m_RefreshOnHpChanged { static constexpr ::std::uintptr_t rva = 0xD6BEF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshOnHpChanged"; using Fn = Fn_m_RefreshOnHpChanged; };
    ::System::Void m_RefreshOnHpChanged(::OIKDEOMMOAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_REFRESHONHPCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIKDEOMMOAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_REFRESHONHPCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshOnMaxHpChanged = ::System::Void (*)(void*, ::OIKDEOMMOAM*, const ::MethodInfo*);
    struct Hook_m_RefreshOnMaxHpChanged { static constexpr ::std::uintptr_t rva = 0xD6BEFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshOnMaxHpChanged"; using Fn = Fn_m_RefreshOnMaxHpChanged; };
    ::System::Void m_RefreshOnMaxHpChanged(::OIKDEOMMOAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_REFRESHONMAXHPCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIKDEOMMOAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_REFRESHONMAXHPCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupEmpty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupEmpty { static constexpr ::std::uintptr_t rva = 0xD6BF030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupEmpty"; using Fn = Fn_SetupEmpty; };
    ::System::Void SetupEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_SETUPEMPTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_SETUPEMPTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsEmpty { static constexpr ::std::uintptr_t rva = 0xD6BDCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsEmpty"; using Fn = Fn_m_IsEmpty; };
    ::System::Boolean m_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupLocked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupLocked { static constexpr ::std::uintptr_t rva = 0xD6BF130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupLocked"; using Fn = Fn_SetupLocked; };
    ::System::Void SetupLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_SETUPLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_SETUPLOCKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCanManualUseSkill = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetCanManualUseSkill { static constexpr ::std::uintptr_t rva = 0xD6BF190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCanManualUseSkill"; using Fn = Fn_GetCanManualUseSkill; };
    ::System::Boolean GetCanManualUseSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_GETCANMANUALUSESKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_GETCANMANUALUSESKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetInteractive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInteractive { static constexpr ::std::uintptr_t rva = 0xD6BF1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInteractive"; using Fn = Fn_SetInteractive; };
    ::System::Void SetInteractive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_SETINTERACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_SETINTERACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClick { static constexpr ::std::uintptr_t rva = 0xD6BF280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnClick"; using Fn = Fn_OnClick; };
    ::System::Void OnClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_ONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_ONCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InsertSkill = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InsertSkill { static constexpr ::std::uintptr_t rva = 0xD6BF470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InsertSkill"; using Fn = Fn_InsertSkill; };
    ::System::Void InsertSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_INSERTSKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_INSERTSKILL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsAuto = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsAuto { static constexpr ::std::uintptr_t rva = 0xD6BF370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAuto"; using Fn = Fn_m_IsAuto; };
    ::System::Boolean m_IsAuto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_ISAUTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_ISAUTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshLevel_b_u_39_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*);
    struct Hook_m_RefreshLevel_b_u_39_0 { static constexpr ::std::uintptr_t rva = 0xD6BF6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RefreshLevel>b__39_0"; using Fn = Fn_m_RefreshLevel_b_u_39_0; };
    ::System::Boolean m_RefreshLevel_b_u_39_0(::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_REFRESHLEVEL_B_39_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMETEAMSLOTPANEL_REFRESHLEVEL_B_39_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveInGameTeamSlotPanel) == 0xC8, "IdleLiveInGameTeamSlotPanel size mismatch");
static_assert(offsetof(IdleLiveInGameTeamSlotPanel, m_UiStateCtrl) == 0x18, "IdleLiveInGameTeamSlotPanel.m_UiStateCtrl offset mismatch");
static_assert(offsetof(IdleLiveInGameTeamSlotPanel, m_AvatarIcon) == 0x20, "IdleLiveInGameTeamSlotPanel.m_AvatarIcon offset mismatch");
static_assert(offsetof(IdleLiveInGameTeamSlotPanel, m_AvatarLevel) == 0x28, "IdleLiveInGameTeamSlotPanel.m_AvatarLevel offset mismatch");
static_assert(offsetof(IdleLiveInGameTeamSlotPanel, m_Hp) == 0x30, "IdleLiveInGameTeamSlotPanel.m_Hp offset mismatch");
static_assert(offsetof(IdleLiveInGameTeamSlotPanel, m_HpNode) == 0x38, "IdleLiveInGameTeamSlotPanel.m_HpNode offset mismatch");
static_assert(offsetof(IdleLiveInGameTeamSlotPanel, m_QuickUpgradeNode) == 0x40, "IdleLiveInGameTeamSlotPanel.m_QuickUpgradeNode offset mismatch");
static_assert(offsetof(IdleLiveInGameTeamSlotPanel, m_Cd) == 0x48, "IdleLiveInGameTeamSlotPanel.m_Cd offset mismatch");
static_assert(offsetof(IdleLiveInGameTeamSlotPanel, m_ShowTeamEditPageBtn) == 0x50, "IdleLiveInGameTeamSlotPanel.m_ShowTeamEditPageBtn offset mismatch");
static_assert(offsetof(IdleLiveInGameTeamSlotPanel, m_SkillAnim) == 0x58, "IdleLiveInGameTeamSlotPanel.m_SkillAnim offset mismatch");
static_assert(offsetof(IdleLiveInGameTeamSlotPanel, m_Root) == 0x60, "IdleLiveInGameTeamSlotPanel.m_Root offset mismatch");
static_assert(offsetof(IdleLiveInGameTeamSlotPanel, m_LastState) == 0x68, "IdleLiveInGameTeamSlotPanel.m_LastState offset mismatch");
static_assert(offsetof(IdleLiveInGameTeamSlotPanel, m_CanManualUseSkill) == 0x6C, "IdleLiveInGameTeamSlotPanel.m_CanManualUseSkill offset mismatch");
static_assert(offsetof(IdleLiveInGameTeamSlotPanel, m_TeamSlotId) == 0x70, "IdleLiveInGameTeamSlotPanel.m_TeamSlotId offset mismatch");
static_assert(offsetof(IdleLiveInGameTeamSlotPanel, m_AvatarId) == 0x74, "IdleLiveInGameTeamSlotPanel.m_AvatarId offset mismatch");
static_assert(offsetof(IdleLiveInGameTeamSlotPanel, m_AvatarRuntimeId) == 0x78, "IdleLiveInGameTeamSlotPanel.m_AvatarRuntimeId offset mismatch");
static_assert(offsetof(IdleLiveInGameTeamSlotPanel, m_CurHp) == 0x80, "IdleLiveInGameTeamSlotPanel.m_CurHp offset mismatch");
static_assert(offsetof(IdleLiveInGameTeamSlotPanel, m_MaxHp) == 0x88, "IdleLiveInGameTeamSlotPanel.m_MaxHp offset mismatch");
static_assert(offsetof(IdleLiveInGameTeamSlotPanel, m_EvtListenerRegistered) == 0x90, "IdleLiveInGameTeamSlotPanel.m_EvtListenerRegistered offset mismatch");
static_assert(offsetof(IdleLiveInGameTeamSlotPanel, m_IsOccupied) == 0x91, "IdleLiveInGameTeamSlotPanel.m_IsOccupied offset mismatch");
static_assert(offsetof(IdleLiveInGameTeamSlotPanel, m_Level) == 0x94, "IdleLiveInGameTeamSlotPanel.m_Level offset mismatch");
static_assert(offsetof(IdleLiveInGameTeamSlotPanel, m_CtrlSkill) == 0x98, "IdleLiveInGameTeamSlotPanel.m_CtrlSkill offset mismatch");
static_assert(offsetof(IdleLiveInGameTeamSlotPanel, m_BackGroundSKill) == 0xA0, "IdleLiveInGameTeamSlotPanel.m_BackGroundSKill offset mismatch");
static_assert(offsetof(IdleLiveInGameTeamSlotPanel, m_DisplaySkill) == 0xA8, "IdleLiveInGameTeamSlotPanel.m_DisplaySkill offset mismatch");
static_assert(offsetof(IdleLiveInGameTeamSlotPanel, m_IsAvatarDead) == 0xB0, "IdleLiveInGameTeamSlotPanel.m_IsAvatarDead offset mismatch");
static_assert(offsetof(IdleLiveInGameTeamSlotPanel, m_LastCD) == 0xB8, "IdleLiveInGameTeamSlotPanel.m_LastCD offset mismatch");
static_assert(offsetof(IdleLiveInGameTeamSlotPanel, m_IsShowHp) == 0xC0, "IdleLiveInGameTeamSlotPanel.m_IsShowHp offset mismatch");
static_assert(offsetof(IdleLiveInGameTeamSlotPanel, m_IsLastNeedHintSkillCdEnd) == 0xC1, "IdleLiveInGameTeamSlotPanel.m_IsLastNeedHintSkillCdEnd offset mismatch");
static_assert(offsetof(IdleLiveInGameTeamSlotPanel, m_IsHpDirty) == 0xC2, "IdleLiveInGameTeamSlotPanel.m_IsHpDirty offset mismatch");
static_assert(offsetof(IdleLiveInGameTeamSlotPanel, m_IsNodeInitialized) == 0xC3, "IdleLiveInGameTeamSlotPanel.m_IsNodeInitialized offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive

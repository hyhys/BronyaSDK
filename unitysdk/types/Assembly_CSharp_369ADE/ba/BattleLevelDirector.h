#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/le/LevelDirector.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_CLIENT_BATTLELEVELDIRECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xDA383B0)
#define RPG_CLIENT_BATTLELEVELDIRECTOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDA31260)
#define RPG_CLIENT_BATTLELEVELDIRECTOR_TICK_OFFSET UNITYSDK_OFFSET(0xDA35860)
#define RPG_CLIENT_BATTLELEVELDIRECTOR_LEVELREFRESHTEAMLOCATION_OFFSET UNITYSDK_OFFSET(0xDA36F00)
#define RPG_CLIENT_BATTLELEVELDIRECTOR_LEVELREFRESHDARKTEAMFACETO_OFFSET UNITYSDK_OFFSET(0xDA372D0)
#define RPG_CLIENT_BATTLELEVELDIRECTOR_LEVELRESETLEVELAREAROOTTOCENTER_OFFSET UNITYSDK_OFFSET(0xDA3C9A0)
#define RPG_CLIENT_BATTLELEVELDIRECTOR_LEVELPREBATTLEPERFORM_OFFSET UNITYSDK_OFFSET(0xDA36B90)
#define RPG_CLIENT_BATTLELEVELDIRECTOR_LEVELRESULTPERFORM_OFFSET UNITYSDK_OFFSET(0xDA36E10)
#define RPG_CLIENT_BATTLELEVELDIRECTOR_LEVELCREATEPLAYERTEAMFINISH_OFFSET UNITYSDK_OFFSET(0xDA3C750)
#define RPG_CLIENT_BATTLELEVELDIRECTOR_BATTLEPHASEFINISH_OFFSET UNITYSDK_OFFSET(0xDA42E70)
#define RPG_CLIENT_BATTLELEVELDIRECTOR_INITEVENT_OFFSET UNITYSDK_OFFSET(0xDA41F20)
#define RPG_CLIENT_BATTLELEVELDIRECTOR_UNINITEVENT_OFFSET UNITYSDK_OFFSET(0xDA42030)
#define RPG_CLIENT_BATTLELEVELDIRECTOR_RESETALLENTITYFACEDIR_OFFSET UNITYSDK_OFFSET(0xDA42140)
#define RPG_CLIENT_BATTLELEVELDIRECTOR_RESETENTITYFACEDIR_OFFSET UNITYSDK_OFFSET(0xDA42EE0)
#define RPG_CLIENT_BATTLELEVELDIRECTOR_FINDROTATEWITHOTHERENTITY_OFFSET UNITYSDK_OFFSET(0xDA43110)
#define RPG_CLIENT_BATTLELEVELDIRECTOR_DODARKTEAMFACETOACTIVEENTITY_OFFSET UNITYSDK_OFFSET(0xDA42520)
#define RPG_CLIENT_BATTLELEVELDIRECTOR_DARKTEAMENTITYFACETO_OFFSET UNITYSDK_OFFSET(0xDA43540)
#define RPG_CLIENT_BATTLELEVELDIRECTOR_ONLEVELTURNSTATECHANGEEVENT_OFFSET UNITYSDK_OFFSET(0xDA43B10)
#define RPG_CLIENT_BATTLELEVELDIRECTOR_ONSINGLEINSERTABILITYFINISHORABORTEVENT_OFFSET UNITYSDK_OFFSET(0xDA43DB0)
#define RPG_CLIENT_BATTLELEVELDIRECTOR_ONACTIONENTITYADDMODIFIEREVENT_OFFSET UNITYSDK_OFFSET(0xDA43E80)
#define RPG_CLIENT_BATTLELEVELDIRECTOR_SETUPTEAMFORMATION_OFFSET UNITYSDK_OFFSET(0xDA43F60)
#define RPG_CLIENT_BATTLELEVELDIRECTOR_SETUPCLOSEUPSHOT_OFFSET UNITYSDK_OFFSET(0xDA42980)
#define RPG_CLIENT_BATTLELEVELDIRECTOR_ENTITYPLAYANIMATION_OFFSET UNITYSDK_OFFSET(0xDA44440)
#define RPG_CLIENT_BATTLELEVELDIRECTOR_GET_CUSTOMIZEFORMATION_OFFSET UNITYSDK_OFFSET(0xDA44490)
#define RPG_CLIENT_BATTLELEVELDIRECTOR_SET_CUSTOMIZEFORMATION_OFFSET UNITYSDK_OFFSET(0xDA444A0)
#define RPG_CLIENT_BATTLELEVELDIRECTOR_GET_AUTOTOTALDAMAGEFINISH_OFFSET UNITYSDK_OFFSET(0xDA444B0)
#define RPG_CLIENT_BATTLELEVELDIRECTOR_SET_AUTOTOTALDAMAGEFINISH_OFFSET UNITYSDK_OFFSET(0xDA444C0)
#define RPG_CLIENT_BATTLELEVELDIRECTOR_GET_CURRSTAGE_OFFSET UNITYSDK_OFFSET(0xDA444D0)
#define RPG_CLIENT_BATTLELEVELDIRECTOR_SET_CURRSTAGE_OFFSET UNITYSDK_OFFSET(0xDA444E0)
#define RPG_CLIENT_BATTLELEVELDIRECTOR_BINDCURRSTAGE_OFFSET UNITYSDK_OFFSET(0xDA394B0)
#define RPG_CLIENT_BATTLELEVELDIRECTOR_GET_ROOTSTAGEVISABLECONTROLLER_OFFSET UNITYSDK_OFFSET(0xDA444F0)
#define RPG_CLIENT_BATTLELEVELDIRECTOR_SET_ROOTSTAGEVISABLECONTROLLER_OFFSET UNITYSDK_OFFSET(0xDA44500)

namespace RPG::Client {
namespace offsets {
struct BattleLevelDirector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61713u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RootStageVisableController_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_CurrStage_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_SPTGroup = 0x50u;
    static constexpr ::std::size_t kField_m_CustomizeFormation_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_AutoTotalDamageFinish_k_u_BackingField = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA383B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDA31260u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xDA35860u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_LevelRefreshTeamLocation = 0xDA36F00u;
    static constexpr ::std::uintptr_t kRva_LevelRefreshDarkTeamFaceTo = 0xDA372D0u;
    static constexpr ::std::uintptr_t kRva_LevelResetLevelAreaRootToCenter = 0xDA3C9A0u;
    static constexpr ::std::uintptr_t kRva_LevelPreBattlePerform = 0xDA36B90u;
    static constexpr ::std::uintptr_t kRva_LevelResultPerform = 0xDA36E10u;
    static constexpr ::std::uintptr_t kRva_LevelCreatePlayerTeamFinish = 0xDA3C750u;
    static constexpr ::std::uintptr_t kRva_BattlePhaseFinish = 0xDA42E70u;
    static constexpr ::std::uintptr_t kRva_m_InitEvent = 0xDA41F20u;
    static constexpr ::std::uintptr_t kRva_m_UnInitEvent = 0xDA42030u;
    static constexpr ::std::uintptr_t kRva_m_ResetAllEntityFaceDir = 0xDA42140u;
    static constexpr ::std::uintptr_t kRva_m_ResetEntityFaceDir = 0xDA42EE0u;
    static constexpr ::std::uintptr_t kRva_m_FindRotateWithOtherEntity = 0xDA43110u;
    static constexpr ::std::uintptr_t kRva_m_DoDarkTeamFaceToActiveEntity = 0xDA42520u;
    static constexpr ::std::uintptr_t kRva_m_DarkTeamEntityFaceTo = 0xDA43540u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelTurnStateChangeEvent = 0xDA43B10u;
    static constexpr ::std::uintptr_t kRva_m_OnSingleInsertAbilityFinishOrAbortEvent = 0xDA43DB0u;
    static constexpr ::std::uintptr_t kRva_m_OnActionEntityAddModifierEvent = 0xDA43E80u;
    static constexpr ::std::uintptr_t kRva_m_SetupTeamFormation = 0xDA43F60u;
    static constexpr ::std::uintptr_t kRva_m_SetupCloseupShot = 0xDA42980u;
    static constexpr ::std::uintptr_t kRva_m_EntityPlayAnimation = 0xDA44440u;
    static constexpr ::std::uintptr_t kRva_get_CustomizeFormation = 0xDA44490u;
    static constexpr ::std::uintptr_t kRva_set_CustomizeFormation = 0xDA444A0u;
    static constexpr ::std::uintptr_t kRva_get_AutoTotalDamageFinish = 0xDA444B0u;
    static constexpr ::std::uintptr_t kRva_set_AutoTotalDamageFinish = 0xDA444C0u;
    static constexpr ::std::uintptr_t kRva_get_CurrStage = 0xDA444D0u;
    static constexpr ::std::uintptr_t kRva_set_CurrStage = 0xDA444E0u;
    static constexpr ::std::uintptr_t kRva_BindCurrStage = 0xDA394B0u;
    static constexpr ::std::uintptr_t kRva_get_RootStageVisableController = 0xDA444F0u;
    static constexpr ::std::uintptr_t kRva_set_RootStageVisableController = 0xDA44500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleLevelDirector_TypeDefinitionIndex = 61713u;
#pragma pack(push, 1)
class BattleLevelDirector : public ::RPG::Client::LevelDirector {
public:
    ::RPG::Client::LevelStageVisableController* m_RootStageVisableController_k_u_BackingField; // 0x40
    ::RPG::Client::Stage* m_CurrStage_k_u_BackingField; // 0x48
    ::BLBINLBGNLI* SPTGroup; // 0x50
    ::JAKJKCPJEPF* m_CustomizeFormation_k_u_BackingField; // 0x58
    ::System::Boolean m_AutoTotalDamageFinish_k_u_BackingField; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA383B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELEVELDIRECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELEVELDIRECTOR_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDA31260u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELEVELDIRECTOR_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELEVELDIRECTOR_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xDA35860u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELEVELDIRECTOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELEVELDIRECTOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_LevelRefreshTeamLocation = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LevelRefreshTeamLocation { static constexpr ::std::uintptr_t rva = 0xDA36F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LevelRefreshTeamLocation"; using Fn = Fn_LevelRefreshTeamLocation; };
    ::System::Void LevelRefreshTeamLocation(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELEVELDIRECTOR_LEVELREFRESHTEAMLOCATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELEVELDIRECTOR_LEVELREFRESHTEAMLOCATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LevelRefreshDarkTeamFaceTo = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LevelRefreshDarkTeamFaceTo { static constexpr ::std::uintptr_t rva = 0xDA372D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LevelRefreshDarkTeamFaceTo"; using Fn = Fn_LevelRefreshDarkTeamFaceTo; };
    ::System::Void LevelRefreshDarkTeamFaceTo(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELEVELDIRECTOR_LEVELREFRESHDARKTEAMFACETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELEVELDIRECTOR_LEVELREFRESHDARKTEAMFACETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LevelResetLevelAreaRootToCenter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LevelResetLevelAreaRootToCenter { static constexpr ::std::uintptr_t rva = 0xDA3C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LevelResetLevelAreaRootToCenter"; using Fn = Fn_LevelResetLevelAreaRootToCenter; };
    ::System::Void LevelResetLevelAreaRootToCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELEVELDIRECTOR_LEVELRESETLEVELAREAROOTTOCENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELEVELDIRECTOR_LEVELRESETLEVELAREAROOTTOCENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LevelPreBattlePerform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LevelPreBattlePerform { static constexpr ::std::uintptr_t rva = 0xDA36B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LevelPreBattlePerform"; using Fn = Fn_LevelPreBattlePerform; };
    ::System::Void LevelPreBattlePerform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELEVELDIRECTOR_LEVELPREBATTLEPERFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELEVELDIRECTOR_LEVELPREBATTLEPERFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LevelResultPerform = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LevelResultPerform { static constexpr ::std::uintptr_t rva = 0xDA36E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LevelResultPerform"; using Fn = Fn_LevelResultPerform; };
    ::System::Void LevelResultPerform(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELEVELDIRECTOR_LEVELRESULTPERFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELEVELDIRECTOR_LEVELRESULTPERFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LevelCreatePlayerTeamFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LevelCreatePlayerTeamFinish { static constexpr ::std::uintptr_t rva = 0xDA3C750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LevelCreatePlayerTeamFinish"; using Fn = Fn_LevelCreatePlayerTeamFinish; };
    ::System::Void LevelCreatePlayerTeamFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELEVELDIRECTOR_LEVELCREATEPLAYERTEAMFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELEVELDIRECTOR_LEVELCREATEPLAYERTEAMFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BattlePhaseFinish = ::System::Void (*)(void*, ::RPG::Client::BattlePhaseFinishType, const ::MethodInfo*);
    struct Hook_BattlePhaseFinish { static constexpr ::std::uintptr_t rva = 0xDA42E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BattlePhaseFinish"; using Fn = Fn_BattlePhaseFinish; };
    ::System::Void BattlePhaseFinish(::RPG::Client::BattlePhaseFinishType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELEVELDIRECTOR_BATTLEPHASEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattlePhaseFinishType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELEVELDIRECTOR_BATTLEPHASEFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitEvent { static constexpr ::std::uintptr_t rva = 0xDA41F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitEvent"; using Fn = Fn_m_InitEvent; };
    ::System::Void m_InitEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELEVELDIRECTOR_INITEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELEVELDIRECTOR_INITEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnInitEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnInitEvent { static constexpr ::std::uintptr_t rva = 0xDA42030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnInitEvent"; using Fn = Fn_m_UnInitEvent; };
    ::System::Void m_UnInitEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELEVELDIRECTOR_UNINITEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELEVELDIRECTOR_UNINITEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetAllEntityFaceDir = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetAllEntityFaceDir { static constexpr ::std::uintptr_t rva = 0xDA42140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetAllEntityFaceDir"; using Fn = Fn_m_ResetAllEntityFaceDir; };
    ::System::Void m_ResetAllEntityFaceDir(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELEVELDIRECTOR_RESETALLENTITYFACEDIR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELEVELDIRECTOR_RESETALLENTITYFACEDIR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetEntityFaceDir = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_ResetEntityFaceDir { static constexpr ::std::uintptr_t rva = 0xDA42EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetEntityFaceDir"; using Fn = Fn_m_ResetEntityFaceDir; };
    ::System::Void m_ResetEntityFaceDir(::RPG::GameCore::GameEntity* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELEVELDIRECTOR_RESETENTITYFACEDIR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELEVELDIRECTOR_RESETENTITYFACEDIR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_FindRotateWithOtherEntity = ::RPG::GameCore::GameEntity* (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3>**, const ::MethodInfo*);
    struct Hook_m_FindRotateWithOtherEntity { static constexpr ::std::uintptr_t rva = 0xDA43110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindRotateWithOtherEntity"; using Fn = Fn_m_FindRotateWithOtherEntity; };
    ::RPG::GameCore::GameEntity* m_FindRotateWithOtherEntity(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELEVELDIRECTOR_FINDROTATEWITHOTHERENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELEVELDIRECTOR_FINDROTATEWITHOTHERENTITY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_DoDarkTeamFaceToActiveEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TeamFormationComponent*, const ::MethodInfo*);
    struct Hook_m_DoDarkTeamFaceToActiveEntity { static constexpr ::std::uintptr_t rva = 0xDA42520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoDarkTeamFaceToActiveEntity"; using Fn = Fn_m_DoDarkTeamFaceToActiveEntity; };
    ::System::Void m_DoDarkTeamFaceToActiveEntity(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TeamFormationComponent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELEVELDIRECTOR_DODARKTEAMFACETOACTIVEENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TeamFormationComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELEVELDIRECTOR_DODARKTEAMFACETOACTIVEENTITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_DarkTeamEntityFaceTo = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TeamFormationComponent*, const ::MethodInfo*);
    struct Hook_m_DarkTeamEntityFaceTo { static constexpr ::std::uintptr_t rva = 0xDA43540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DarkTeamEntityFaceTo"; using Fn = Fn_m_DarkTeamEntityFaceTo; };
    ::System::Void m_DarkTeamEntityFaceTo(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::TeamFormationComponent* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELEVELDIRECTOR_DARKTEAMENTITYFACETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TeamFormationComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELEVELDIRECTOR_DARKTEAMENTITYFACETO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnLevelTurnStateChangeEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelTurnStateChangeEvent { static constexpr ::std::uintptr_t rva = 0xDA43B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelTurnStateChangeEvent"; using Fn = Fn_m_OnLevelTurnStateChangeEvent; };
    ::System::Void m_OnLevelTurnStateChangeEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELEVELDIRECTOR_ONLEVELTURNSTATECHANGEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELEVELDIRECTOR_ONLEVELTURNSTATECHANGEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSingleInsertAbilityFinishOrAbortEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnSingleInsertAbilityFinishOrAbortEvent { static constexpr ::std::uintptr_t rva = 0xDA43DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSingleInsertAbilityFinishOrAbortEvent"; using Fn = Fn_m_OnSingleInsertAbilityFinishOrAbortEvent; };
    ::System::Void m_OnSingleInsertAbilityFinishOrAbortEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELEVELDIRECTOR_ONSINGLEINSERTABILITYFINISHORABORTEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELEVELDIRECTOR_ONSINGLEINSERTABILITYFINISHORABORTEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnActionEntityAddModifierEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnActionEntityAddModifierEvent { static constexpr ::std::uintptr_t rva = 0xDA43E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnActionEntityAddModifierEvent"; using Fn = Fn_m_OnActionEntityAddModifierEvent; };
    ::System::Void m_OnActionEntityAddModifierEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELEVELDIRECTOR_ONACTIONENTITYADDMODIFIEREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELEVELDIRECTOR_ONACTIONENTITYADDMODIFIEREVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupTeamFormation = ::System::Void (*)(void*, ::RPG::GameCore::TeamFormationComponent*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppArray<::RPG::MVector3>*, const ::MethodInfo*);
    struct Hook_m_SetupTeamFormation { static constexpr ::std::uintptr_t rva = 0xDA43F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupTeamFormation"; using Fn = Fn_m_SetupTeamFormation; };
    ::System::Void m_SetupTeamFormation(::RPG::GameCore::TeamFormationComponent* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, ::Il2CppArray<::RPG::MVector3>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELEVELDIRECTOR_SETUPTEAMFORMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TeamFormationComponent*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppArray<::RPG::MVector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELEVELDIRECTOR_SETUPTEAMFORMATION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SetupCloseupShot = ::System::Void (*)(void*, ::System::String*, ::System::Single, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::MVector3, ::RPG::MVector3, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SetupCloseupShot { static constexpr ::std::uintptr_t rva = 0xDA42980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupCloseupShot"; using Fn = Fn_m_SetupCloseupShot; };
    ::System::Void m_SetupCloseupShot(::System::String* a1, ::System::Single a2, ::RPG::GameCore::GameEntity* a3, ::RPG::GameCore::GameEntity* a4, ::RPG::MVector3 a5, ::RPG::MVector3 a6, ::Il2CppObject* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELEVELDIRECTOR_SETUPCLOSEUPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::MVector3, ::RPG::MVector3, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELEVELDIRECTOR_SETUPCLOSEUPSHOT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_m_EntityPlayAnimation = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_EntityPlayAnimation { static constexpr ::std::uintptr_t rva = 0xDA44440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EntityPlayAnimation"; using Fn = Fn_m_EntityPlayAnimation; };
    ::System::Void m_EntityPlayAnimation(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELEVELDIRECTOR_ENTITYPLAYANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELEVELDIRECTOR_ENTITYPLAYANIMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CustomizeFormation = ::JAKJKCPJEPF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomizeFormation { static constexpr ::std::uintptr_t rva = 0xDA44490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomizeFormation"; using Fn = Fn_get_CustomizeFormation; };
    ::JAKJKCPJEPF* get_CustomizeFormation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELEVELDIRECTOR_GET_CUSTOMIZEFORMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JAKJKCPJEPF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELEVELDIRECTOR_GET_CUSTOMIZEFORMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CustomizeFormation = ::System::Void (*)(void*, ::JAKJKCPJEPF*, const ::MethodInfo*);
    struct Hook_set_CustomizeFormation { static constexpr ::std::uintptr_t rva = 0xDA444A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CustomizeFormation"; using Fn = Fn_set_CustomizeFormation; };
    ::System::Void set_CustomizeFormation(::JAKJKCPJEPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELEVELDIRECTOR_SET_CUSTOMIZEFORMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAKJKCPJEPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELEVELDIRECTOR_SET_CUSTOMIZEFORMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AutoTotalDamageFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoTotalDamageFinish { static constexpr ::std::uintptr_t rva = 0xDA444B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoTotalDamageFinish"; using Fn = Fn_get_AutoTotalDamageFinish; };
    ::System::Boolean get_AutoTotalDamageFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELEVELDIRECTOR_GET_AUTOTOTALDAMAGEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELEVELDIRECTOR_GET_AUTOTOTALDAMAGEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AutoTotalDamageFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AutoTotalDamageFinish { static constexpr ::std::uintptr_t rva = 0xDA444C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AutoTotalDamageFinish"; using Fn = Fn_set_AutoTotalDamageFinish; };
    ::System::Void set_AutoTotalDamageFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELEVELDIRECTOR_SET_AUTOTOTALDAMAGEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELEVELDIRECTOR_SET_AUTOTOTALDAMAGEFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrStage = ::RPG::Client::Stage* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrStage { static constexpr ::std::uintptr_t rva = 0xDA444D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrStage"; using Fn = Fn_get_CurrStage; };
    ::RPG::Client::Stage* get_CurrStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELEVELDIRECTOR_GET_CURRSTAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Stage* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELEVELDIRECTOR_GET_CURRSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrStage = ::System::Void (*)(void*, ::RPG::Client::Stage*, const ::MethodInfo*);
    struct Hook_set_CurrStage { static constexpr ::std::uintptr_t rva = 0xDA444E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrStage"; using Fn = Fn_set_CurrStage; };
    ::System::Void set_CurrStage(::RPG::Client::Stage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELEVELDIRECTOR_SET_CURRSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Stage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELEVELDIRECTOR_SET_CURRSTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindCurrStage = ::System::Void (*)(void*, ::RPG::Client::Stage*, const ::MethodInfo*);
    struct Hook_BindCurrStage { static constexpr ::std::uintptr_t rva = 0xDA394B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindCurrStage"; using Fn = Fn_BindCurrStage; };
    ::System::Void BindCurrStage(::RPG::Client::Stage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELEVELDIRECTOR_BINDCURRSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Stage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELEVELDIRECTOR_BINDCURRSTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RootStageVisableController = ::RPG::Client::LevelStageVisableController* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RootStageVisableController { static constexpr ::std::uintptr_t rva = 0xDA444F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RootStageVisableController"; using Fn = Fn_get_RootStageVisableController; };
    ::RPG::Client::LevelStageVisableController* get_RootStageVisableController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELEVELDIRECTOR_GET_ROOTSTAGEVISABLECONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LevelStageVisableController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELEVELDIRECTOR_GET_ROOTSTAGEVISABLECONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RootStageVisableController = ::System::Void (*)(void*, ::RPG::Client::LevelStageVisableController*, const ::MethodInfo*);
    struct Hook_set_RootStageVisableController { static constexpr ::std::uintptr_t rva = 0xDA44500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RootStageVisableController"; using Fn = Fn_set_RootStageVisableController; };
    ::System::Void set_RootStageVisableController(::RPG::Client::LevelStageVisableController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELEVELDIRECTOR_SET_ROOTSTAGEVISABLECONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LevelStageVisableController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELEVELDIRECTOR_SET_ROOTSTAGEVISABLECONTROLLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleLevelDirector) == 0x68, "BattleLevelDirector size mismatch");
static_assert(offsetof(BattleLevelDirector, m_RootStageVisableController_k_u_BackingField) == 0x40, "BattleLevelDirector.m_RootStageVisableController_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleLevelDirector, m_CurrStage_k_u_BackingField) == 0x48, "BattleLevelDirector.m_CurrStage_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleLevelDirector, SPTGroup) == 0x50, "BattleLevelDirector.SPTGroup offset mismatch");
static_assert(offsetof(BattleLevelDirector, m_CustomizeFormation_k_u_BackingField) == 0x58, "BattleLevelDirector.m_CustomizeFormation_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleLevelDirector, m_AutoTotalDamageFinish_k_u_BackingField) == 0x60, "BattleLevelDirector.m_AutoTotalDamageFinish_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

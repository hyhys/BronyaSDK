#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UIGAMEENTITYUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0xF8133B0)
#define RPG_CLIENT_UIGAMEENTITYUTILS_ISLIGHTTEAM_OFFSET UNITYSDK_OFFSET(0xF80EF10)
#define RPG_CLIENT_UIGAMEENTITYUTILS_ISDISABLEACTION_OFFSET UNITYSDK_OFFSET(0xF80EFD0)
#define RPG_CLIENT_UIGAMEENTITYUTILS_ISBREAK_OFFSET UNITYSDK_OFFSET(0xF80F050)
#define RPG_CLIENT_UIGAMEENTITYUTILS_ISSTANCEEMPTY_OFFSET UNITYSDK_OFFSET(0xF80F0D0)
#define RPG_CLIENT_UIGAMEENTITYUTILS_ISLEVELLOCKEDFEATURE_OFFSET UNITYSDK_OFFSET(0xF80F180)
#define RPG_CLIENT_UIGAMEENTITYUTILS_CURRENTTURNACTIONENTITY_OFFSET UNITYSDK_OFFSET(0xF80F300)
#define RPG_CLIENT_UIGAMEENTITYUTILS_FIRSTINSERTENTITY_OFFSET UNITYSDK_OFFSET(0xF80F450)
#define RPG_CLIENT_UIGAMEENTITYUTILS_INSERTQUEUE_OFFSET UNITYSDK_OFFSET(0xF80F4E0)
#define RPG_CLIENT_UIGAMEENTITYUTILS_CURRENTTURNSTATE_OFFSET UNITYSDK_OFFSET(0xF8101E0)
#define RPG_CLIENT_UIGAMEENTITYUTILS_INSERTOWNER_OFFSET UNITYSDK_OFFSET(0xF810310)
#define RPG_CLIENT_UIGAMEENTITYUTILS_GETACTIONENTITYLIST_OFFSET UNITYSDK_OFFSET(0xF810430)
#define RPG_CLIENT_UIGAMEENTITYUTILS_GETSKILLMAINANDSUBTARGETS_OFFSET UNITYSDK_OFFSET(0xF810580)
#define RPG_CLIENT_UIGAMEENTITYUTILS_GETSKILLTARGETS_OFFSET UNITYSDK_OFFSET(0xF810A90)
#define RPG_CLIENT_UIGAMEENTITYUTILS_SHOWNEGATIVEHP_OFFSET UNITYSDK_OFFSET(0xF810FA0)
#define RPG_CLIENT_UIGAMEENTITYUTILS_GETSKILLSUBTARGETS_OFFSET UNITYSDK_OFFSET(0xF811010)
#define RPG_CLIENT_UIGAMEENTITYUTILS_TRYGETSKILLCHANGE_OFFSET UNITYSDK_OFFSET(0xF811730)
#define RPG_CLIENT_UIGAMEENTITYUTILS_TRYGETSKILLADDWEAKNESS_OFFSET UNITYSDK_OFFSET(0xF811850)
#define RPG_CLIENT_UIGAMEENTITYUTILS_GETSKILLDAMAGETYPE_OFFSET UNITYSDK_OFFSET(0xF811910)
#define RPG_CLIENT_UIGAMEENTITYUTILS_GETSKILLINDEX_OFFSET UNITYSDK_OFFSET(0xF811A80)
#define RPG_CLIENT_UIGAMEENTITYUTILS_ISPLAYERSUBSKILLINDEX_OFFSET UNITYSDK_OFFSET(0xF811B60)
#define RPG_CLIENT_UIGAMEENTITYUTILS_ISMENUSUBSKILLINDEX_OFFSET UNITYSDK_OFFSET(0xF811BB0)
#define RPG_CLIENT_UIGAMEENTITYUTILS_GETSUBSKILLCHILDINDEX_OFFSET UNITYSDK_OFFSET(0xF811BF0)
#define RPG_CLIENT_UIGAMEENTITYUTILS_SKILLTYPETOUISKILLINDEX_OFFSET UNITYSDK_OFFSET(0xF811CF0)
#define RPG_CLIENT_UIGAMEENTITYUTILS_CONTROLSKILLTYPETOUISKILLINDEX_OFFSET UNITYSDK_OFFSET(0xF811D70)
#define RPG_CLIENT_UIGAMEENTITYUTILS_CONTROLSKILLTYPETOUISKILLINDEX_OFFSET_2 UNITYSDK_OFFSET(0xF811E00)
#define RPG_CLIENT_UIGAMEENTITYUTILS_CONTROLSKILLDATA_OFFSET UNITYSDK_OFFSET(0xF812040)
#define RPG_CLIENT_UIGAMEENTITYUTILS_SKILLBUTTONSTATUSHINT_OFFSET UNITYSDK_OFFSET(0xF8120B0)
#define RPG_CLIENT_UIGAMEENTITYUTILS_GETBATTLETIMESCALE_OFFSET UNITYSDK_OFFSET(0xF8125D0)
#define RPG_CLIENT_UIGAMEENTITYUTILS_GETBATTLESIMULATIONSPEED_OFFSET UNITYSDK_OFFSET(0xF812780)
#define RPG_CLIENT_UIGAMEENTITYUTILS_ISAUTOBATTLE_OFFSET UNITYSDK_OFFSET(0xF8128A0)
#define RPG_CLIENT_UIGAMEENTITYUTILS_CHANGEULTRASKILLCUTINTIMESCALEFORLUA_OFFSET UNITYSDK_OFFSET(0xF812990)
#define RPG_CLIENT_UIGAMEENTITYUTILS_ISBOSSENTITY_OFFSET UNITYSDK_OFFSET(0xF812D00)
#define RPG_CLIENT_UIGAMEENTITYUTILS_GETENTITYSTANCEWEAKINFO_OFFSET UNITYSDK_OFFSET(0xF812E70)
#define RPG_CLIENT_UIGAMEENTITYUTILS_GETCURRENTVIEWMODEPHASE_OFFSET UNITYSDK_OFFSET(0xF812F10)
#define RPG_CLIENT_UIGAMEENTITYUTILS_GETCURRENTVIEWMODEPHASETYPE_OFFSET UNITYSDK_OFFSET(0xF813030)
#define RPG_CLIENT_UIGAMEENTITYUTILS_GETAVATARID_OFFSET UNITYSDK_OFFSET(0xF813100)
#define RPG_CLIENT_UIGAMEENTITYUTILS_ISFIREFLYINREDMODE_OFFSET UNITYSDK_OFFSET(0xF813170)
#define RPG_CLIENT_UIGAMEENTITYUTILS_ISAVATARSUMMONUNIT_OFFSET UNITYSDK_OFFSET(0xF8131F0)
#define RPG_CLIENT_UIGAMEENTITYUTILS_ISINCHALLENGESTORYFEVERSTATUS_OFFSET UNITYSDK_OFFSET(0xF813240)

namespace RPG::Client {
namespace offsets {
struct UIGameEntityUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76518u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__cachePS = 0x3D790u;
    static constexpr ::std::uint32_t kStatic_m_MainTargetsCache = 0x3D798u;
    static constexpr ::std::uint32_t kStatic_m_SubTargetsCache = 0x3D7A0u;
    static constexpr ::std::uint32_t kStatic_m_MainAndSubTargetsCache = 0x3D7A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF8133B0u;
    static constexpr ::std::uintptr_t kRva_IsLightTeam = 0xF80EF10u;
    static constexpr ::std::uintptr_t kRva_IsDisableAction = 0xF80EFD0u;
    static constexpr ::std::uintptr_t kRva_IsBreak = 0xF80F050u;
    static constexpr ::std::uintptr_t kRva_IsStanceEmpty = 0xF80F0D0u;
    static constexpr ::std::uintptr_t kRva_IsLevelLockedFeature = 0xF80F180u;
    static constexpr ::std::uintptr_t kRva_CurrentTurnActionEntity = 0xF80F300u;
    static constexpr ::std::uintptr_t kRva_FirstInsertEntity = 0xF80F450u;
    static constexpr ::std::uintptr_t kRva_InsertQueue = 0xF80F4E0u;
    static constexpr ::std::uintptr_t kRva_CurrentTurnState = 0xF8101E0u;
    static constexpr ::std::uintptr_t kRva_InsertOwner = 0xF810310u;
    static constexpr ::std::uintptr_t kRva_GetActionEntityList = 0xF810430u;
    static constexpr ::std::uintptr_t kRva_GetSkillMainAndSubTargets = 0xF810580u;
    static constexpr ::std::uintptr_t kRva_GetSkillTargets = 0xF810A90u;
    static constexpr ::std::uintptr_t kRva_ShowNegativeHP = 0xF810FA0u;
    static constexpr ::std::uintptr_t kRva_GetSkillSubTargets = 0xF811010u;
    static constexpr ::std::uintptr_t kRva_TryGetSkillChange = 0xF811730u;
    static constexpr ::std::uintptr_t kRva_TryGetSkillAddWeakness = 0xF811850u;
    static constexpr ::std::uintptr_t kRva_GetSkillDamageType = 0xF811910u;
    static constexpr ::std::uintptr_t kRva_GetSkillIndex = 0xF811A80u;
    static constexpr ::std::uintptr_t kRva_IsPlayerSubSkillIndex = 0xF811B60u;
    static constexpr ::std::uintptr_t kRva_IsMenuSubSkillIndex = 0xF811BB0u;
    static constexpr ::std::uintptr_t kRva_GetSubSkillChildIndex = 0xF811BF0u;
    static constexpr ::std::uintptr_t kRva_SkillTypeToUISkillIndex = 0xF811CF0u;
    static constexpr ::std::uintptr_t kRva_ControlSkillTypeToUISkillIndex = 0xF811D70u;
    static constexpr ::std::uintptr_t kRva_ControlSkillTypeToUISkillIndex_2 = 0xF811E00u;
    static constexpr ::std::uintptr_t kRva_ControlSkillData = 0xF812040u;
    static constexpr ::std::uintptr_t kRva_SkillButtonStatusHint = 0xF8120B0u;
    static constexpr ::std::uintptr_t kRva_GetBattleTimeScale = 0xF8125D0u;
    static constexpr ::std::uintptr_t kRva_GetBattleSimulationSpeed = 0xF812780u;
    static constexpr ::std::uintptr_t kRva_IsAutoBattle = 0xF8128A0u;
    static constexpr ::std::uintptr_t kRva_ChangeUltraSkillCutinTimeScaleForLua = 0xF812990u;
    static constexpr ::std::uintptr_t kRva_IsBossEntity = 0xF812D00u;
    static constexpr ::std::uintptr_t kRva_GetEntityStanceWeakInfo = 0xF812E70u;
    static constexpr ::std::uintptr_t kRva_GetCurrentViewModePhase = 0xF812F10u;
    static constexpr ::std::uintptr_t kRva_GetCurrentViewModePhaseType = 0xF813030u;
    static constexpr ::std::uintptr_t kRva_GetAvatarID = 0xF813100u;
    static constexpr ::std::uintptr_t kRva_IsFireFlyInRedMode = 0xF813170u;
    static constexpr ::std::uintptr_t kRva_IsAvatarSummonUnit = 0xF8131F0u;
    static constexpr ::std::uintptr_t kRva_IsInChallengeStoryFeverStatus = 0xF813240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIGameEntityUtils_TypeDefinitionIndex = 76518u;
#pragma pack(push, 1)
class UIGameEntityUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::ParticleSystem*>** StaticGet__cachePS() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::ParticleSystem*>**>(::Il2CppClass::GetStaticFieldFromIndex(UIGameEntityUtils_TypeDefinitionIndex, 0x3D790u));
    }
    [[nodiscard]] static ::Il2CppList<::RPG::GameCore::GameEntity*>** StaticGet_m_MainTargetsCache() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::GameCore::GameEntity*>**>(::Il2CppClass::GetStaticFieldFromIndex(UIGameEntityUtils_TypeDefinitionIndex, 0x3D798u));
    }
    [[nodiscard]] static ::Il2CppList<::RPG::GameCore::GameEntity*>** StaticGet_m_SubTargetsCache() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::GameCore::GameEntity*>**>(::Il2CppClass::GetStaticFieldFromIndex(UIGameEntityUtils_TypeDefinitionIndex, 0x3D7A0u));
    }
    [[nodiscard]] static ::Il2CppList<::RPG::GameCore::GameEntity*>** StaticGet_m_MainAndSubTargetsCache() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::GameCore::GameEntity*>**>(::Il2CppClass::GetStaticFieldFromIndex(UIGameEntityUtils_TypeDefinitionIndex, 0x3D7A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF8133B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsLightTeam = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsLightTeam { static constexpr ::std::uintptr_t rva = 0xF80EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLightTeam"; using Fn = Fn_IsLightTeam; };
    static ::System::Boolean IsLightTeam(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_ISLIGHTTEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_ISLIGHTTEAM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsDisableAction = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsDisableAction { static constexpr ::std::uintptr_t rva = 0xF80EFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDisableAction"; using Fn = Fn_IsDisableAction; };
    static ::System::Boolean IsDisableAction(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_ISDISABLEACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_ISDISABLEACTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsBreak = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsBreak { static constexpr ::std::uintptr_t rva = 0xF80F050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBreak"; using Fn = Fn_IsBreak; };
    static ::System::Boolean IsBreak(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_ISBREAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_ISBREAK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsStanceEmpty = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsStanceEmpty { static constexpr ::std::uintptr_t rva = 0xF80F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStanceEmpty"; using Fn = Fn_IsStanceEmpty; };
    static ::System::Boolean IsStanceEmpty(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_ISSTANCEEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_ISSTANCEEMPTY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsLevelLockedFeature = ::System::Boolean (*)(::RPG::GameCore::LevelLockableFeatureType, const ::MethodInfo*);
    struct Hook_IsLevelLockedFeature { static constexpr ::std::uintptr_t rva = 0xF80F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLevelLockedFeature"; using Fn = Fn_IsLevelLockedFeature; };
    static ::System::Boolean IsLevelLockedFeature(::RPG::GameCore::LevelLockableFeatureType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_ISLEVELLOCKEDFEATURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::LevelLockableFeatureType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_ISLEVELLOCKEDFEATURE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CurrentTurnActionEntity = ::RPG::GameCore::GameEntity* (*)(const ::MethodInfo*);
    struct Hook_CurrentTurnActionEntity { static constexpr ::std::uintptr_t rva = 0xF80F300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentTurnActionEntity"; using Fn = Fn_CurrentTurnActionEntity; };
    static ::RPG::GameCore::GameEntity* CurrentTurnActionEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_CURRENTTURNACTIONENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_CURRENTTURNACTIONENTITY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FirstInsertEntity = ::RPG::GameCore::GameEntity* (*)(const ::MethodInfo*);
    struct Hook_FirstInsertEntity { static constexpr ::std::uintptr_t rva = 0xF80F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FirstInsertEntity"; using Fn = Fn_FirstInsertEntity; };
    static ::RPG::GameCore::GameEntity* FirstInsertEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_FIRSTINSERTENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_FIRSTINSERTENTITY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_InsertQueue = ::Il2CppArray<::DEKDEPEBHNC*>* (*)(const ::MethodInfo*);
    struct Hook_InsertQueue { static constexpr ::std::uintptr_t rva = 0xF80F4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InsertQueue"; using Fn = Fn_InsertQueue; };
    static ::Il2CppArray<::DEKDEPEBHNC*>* InsertQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_INSERTQUEUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::DEKDEPEBHNC*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_INSERTQUEUE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CurrentTurnState = ::RPG::GameCore::TurnState (*)(const ::MethodInfo*);
    struct Hook_CurrentTurnState { static constexpr ::std::uintptr_t rva = 0xF8101E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentTurnState"; using Fn = Fn_CurrentTurnState; };
    static ::RPG::GameCore::TurnState CurrentTurnState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_CURRENTTURNSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnState (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_CURRENTTURNSTATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_InsertOwner = ::RPG::GameCore::GameEntity* (*)(const ::MethodInfo*);
    struct Hook_InsertOwner { static constexpr ::std::uintptr_t rva = 0xF810310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InsertOwner"; using Fn = Fn_InsertOwner; };
    static ::RPG::GameCore::GameEntity* InsertOwner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_INSERTOWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_INSERTOWNER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetActionEntityList = ::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(const ::MethodInfo*);
    struct Hook_GetActionEntityList { static constexpr ::std::uintptr_t rva = 0xF810430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActionEntityList"; using Fn = Fn_GetActionEntityList; };
    static ::Il2CppList<::RPG::GameCore::GameEntity*>* GetActionEntityList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_GETACTIONENTITYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_GETACTIONENTITYLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetSkillMainAndSubTargets = ::Il2CppObject* (*)(::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSkillMainAndSubTargets { static constexpr ::std::uintptr_t rva = 0xF810580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillMainAndSubTargets"; using Fn = Fn_GetSkillMainAndSubTargets; };
    static ::Il2CppObject* GetSkillMainAndSubTargets(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_GETSKILLMAINANDSUBTARGETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_GETSKILLMAINANDSUBTARGETS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSkillTargets = ::Il2CppObject* (*)(::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSkillTargets { static constexpr ::std::uintptr_t rva = 0xF810A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillTargets"; using Fn = Fn_GetSkillTargets; };
    static ::Il2CppObject* GetSkillTargets(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_GETSKILLTARGETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_GETSKILLTARGETS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShowNegativeHP = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ShowNegativeHP { static constexpr ::std::uintptr_t rva = 0xF810FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowNegativeHP"; using Fn = Fn_ShowNegativeHP; };
    static ::System::Boolean ShowNegativeHP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_SHOWNEGATIVEHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_SHOWNEGATIVEHP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSkillSubTargets = ::Il2CppObject* (*)(::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSkillSubTargets { static constexpr ::std::uintptr_t rva = 0xF811010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillSubTargets"; using Fn = Fn_GetSkillSubTargets; };
    static ::Il2CppObject* GetSkillSubTargets(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_GETSKILLSUBTARGETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_GETSKILLSUBTARGETS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryGetSkillChange = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Int32, ::RPG::GameCore::FixPoint*, ::RPG::GameCore::FixPoint*, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_TryGetSkillChange { static constexpr ::std::uintptr_t rva = 0xF811730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetSkillChange"; using Fn = Fn_TryGetSkillChange; };
    static ::System::Boolean TryGetSkillChange(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::System::Int32 a3, ::RPG::GameCore::FixPoint* a4, ::RPG::GameCore::FixPoint* a5, ::System::Int32* a6, ::System::Boolean* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_TRYGETSKILLCHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Int32, ::RPG::GameCore::FixPoint*, ::RPG::GameCore::FixPoint*, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_TRYGETSKILLCHANGE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_TryGetSkillAddWeakness = ::RPG::GameCore::AttackDamageType (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TryGetSkillAddWeakness { static constexpr ::std::uintptr_t rva = 0xF811850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetSkillAddWeakness"; using Fn = Fn_TryGetSkillAddWeakness; };
    static ::RPG::GameCore::AttackDamageType TryGetSkillAddWeakness(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_TRYGETSKILLADDWEAKNESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_TRYGETSKILLADDWEAKNESS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSkillDamageType = ::RPG::GameCore::AttackDamageType (*)(::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSkillDamageType { static constexpr ::std::uintptr_t rva = 0xF811910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillDamageType"; using Fn = Fn_GetSkillDamageType; };
    static ::RPG::GameCore::AttackDamageType GetSkillDamageType(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_GETSKILLDAMAGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_GETSKILLDAMAGETYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSkillIndex = ::System::Int32 (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::ControlSkillType, const ::MethodInfo*);
    struct Hook_GetSkillIndex { static constexpr ::std::uintptr_t rva = 0xF811A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillIndex"; using Fn = Fn_GetSkillIndex; };
    static ::System::Int32 GetSkillIndex(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::ControlSkillType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_GETSKILLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::ControlSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_GETSKILLINDEX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsPlayerSubSkillIndex = ::System::Boolean (*)(::RPG::Client::UISkillIndex, const ::MethodInfo*);
    struct Hook_IsPlayerSubSkillIndex { static constexpr ::std::uintptr_t rva = 0xF811B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPlayerSubSkillIndex"; using Fn = Fn_IsPlayerSubSkillIndex; };
    static ::System::Boolean IsPlayerSubSkillIndex(::RPG::Client::UISkillIndex a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_ISPLAYERSUBSKILLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::UISkillIndex, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_ISPLAYERSUBSKILLINDEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsMenuSubSkillIndex = ::System::Boolean (*)(::RPG::Client::UISkillIndex, const ::MethodInfo*);
    struct Hook_IsMenuSubSkillIndex { static constexpr ::std::uintptr_t rva = 0xF811BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMenuSubSkillIndex"; using Fn = Fn_IsMenuSubSkillIndex; };
    static ::System::Boolean IsMenuSubSkillIndex(::RPG::Client::UISkillIndex a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_ISMENUSUBSKILLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::UISkillIndex, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_ISMENUSUBSKILLINDEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSubSkillChildIndex = ::System::Int32 (*)(::RPG::Client::UISkillIndex, const ::MethodInfo*);
    struct Hook_GetSubSkillChildIndex { static constexpr ::std::uintptr_t rva = 0xF811BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubSkillChildIndex"; using Fn = Fn_GetSubSkillChildIndex; };
    static ::System::Int32 GetSubSkillChildIndex(::RPG::Client::UISkillIndex a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_GETSUBSKILLCHILDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::UISkillIndex, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_GETSUBSKILLCHILDINDEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SkillTypeToUISkillIndex = ::RPG::Client::UISkillIndex (*)(::RPG::GameCore::SkillType, ::System::Int32, const ::MethodInfo*);
    struct Hook_SkillTypeToUISkillIndex { static constexpr ::std::uintptr_t rva = 0xF811CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkillTypeToUISkillIndex"; using Fn = Fn_SkillTypeToUISkillIndex; };
    static ::RPG::Client::UISkillIndex SkillTypeToUISkillIndex(::RPG::GameCore::SkillType a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_SKILLTYPETOUISKILLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UISkillIndex (*)(::RPG::GameCore::SkillType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_SKILLTYPETOUISKILLINDEX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ControlSkillTypeToUISkillIndex = ::RPG::Client::UISkillIndex (*)(::RPG::GameCore::ControlSkillType, ::RPG::GameCore::SkillCharacterComponent*, const ::MethodInfo*);
    struct Hook_ControlSkillTypeToUISkillIndex { static constexpr ::std::uintptr_t rva = 0xF811D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ControlSkillTypeToUISkillIndex"; using Fn = Fn_ControlSkillTypeToUISkillIndex; };
    static ::RPG::Client::UISkillIndex ControlSkillTypeToUISkillIndex(::RPG::GameCore::ControlSkillType a1, ::RPG::GameCore::SkillCharacterComponent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_CONTROLSKILLTYPETOUISKILLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UISkillIndex (*)(::RPG::GameCore::ControlSkillType, ::RPG::GameCore::SkillCharacterComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_CONTROLSKILLTYPETOUISKILLINDEX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ControlSkillTypeToUISkillIndex_2 = ::RPG::Client::UISkillIndexMask (*)(::Il2CppArray<::RPG::GameCore::ControlSkillType>*, ::RPG::GameCore::SkillCharacterComponent*, const ::MethodInfo*);
    struct Hook_ControlSkillTypeToUISkillIndex_2 { static constexpr ::std::uintptr_t rva = 0xF811E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ControlSkillTypeToUISkillIndex"; using Fn = Fn_ControlSkillTypeToUISkillIndex_2; };
    static ::RPG::Client::UISkillIndexMask ControlSkillTypeToUISkillIndex_2(::Il2CppArray<::RPG::GameCore::ControlSkillType>* a1, ::RPG::GameCore::SkillCharacterComponent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_CONTROLSKILLTYPETOUISKILLINDEX_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UISkillIndexMask (*)(::Il2CppArray<::RPG::GameCore::ControlSkillType>*, ::RPG::GameCore::SkillCharacterComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_CONTROLSKILLTYPETOUISKILLINDEX_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ControlSkillData = ::RPG::GameCore::SkillData* (*)(::RPG::GameCore::SkillCharacterComponent*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ControlSkillData { static constexpr ::std::uintptr_t rva = 0xF812040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ControlSkillData"; using Fn = Fn_ControlSkillData; };
    static ::RPG::GameCore::SkillData* ControlSkillData(::RPG::GameCore::SkillCharacterComponent* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_CONTROLSKILLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillData* (*)(::RPG::GameCore::SkillCharacterComponent*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_CONTROLSKILLDATA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SkillButtonStatusHint = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SkillButtonStatusHint { static constexpr ::std::uintptr_t rva = 0xF8120B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkillButtonStatusHint"; using Fn = Fn_SkillButtonStatusHint; };
    static ::System::Void SkillButtonStatusHint(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_SKILLBUTTONSTATUSHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_SKILLBUTTONSTATUSHINT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetBattleTimeScale = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetBattleTimeScale { static constexpr ::std::uintptr_t rva = 0xF8125D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleTimeScale"; using Fn = Fn_GetBattleTimeScale; };
    static ::System::Single GetBattleTimeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_GETBATTLETIMESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_GETBATTLETIMESCALE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetBattleSimulationSpeed = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetBattleSimulationSpeed { static constexpr ::std::uintptr_t rva = 0xF812780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleSimulationSpeed"; using Fn = Fn_GetBattleSimulationSpeed; };
    static ::System::Single GetBattleSimulationSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_GETBATTLESIMULATIONSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_GETBATTLESIMULATIONSPEED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsAutoBattle = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsAutoBattle { static constexpr ::std::uintptr_t rva = 0xF8128A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAutoBattle"; using Fn = Fn_IsAutoBattle; };
    static ::System::Boolean IsAutoBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_ISAUTOBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_ISAUTOBATTLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ChangeUltraSkillCutinTimeScaleForLua = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_ChangeUltraSkillCutinTimeScaleForLua { static constexpr ::std::uintptr_t rva = 0xF812990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeUltraSkillCutinTimeScaleForLua"; using Fn = Fn_ChangeUltraSkillCutinTimeScaleForLua; };
    static ::System::Void ChangeUltraSkillCutinTimeScaleForLua(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_CHANGEULTRASKILLCUTINTIMESCALEFORLUA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_CHANGEULTRASKILLCUTINTIMESCALEFORLUA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsBossEntity = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsBossEntity { static constexpr ::std::uintptr_t rva = 0xF812D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBossEntity"; using Fn = Fn_IsBossEntity; };
    static ::System::Boolean IsBossEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_ISBOSSENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_ISBOSSENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEntityStanceWeakInfo = ::Il2CppList<::Il2CppObject*>* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetEntityStanceWeakInfo { static constexpr ::std::uintptr_t rva = 0xF812E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityStanceWeakInfo"; using Fn = Fn_GetEntityStanceWeakInfo; };
    static ::Il2CppList<::Il2CppObject*>* GetEntityStanceWeakInfo(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_GETENTITYSTANCEWEAKINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_GETENTITYSTANCEWEAKINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCurrentViewModePhase = ::System::UInt32 (*)(::RPG::GameCore::CharacterDataComponent*, const ::MethodInfo*);
    struct Hook_GetCurrentViewModePhase { static constexpr ::std::uintptr_t rva = 0xF812F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentViewModePhase"; using Fn = Fn_GetCurrentViewModePhase; };
    static ::System::UInt32 GetCurrentViewModePhase(::RPG::GameCore::CharacterDataComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_GETCURRENTVIEWMODEPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::CharacterDataComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_GETCURRENTVIEWMODEPHASE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCurrentViewModePhaseType = ::RPG::GameCore::MonsterViewPhaseType (*)(::RPG::GameCore::CharacterDataComponent*, const ::MethodInfo*);
    struct Hook_GetCurrentViewModePhaseType { static constexpr ::std::uintptr_t rva = 0xF813030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentViewModePhaseType"; using Fn = Fn_GetCurrentViewModePhaseType; };
    static ::RPG::GameCore::MonsterViewPhaseType GetCurrentViewModePhaseType(::RPG::GameCore::CharacterDataComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_GETCURRENTVIEWMODEPHASETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonsterViewPhaseType (*)(::RPG::GameCore::CharacterDataComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_GETCURRENTVIEWMODEPHASETYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAvatarID = ::System::UInt32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetAvatarID { static constexpr ::std::uintptr_t rva = 0xF813100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarID"; using Fn = Fn_GetAvatarID; };
    static ::System::UInt32 GetAvatarID(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_GETAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_GETAVATARID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsFireFlyInRedMode = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsFireFlyInRedMode { static constexpr ::std::uintptr_t rva = 0xF813170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFireFlyInRedMode"; using Fn = Fn_IsFireFlyInRedMode; };
    static ::System::Boolean IsFireFlyInRedMode(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_ISFIREFLYINREDMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_ISFIREFLYINREDMODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAvatarSummonUnit = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsAvatarSummonUnit { static constexpr ::std::uintptr_t rva = 0xF8131F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAvatarSummonUnit"; using Fn = Fn_IsAvatarSummonUnit; };
    static ::System::Boolean IsAvatarSummonUnit(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_ISAVATARSUMMONUNIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_ISAVATARSUMMONUNIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsInChallengeStoryFeverStatus = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInChallengeStoryFeverStatus { static constexpr ::std::uintptr_t rva = 0xF813240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInChallengeStoryFeverStatus"; using Fn = Fn_IsInChallengeStoryFeverStatus; };
    static ::System::Boolean IsInChallengeStoryFeverStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIGAMEENTITYUTILS_ISINCHALLENGESTORYFEVERSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIGAMEENTITYUTILS_ISINCHALLENGESTORYFEVERSTATUS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIGameEntityUtils) == 0x10, "UIGameEntityUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

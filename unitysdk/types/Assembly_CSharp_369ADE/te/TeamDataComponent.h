#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ln/LNEPPDLABKI.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_TEAMDATACOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFC4EDE0)
#define RPG_GAMECORE_TEAMDATACOMPONENT_ONINITOWNERREF_OFFSET UNITYSDK_OFFSET(0xFC4EDF0)
#define RPG_GAMECORE_TEAMDATACOMPONENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFC4EE60)
#define RPG_GAMECORE_TEAMDATACOMPONENT_INITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xFC4EEF0)
#define RPG_GAMECORE_TEAMDATACOMPONENT_AUTOLOCKTARGET_OFFSET UNITYSDK_OFFSET(0xFC4EFE0)
#define RPG_GAMECORE_TEAMDATACOMPONENT_CANCELLOCKTO_OFFSET UNITYSDK_OFFSET(0xFC51670)
#define RPG_GAMECORE_TEAMDATACOMPONENT_ADDTEAMBLOCKINSTANCE_OFFSET UNITYSDK_OFFSET(0xFC51810)
#define RPG_GAMECORE_TEAMDATACOMPONENT_REMOVETEAMBLOCKINSTANCE_OFFSET UNITYSDK_OFFSET(0xFC51B60)
#define RPG_GAMECORE_TEAMDATACOMPONENT_FINDTEAMBLOCKINSTANCE_OFFSET UNITYSDK_OFFSET(0xFC51D90)
#define RPG_GAMECORE_TEAMDATACOMPONENT_FINDTEAMBLOCKINSTANCES_OFFSET UNITYSDK_OFFSET(0xFC51EB0)
#define RPG_GAMECORE_TEAMDATACOMPONENT_GETDEFENDERTEAMBLOCKDAMAGEDATALIST_OFFSET UNITYSDK_OFFSET(0xFC52440)
#define RPG_GAMECORE_TEAMDATACOMPONENT_CALCULATEDEFENDERTEAMBLOCKDAMAGE_OFFSET UNITYSDK_OFFSET(0xFC526C0)
#define RPG_GAMECORE_TEAMDATACOMPONENT_RESOLVEINVALIDTEAMBLOCK_OFFSET UNITYSDK_OFFSET(0xFC52B90)
#define RPG_GAMECORE_TEAMDATACOMPONENT_GETTOTALTEAMBLOCKVALUE_OFFSET UNITYSDK_OFFSET(0xFC53080)
#define RPG_GAMECORE_TEAMDATACOMPONENT_GETTOTALTEAMBLOCKPERCENTAGE_OFFSET UNITYSDK_OFFSET(0xFC53150)
#define RPG_GAMECORE_TEAMDATACOMPONENT_ONUITEAMBLOCKVALUECHANGE_OFFSET UNITYSDK_OFFSET(0xFC51AF0)
#define RPG_GAMECORE_TEAMDATACOMPONENT_COMPARETEAMBLOCKDAMAGEDATARULE_OFFSET UNITYSDK_OFFSET(0xFC53260)
#define RPG_GAMECORE_TEAMDATACOMPONENT_GET_TEAM_OFFSET UNITYSDK_OFFSET(0xFC53540)
#define RPG_GAMECORE_TEAMDATACOMPONENT_SET_TEAM_OFFSET UNITYSDK_OFFSET(0xFC53550)
#define RPG_GAMECORE_TEAMDATACOMPONENT_GET_BOOSTPOINTMODULE_OFFSET UNITYSDK_OFFSET(0xFC53560)
#define RPG_GAMECORE_TEAMDATACOMPONENT_SET_BOOSTPOINTMODULE_OFFSET UNITYSDK_OFFSET(0xFC53570)
#define RPG_GAMECORE_TEAMDATACOMPONENT_GET_TEAMBLOCKINSTANCES_OFFSET UNITYSDK_OFFSET(0xFC53580)
#define RPG_GAMECORE_TEAMDATACOMPONENT_SET_TEAMBLOCKINSTANCES_OFFSET UNITYSDK_OFFSET(0xFC53590)
#define RPG_GAMECORE_TEAMDATACOMPONENT_GET_BOOSTPOINT_OFFSET UNITYSDK_OFFSET(0xFC535A0)
#define RPG_GAMECORE_TEAMDATACOMPONENT_GET_HPSHAREDMODULE_OFFSET UNITYSDK_OFFSET(0xFC53630)
#define RPG_GAMECORE_TEAMDATACOMPONENT_SET_HPSHAREDMODULE_OFFSET UNITYSDK_OFFSET(0xFC53640)
#define RPG_GAMECORE_TEAMDATACOMPONENT_GET_BOOSTPOINTMAX_OFFSET UNITYSDK_OFFSET(0xFC53650)
#define RPG_GAMECORE_TEAMDATACOMPONENT_GET_LOCKTARGETTEMPORARY_OFFSET UNITYSDK_OFFSET(0xFC536A0)
#define RPG_GAMECORE_TEAMDATACOMPONENT_SET_LOCKTARGETTEMPORARY_OFFSET UNITYSDK_OFFSET(0xFC536B0)
#define RPG_GAMECORE_TEAMDATACOMPONENT_GET_LOCKTARGET_OFFSET UNITYSDK_OFFSET(0xFC53710)
#define RPG_GAMECORE_TEAMDATACOMPONENT_SET_LOCKTARGET_OFFSET UNITYSDK_OFFSET(0xFC4F6E0)
#define RPG_GAMECORE_TEAMDATACOMPONENT_SET_LASTLOCKENEMY_OFFSET UNITYSDK_OFFSET(0xFC537B0)
#define RPG_GAMECORE_TEAMDATACOMPONENT_GET_LASTLOCKENEMY_OFFSET UNITYSDK_OFFSET(0xFC51580)
#define RPG_GAMECORE_TEAMDATACOMPONENT_SET_LASTLOCKFRIEND_OFFSET UNITYSDK_OFFSET(0xFC537C0)
#define RPG_GAMECORE_TEAMDATACOMPONENT_GET_LASTLOCKFRIEND_OFFSET UNITYSDK_OFFSET(0xFC517B0)
#define RPG_GAMECORE_TEAMDATACOMPONENT_SET_LASTLOCKENEMYNORESTRICT_OFFSET UNITYSDK_OFFSET(0xFC537D0)
#define RPG_GAMECORE_TEAMDATACOMPONENT_GET_LASTLOCKENEMYNORESTRICT_OFFSET UNITYSDK_OFFSET(0xFC537E0)
#define RPG_GAMECORE_TEAMDATACOMPONENT_GET_VERSUSBARVALUE_OFFSET UNITYSDK_OFFSET(0xFC537F0)
#define RPG_GAMECORE_TEAMDATACOMPONENT_GETEXPECTEDDAMAGE_OFFSET UNITYSDK_OFFSET(0xFC53890)
#define RPG_GAMECORE_TEAMDATACOMPONENT_GETAITAGVALUE_OFFSET UNITYSDK_OFFSET(0xFC53B30)
#define RPG_GAMECORE_TEAMDATACOMPONENT_ISVALIDFORAUTOLOCK_OFFSET UNITYSDK_OFFSET(0xFC4F7F0)
#define RPG_GAMECORE_TEAMDATACOMPONENT_GETAUTOLOCKTARGETBYSORT_OFFSET UNITYSDK_OFFSET(0xFC4F970)
#define RPG_GAMECORE_TEAMDATACOMPONENT_SORTAUTOLOCKTARGETBYDEFAULT_OFFSET UNITYSDK_OFFSET(0xFC53CA0)
#define RPG_GAMECORE_TEAMDATACOMPONENT_COMPAREBYAUTOLOCKTAUNT_OFFSET UNITYSDK_OFFSET(0xFC54060)
#define RPG_GAMECORE_TEAMDATACOMPONENT_SORTAUTOLOCKTARGETBYADJOINDEFAULT_OFFSET UNITYSDK_OFFSET(0xFC548C0)
#define RPG_GAMECORE_TEAMDATACOMPONENT_TRYGETPERCENT_OFFSET UNITYSDK_OFFSET(0xFC54B50)
#define RPG_GAMECORE_TEAMDATACOMPONENT_SORTAUTOLOCKTARGETBYLOWHP_OFFSET UNITYSDK_OFFSET(0xFC54110)
#define RPG_GAMECORE_TEAMDATACOMPONENT_SORTAUTOLOCKTARGETBYHIGHHP_OFFSET UNITYSDK_OFFSET(0xFC54C90)
#define RPG_GAMECORE_TEAMDATACOMPONENT_SORTAUTOLOCKTARGETBYHIGHED_OFFSET UNITYSDK_OFFSET(0xFC54E30)
#define RPG_GAMECORE_TEAMDATACOMPONENT_SORTAUTOLOCKTARGETBYHIGHDPT_OFFSET UNITYSDK_OFFSET(0xFC54F70)
#define RPG_GAMECORE_TEAMDATACOMPONENT_SORTAUTOLOCKTARGETBYHIGHSPNOTFULL_OFFSET UNITYSDK_OFFSET(0xFC551F0)
#define RPG_GAMECORE_TEAMDATACOMPONENT_GETAUTOLOCKTARGETBYHIGHWEDO_OFFSET UNITYSDK_OFFSET(0xFC4FA40)
#define RPG_GAMECORE_TEAMDATACOMPONENT_GETAUTOLOCKTARGETBYHIGHWP_OFFSET UNITYSDK_OFFSET(0xFC505F0)
#define RPG_GAMECORE_TEAMDATACOMPONENT_GETAUTOLOCKTARGETBYJADEBP_OFFSET UNITYSDK_OFFSET(0xFC50B70)
#define RPG_GAMECORE_TEAMDATACOMPONENT_GETAUTOLOCKTARGETBYSOURCE_OFFSET UNITYSDK_OFFSET(0xFC51100)
#define RPG_GAMECORE_TEAMDATACOMPONENT_SORTAUTOLOCKTARGETBYHIGHDPT_G_GETDPT_66_0_OFFSET UNITYSDK_OFFSET(0xFC550B0)

namespace RPG::GameCore {
namespace offsets {
struct TeamDataComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60062u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LockTargetFriend = 0x18u;
    static constexpr ::std::size_t kField_m_HpSharedModule_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BoostPointModule_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_LastLockEnemyNoRestrict_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_LockTargetTemporary = 0x38u;
    static constexpr ::std::size_t kField_m_TeamBlockInstances_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_LockTargetEnemy = 0x48u;
    static constexpr ::std::size_t kField_m_Team_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_CurrentLockTargetTeam = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC4EDE0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitOwnerRef = 0xFC4EDF0u;
    static constexpr int kSlot_m_OnInitOwnerRef = 9;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFC4EE60u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_InitComponent = 0xFC4EEF0u;
    static constexpr ::std::uintptr_t kRva_AutoLockTarget = 0xFC4EFE0u;
    static constexpr ::std::uintptr_t kRva_CancelLockTo = 0xFC51670u;
    static constexpr ::std::uintptr_t kRva_AddTeamBlockInstance = 0xFC51810u;
    static constexpr ::std::uintptr_t kRva_RemoveTeamBlockInstance = 0xFC51B60u;
    static constexpr ::std::uintptr_t kRva_FindTeamBlockInstance = 0xFC51D90u;
    static constexpr ::std::uintptr_t kRva_FindTeamBlockInstances = 0xFC51EB0u;
    static constexpr ::std::uintptr_t kRva_GetDefenderTeamBlockDamageDataList = 0xFC52440u;
    static constexpr ::std::uintptr_t kRva_CalculateDefenderTeamBlockDamage = 0xFC526C0u;
    static constexpr ::std::uintptr_t kRva_ResolveInvalidTeamBlock = 0xFC52B90u;
    static constexpr ::std::uintptr_t kRva_GetTotalTeamBlockValue = 0xFC53080u;
    static constexpr ::std::uintptr_t kRva_GetTotalTeamBlockPercentage = 0xFC53150u;
    static constexpr ::std::uintptr_t kRva_OnUITeamBlockValueChange = 0xFC51AF0u;
    static constexpr ::std::uintptr_t kRva_m_CompareTeamBlockDamageDataRule = 0xFC53260u;
    static constexpr ::std::uintptr_t kRva_get_Team = 0xFC53540u;
    static constexpr ::std::uintptr_t kRva_set_Team = 0xFC53550u;
    static constexpr ::std::uintptr_t kRva_get_BoostPointModule = 0xFC53560u;
    static constexpr ::std::uintptr_t kRva_set_BoostPointModule = 0xFC53570u;
    static constexpr ::std::uintptr_t kRva_get_TeamBlockInstances = 0xFC53580u;
    static constexpr ::std::uintptr_t kRva_set_TeamBlockInstances = 0xFC53590u;
    static constexpr ::std::uintptr_t kRva_get_BoostPoint = 0xFC535A0u;
    static constexpr ::std::uintptr_t kRva_get_HpSharedModule = 0xFC53630u;
    static constexpr ::std::uintptr_t kRva_set_HpSharedModule = 0xFC53640u;
    static constexpr ::std::uintptr_t kRva_get_BoostPointMax = 0xFC53650u;
    static constexpr ::std::uintptr_t kRva_get_LockTargetTemporary = 0xFC536A0u;
    static constexpr ::std::uintptr_t kRva_set_LockTargetTemporary = 0xFC536B0u;
    static constexpr ::std::uintptr_t kRva_get_LockTarget = 0xFC53710u;
    static constexpr ::std::uintptr_t kRva_set_LockTarget = 0xFC4F6E0u;
    static constexpr ::std::uintptr_t kRva_set_LastLockEnemy = 0xFC537B0u;
    static constexpr ::std::uintptr_t kRva_get_LastLockEnemy = 0xFC51580u;
    static constexpr ::std::uintptr_t kRva_set_LastLockFriend = 0xFC537C0u;
    static constexpr ::std::uintptr_t kRva_get_LastLockFriend = 0xFC517B0u;
    static constexpr ::std::uintptr_t kRva_set_LastLockEnemyNoRestrict = 0xFC537D0u;
    static constexpr ::std::uintptr_t kRva_get_LastLockEnemyNoRestrict = 0xFC537E0u;
    static constexpr ::std::uintptr_t kRva_get_VersusBarValue = 0xFC537F0u;
    static constexpr ::std::uintptr_t kRva_m_GetExpectedDamage = 0xFC53890u;
    static constexpr ::std::uintptr_t kRva_m_GetAITagValue = 0xFC53B30u;
    static constexpr ::std::uintptr_t kRva_m_IsValidForAutoLock = 0xFC4F7F0u;
    static constexpr ::std::uintptr_t kRva_m_GetAutoLockTargetBySort = 0xFC4F970u;
    static constexpr ::std::uintptr_t kRva_m_SortAutoLockTargetByDefault = 0xFC53CA0u;
    static constexpr ::std::uintptr_t kRva_m_CompareByAutoLockTaunt = 0xFC54060u;
    static constexpr ::std::uintptr_t kRva_m_SortAutoLockTargetByAdjoinDefault = 0xFC548C0u;
    static constexpr ::std::uintptr_t kRva_m_TryGetPercent = 0xFC54B50u;
    static constexpr ::std::uintptr_t kRva_m_SortAutoLockTargetByLowHp = 0xFC54110u;
    static constexpr ::std::uintptr_t kRva_m_SortAutoLockTargetByHighHp = 0xFC54C90u;
    static constexpr ::std::uintptr_t kRva_m_SortAutoLockTargetByHighED = 0xFC54E30u;
    static constexpr ::std::uintptr_t kRva_m_SortAutoLockTargetByHighDPT = 0xFC54F70u;
    static constexpr ::std::uintptr_t kRva_m_SortAutoLockTargetByHighSPNotFull = 0xFC551F0u;
    static constexpr ::std::uintptr_t kRva_m_GetAutoLockTargetByHighWEDO = 0xFC4FA40u;
    static constexpr ::std::uintptr_t kRva_m_GetAutoLockTargetByHighWP = 0xFC505F0u;
    static constexpr ::std::uintptr_t kRva_m_GetAutoLockTargetByJadeBP = 0xFC50B70u;
    static constexpr ::std::uintptr_t kRva_m_GetAutoLockTargetBySource = 0xFC51100u;
    static constexpr ::std::uintptr_t kRva_u_u_SortAutoLockTargetByHighDPT_g_u_GetDPT_66_0 = 0xFC550B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamDataComponent_TypeDefinitionIndex = 60062u;
#pragma pack(push, 1)
class TeamDataComponent : public ::RPG::GameCore::GameComponentBase {
public:
    ::RPG::GameCore::GameEntity* m_LockTargetFriend; // 0x18
    ::FJNAOAEPNJF* m_HpSharedModule_k_u_BackingField; // 0x20
    ::LFGNEHOMBLJ* m_BoostPointModule_k_u_BackingField; // 0x28
    ::RPG::GameCore::GameEntity* m_LastLockEnemyNoRestrict_k_u_BackingField; // 0x30
    ::RPG::GameCore::GameEntity* m_LockTargetTemporary; // 0x38
    ::Il2CppList<::NBHCDAEKHGJ*>* m_TeamBlockInstances_k_u_BackingField; // 0x40
    ::RPG::GameCore::GameEntity* m_LockTargetEnemy; // 0x48
    ::RPG::GameCore::TeamType m_Team_k_u_BackingField; // 0x50
    ::RPG::GameCore::TeamType m_CurrentLockTargetTeam; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC4EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitOwnerRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitOwnerRef { static constexpr ::std::uintptr_t rva = 0xFC4EDF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitOwnerRef"; using Fn = Fn_m_OnInitOwnerRef; };
    ::System::Void m_OnInitOwnerRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_ONINITOWNERREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_ONINITOWNERREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitOwnerRef() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFC4EE60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_InitComponent = ::System::Void (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_InitComponent { static constexpr ::std::uintptr_t rva = 0xFC4EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponent"; using Fn = Fn_InitComponent; };
    ::System::Void InitComponent(::RPG::GameCore::TeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_INITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_INITCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoLockTarget = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillConfig*, ::RPG::GameCore::SkillData*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_AutoLockTarget { static constexpr ::std::uintptr_t rva = 0xFC4EFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AutoLockTarget"; using Fn = Fn_AutoLockTarget; };
    ::System::Void AutoLockTarget(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillConfig* a2, ::RPG::GameCore::SkillData* a3, ::Il2CppList<::RPG::GameCore::GameEntity*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_AUTOLOCKTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillConfig*, ::RPG::GameCore::SkillData*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_AUTOLOCKTARGET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CancelLockTo = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CancelLockTo { static constexpr ::std::uintptr_t rva = 0xFC51670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelLockTo"; using Fn = Fn_CancelLockTo; };
    ::System::Void CancelLockTo(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_CANCELLOCKTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_CANCELLOCKTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddTeamBlockInstance = ::System::Void (*)(void*, ::NBHCDAEKHGJ*, const ::MethodInfo*);
    struct Hook_AddTeamBlockInstance { static constexpr ::std::uintptr_t rva = 0xFC51810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTeamBlockInstance"; using Fn = Fn_AddTeamBlockInstance; };
    ::System::Void AddTeamBlockInstance(::NBHCDAEKHGJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_ADDTEAMBLOCKINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBHCDAEKHGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_ADDTEAMBLOCKINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveTeamBlockInstance = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_RemoveTeamBlockInstance { static constexpr ::std::uintptr_t rva = 0xFC51B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTeamBlockInstance"; using Fn = Fn_RemoveTeamBlockInstance; };
    ::System::Void RemoveTeamBlockInstance(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_REMOVETEAMBLOCKINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_REMOVETEAMBLOCKINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindTeamBlockInstance = ::NBHCDAEKHGJ* (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_FindTeamBlockInstance { static constexpr ::std::uintptr_t rva = 0xFC51D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindTeamBlockInstance"; using Fn = Fn_FindTeamBlockInstance; };
    ::NBHCDAEKHGJ* FindTeamBlockInstance(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_FINDTEAMBLOCKINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NBHCDAEKHGJ* (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_FINDTEAMBLOCKINSTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindTeamBlockInstances = ::Il2CppObject* (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_FindTeamBlockInstances { static constexpr ::std::uintptr_t rva = 0xFC51EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindTeamBlockInstances"; using Fn = Fn_FindTeamBlockInstances; };
    ::Il2CppObject* FindTeamBlockInstances(::RPG::GameCore::GameEntity* a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_FINDTEAMBLOCKINSTANCES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_FINDTEAMBLOCKINSTANCES_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDefenderTeamBlockDamageDataList = ::Il2CppObject* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetDefenderTeamBlockDamageDataList { static constexpr ::std::uintptr_t rva = 0xFC52440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefenderTeamBlockDamageDataList"; using Fn = Fn_GetDefenderTeamBlockDamageDataList; };
    ::Il2CppObject* GetDefenderTeamBlockDamageDataList(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_GETDEFENDERTEAMBLOCKDAMAGEDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_GETDEFENDERTEAMBLOCKDAMAGEDATALIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalculateDefenderTeamBlockDamage = ::System::Void (*)(void*, ::Il2CppList<::LNEPPDLABKI>*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_CalculateDefenderTeamBlockDamage { static constexpr ::std::uintptr_t rva = 0xFC526C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateDefenderTeamBlockDamage"; using Fn = Fn_CalculateDefenderTeamBlockDamage; };
    ::System::Void CalculateDefenderTeamBlockDamage(::Il2CppList<::LNEPPDLABKI>* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::FixPoint* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_CALCULATEDEFENDERTEAMBLOCKDAMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::LNEPPDLABKI>*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_CALCULATEDEFENDERTEAMBLOCKDAMAGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ResolveInvalidTeamBlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResolveInvalidTeamBlock { static constexpr ::std::uintptr_t rva = 0xFC52B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResolveInvalidTeamBlock"; using Fn = Fn_ResolveInvalidTeamBlock; };
    ::System::Void ResolveInvalidTeamBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_RESOLVEINVALIDTEAMBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_RESOLVEINVALIDTEAMBLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTotalTeamBlockValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GetTotalTeamBlockValue { static constexpr ::std::uintptr_t rva = 0xFC53080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalTeamBlockValue"; using Fn = Fn_GetTotalTeamBlockValue; };
    ::RPG::GameCore::FixPoint GetTotalTeamBlockValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_GETTOTALTEAMBLOCKVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_GETTOTALTEAMBLOCKVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTotalTeamBlockPercentage = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GetTotalTeamBlockPercentage { static constexpr ::std::uintptr_t rva = 0xFC53150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalTeamBlockPercentage"; using Fn = Fn_GetTotalTeamBlockPercentage; };
    ::RPG::GameCore::FixPoint GetTotalTeamBlockPercentage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_GETTOTALTEAMBLOCKPERCENTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_GETTOTALTEAMBLOCKPERCENTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnUITeamBlockValueChange = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_OnUITeamBlockValueChange { static constexpr ::std::uintptr_t rva = 0xFC51AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUITeamBlockValueChange"; using Fn = Fn_OnUITeamBlockValueChange; };
    ::System::Void OnUITeamBlockValueChange(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_ONUITEAMBLOCKVALUECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_ONUITEAMBLOCKVALUECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CompareTeamBlockDamageDataRule = ::System::Int32 (*)(void*, ::LNEPPDLABKI, ::LNEPPDLABKI, const ::MethodInfo*);
    struct Hook_m_CompareTeamBlockDamageDataRule { static constexpr ::std::uintptr_t rva = 0xFC53260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CompareTeamBlockDamageDataRule"; using Fn = Fn_m_CompareTeamBlockDamageDataRule; };
    ::System::Int32 m_CompareTeamBlockDamageDataRule(::LNEPPDLABKI a1, ::LNEPPDLABKI a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_COMPARETEAMBLOCKDAMAGEDATARULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::LNEPPDLABKI, ::LNEPPDLABKI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_COMPARETEAMBLOCKDAMAGEDATARULE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Team = ::RPG::GameCore::TeamType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Team { static constexpr ::std::uintptr_t rva = 0xFC53540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Team"; using Fn = Fn_get_Team; };
    ::RPG::GameCore::TeamType get_Team(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_GET_TEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TeamType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_GET_TEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Team = ::System::Void (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_set_Team { static constexpr ::std::uintptr_t rva = 0xFC53550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Team"; using Fn = Fn_set_Team; };
    ::System::Void set_Team(::RPG::GameCore::TeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_SET_TEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_SET_TEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BoostPointModule = ::LFGNEHOMBLJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoostPointModule { static constexpr ::std::uintptr_t rva = 0xFC53560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoostPointModule"; using Fn = Fn_get_BoostPointModule; };
    ::LFGNEHOMBLJ* get_BoostPointModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_GET_BOOSTPOINTMODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LFGNEHOMBLJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_GET_BOOSTPOINTMODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BoostPointModule = ::System::Void (*)(void*, ::LFGNEHOMBLJ*, const ::MethodInfo*);
    struct Hook_set_BoostPointModule { static constexpr ::std::uintptr_t rva = 0xFC53570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BoostPointModule"; using Fn = Fn_set_BoostPointModule; };
    ::System::Void set_BoostPointModule(::LFGNEHOMBLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_SET_BOOSTPOINTMODULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LFGNEHOMBLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_SET_BOOSTPOINTMODULE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamBlockInstances = ::Il2CppList<::NBHCDAEKHGJ*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamBlockInstances { static constexpr ::std::uintptr_t rva = 0xFC53580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamBlockInstances"; using Fn = Fn_get_TeamBlockInstances; };
    ::Il2CppList<::NBHCDAEKHGJ*>* get_TeamBlockInstances(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_GET_TEAMBLOCKINSTANCES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NBHCDAEKHGJ*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_GET_TEAMBLOCKINSTANCES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamBlockInstances = ::System::Void (*)(void*, ::Il2CppList<::NBHCDAEKHGJ*>*, const ::MethodInfo*);
    struct Hook_set_TeamBlockInstances { static constexpr ::std::uintptr_t rva = 0xFC53590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamBlockInstances"; using Fn = Fn_set_TeamBlockInstances; };
    ::System::Void set_TeamBlockInstances(::Il2CppList<::NBHCDAEKHGJ*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_SET_TEAMBLOCKINSTANCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::NBHCDAEKHGJ*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_SET_TEAMBLOCKINSTANCES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BoostPoint = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoostPoint { static constexpr ::std::uintptr_t rva = 0xFC535A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoostPoint"; using Fn = Fn_get_BoostPoint; };
    ::System::Int32 get_BoostPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_GET_BOOSTPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_GET_BOOSTPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HpSharedModule = ::FJNAOAEPNJF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HpSharedModule { static constexpr ::std::uintptr_t rva = 0xFC53630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HpSharedModule"; using Fn = Fn_get_HpSharedModule; };
    ::FJNAOAEPNJF* get_HpSharedModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_GET_HPSHAREDMODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FJNAOAEPNJF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_GET_HPSHAREDMODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HpSharedModule = ::System::Void (*)(void*, ::FJNAOAEPNJF*, const ::MethodInfo*);
    struct Hook_set_HpSharedModule { static constexpr ::std::uintptr_t rva = 0xFC53640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HpSharedModule"; using Fn = Fn_set_HpSharedModule; };
    ::System::Void set_HpSharedModule(::FJNAOAEPNJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_SET_HPSHAREDMODULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJNAOAEPNJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_SET_HPSHAREDMODULE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BoostPointMax = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoostPointMax { static constexpr ::std::uintptr_t rva = 0xFC53650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoostPointMax"; using Fn = Fn_get_BoostPointMax; };
    ::System::Int32 get_BoostPointMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_GET_BOOSTPOINTMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_GET_BOOSTPOINTMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LockTargetTemporary = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockTargetTemporary { static constexpr ::std::uintptr_t rva = 0xFC536A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockTargetTemporary"; using Fn = Fn_get_LockTargetTemporary; };
    ::RPG::GameCore::GameEntity* get_LockTargetTemporary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_GET_LOCKTARGETTEMPORARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_GET_LOCKTARGETTEMPORARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LockTargetTemporary = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_LockTargetTemporary { static constexpr ::std::uintptr_t rva = 0xFC536B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LockTargetTemporary"; using Fn = Fn_set_LockTargetTemporary; };
    ::System::Void set_LockTargetTemporary(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_SET_LOCKTARGETTEMPORARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_SET_LOCKTARGETTEMPORARY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LockTarget = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockTarget { static constexpr ::std::uintptr_t rva = 0xFC53710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockTarget"; using Fn = Fn_get_LockTarget; };
    ::RPG::GameCore::GameEntity* get_LockTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_GET_LOCKTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_GET_LOCKTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LockTarget = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_LockTarget { static constexpr ::std::uintptr_t rva = 0xFC4F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LockTarget"; using Fn = Fn_set_LockTarget; };
    ::System::Void set_LockTarget(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_SET_LOCKTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_SET_LOCKTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_LastLockEnemy = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_LastLockEnemy { static constexpr ::std::uintptr_t rva = 0xFC537B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastLockEnemy"; using Fn = Fn_set_LastLockEnemy; };
    ::System::Void set_LastLockEnemy(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_SET_LASTLOCKENEMY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_SET_LASTLOCKENEMY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastLockEnemy = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastLockEnemy { static constexpr ::std::uintptr_t rva = 0xFC51580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastLockEnemy"; using Fn = Fn_get_LastLockEnemy; };
    ::RPG::GameCore::GameEntity* get_LastLockEnemy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_GET_LASTLOCKENEMY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_GET_LASTLOCKENEMY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastLockFriend = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_LastLockFriend { static constexpr ::std::uintptr_t rva = 0xFC537C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastLockFriend"; using Fn = Fn_set_LastLockFriend; };
    ::System::Void set_LastLockFriend(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_SET_LASTLOCKFRIEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_SET_LASTLOCKFRIEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastLockFriend = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastLockFriend { static constexpr ::std::uintptr_t rva = 0xFC517B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastLockFriend"; using Fn = Fn_get_LastLockFriend; };
    ::RPG::GameCore::GameEntity* get_LastLockFriend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_GET_LASTLOCKFRIEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_GET_LASTLOCKFRIEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastLockEnemyNoRestrict = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_LastLockEnemyNoRestrict { static constexpr ::std::uintptr_t rva = 0xFC537D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastLockEnemyNoRestrict"; using Fn = Fn_set_LastLockEnemyNoRestrict; };
    ::System::Void set_LastLockEnemyNoRestrict(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_SET_LASTLOCKENEMYNORESTRICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_SET_LASTLOCKENEMYNORESTRICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastLockEnemyNoRestrict = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastLockEnemyNoRestrict { static constexpr ::std::uintptr_t rva = 0xFC537E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastLockEnemyNoRestrict"; using Fn = Fn_get_LastLockEnemyNoRestrict; };
    ::RPG::GameCore::GameEntity* get_LastLockEnemyNoRestrict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_GET_LASTLOCKENEMYNORESTRICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_GET_LASTLOCKENEMYNORESTRICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VersusBarValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_VersusBarValue { static constexpr ::std::uintptr_t rva = 0xFC537F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VersusBarValue"; using Fn = Fn_get_VersusBarValue; };
    ::RPG::GameCore::FixPoint get_VersusBarValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_GET_VERSUSBARVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_GET_VERSUSBARVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetExpectedDamage = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*);
    struct Hook_m_GetExpectedDamage { static constexpr ::std::uintptr_t rva = 0xFC53890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetExpectedDamage"; using Fn = Fn_m_GetExpectedDamage; };
    ::RPG::GameCore::FixPoint m_GetExpectedDamage(::RPG::GameCore::TurnBasedAbilityComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_GETEXPECTEDDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_GETEXPECTEDDAMAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAITagValue = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillAutoLockType, const ::MethodInfo*);
    struct Hook_m_GetAITagValue { static constexpr ::std::uintptr_t rva = 0xFC53B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAITagValue"; using Fn = Fn_m_GetAITagValue; };
    ::RPG::GameCore::FixPoint m_GetAITagValue(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillAutoLockType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_GETAITAGVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillAutoLockType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_GETAITAGVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsValidForAutoLock = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_m_IsValidForAutoLock { static constexpr ::std::uintptr_t rva = 0xFC4F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsValidForAutoLock"; using Fn = Fn_m_IsValidForAutoLock; };
    ::System::Boolean m_IsValidForAutoLock(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::SkillData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_ISVALIDFORAUTOLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_ISVALIDFORAUTOLOCK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetAutoLockTargetBySort = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntityList*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetAutoLockTargetBySort { static constexpr ::std::uintptr_t rva = 0xFC4F970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAutoLockTargetBySort"; using Fn = Fn_m_GetAutoLockTargetBySort; };
    ::RPG::GameCore::GameEntity* m_GetAutoLockTargetBySort(::RPG::GameCore::GameEntityList* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_GETAUTOLOCKTARGETBYSORT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntityList*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_GETAUTOLOCKTARGETBYSORT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SortAutoLockTargetByDefault = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_SortAutoLockTargetByDefault { static constexpr ::std::uintptr_t rva = 0xFC53CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortAutoLockTargetByDefault"; using Fn = Fn_m_SortAutoLockTargetByDefault; };
    ::System::Int32 m_SortAutoLockTargetByDefault(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_SORTAUTOLOCKTARGETBYDEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_SORTAUTOLOCKTARGETBYDEFAULT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CompareByAutoLockTaunt = ::System::Int32 (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*);
    struct Hook_m_CompareByAutoLockTaunt { static constexpr ::std::uintptr_t rva = 0xFC54060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CompareByAutoLockTaunt"; using Fn = Fn_m_CompareByAutoLockTaunt; };
    ::System::Int32 m_CompareByAutoLockTaunt(::RPG::GameCore::TurnBasedAbilityComponent* a1, ::RPG::GameCore::TurnBasedAbilityComponent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_COMPAREBYAUTOLOCKTAUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_COMPAREBYAUTOLOCKTAUNT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SortAutoLockTargetByAdjoinDefault = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_SortAutoLockTargetByAdjoinDefault { static constexpr ::std::uintptr_t rva = 0xFC548C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortAutoLockTargetByAdjoinDefault"; using Fn = Fn_m_SortAutoLockTargetByAdjoinDefault; };
    ::System::Int32 m_SortAutoLockTargetByAdjoinDefault(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_SORTAUTOLOCKTARGETBYADJOINDEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_SORTAUTOLOCKTARGETBYADJOINDEFAULT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryGetPercent = ::System::Boolean (*)(void*, ::RPG::GameCore::FixPoint*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::AbilityProperty, ::RPG::GameCore::AbilityProperty, const ::MethodInfo*);
    struct Hook_m_TryGetPercent { static constexpr ::std::uintptr_t rva = 0xFC54B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetPercent"; using Fn = Fn_m_TryGetPercent; };
    ::System::Boolean m_TryGetPercent(::RPG::GameCore::FixPoint* a1, ::RPG::GameCore::TurnBasedAbilityComponent* a2, ::RPG::GameCore::AbilityProperty a3, ::RPG::GameCore::AbilityProperty a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_TRYGETPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::FixPoint*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::AbilityProperty, ::RPG::GameCore::AbilityProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_TRYGETPERCENT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_SortAutoLockTargetByLowHp = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_SortAutoLockTargetByLowHp { static constexpr ::std::uintptr_t rva = 0xFC54110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortAutoLockTargetByLowHp"; using Fn = Fn_m_SortAutoLockTargetByLowHp; };
    ::System::Int32 m_SortAutoLockTargetByLowHp(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_SORTAUTOLOCKTARGETBYLOWHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_SORTAUTOLOCKTARGETBYLOWHP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SortAutoLockTargetByHighHp = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_SortAutoLockTargetByHighHp { static constexpr ::std::uintptr_t rva = 0xFC54C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortAutoLockTargetByHighHp"; using Fn = Fn_m_SortAutoLockTargetByHighHp; };
    ::System::Int32 m_SortAutoLockTargetByHighHp(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_SORTAUTOLOCKTARGETBYHIGHHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_SORTAUTOLOCKTARGETBYHIGHHP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SortAutoLockTargetByHighED = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_SortAutoLockTargetByHighED { static constexpr ::std::uintptr_t rva = 0xFC54E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortAutoLockTargetByHighED"; using Fn = Fn_m_SortAutoLockTargetByHighED; };
    ::System::Int32 m_SortAutoLockTargetByHighED(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_SORTAUTOLOCKTARGETBYHIGHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_SORTAUTOLOCKTARGETBYHIGHED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SortAutoLockTargetByHighDPT = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_SortAutoLockTargetByHighDPT { static constexpr ::std::uintptr_t rva = 0xFC54F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortAutoLockTargetByHighDPT"; using Fn = Fn_m_SortAutoLockTargetByHighDPT; };
    ::System::Int32 m_SortAutoLockTargetByHighDPT(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_SORTAUTOLOCKTARGETBYHIGHDPT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_SORTAUTOLOCKTARGETBYHIGHDPT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SortAutoLockTargetByHighSPNotFull = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_SortAutoLockTargetByHighSPNotFull { static constexpr ::std::uintptr_t rva = 0xFC551F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortAutoLockTargetByHighSPNotFull"; using Fn = Fn_m_SortAutoLockTargetByHighSPNotFull; };
    ::System::Int32 m_SortAutoLockTargetByHighSPNotFull(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_SORTAUTOLOCKTARGETBYHIGHSPNOTFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_SORTAUTOLOCKTARGETBYHIGHSPNOTFULL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetAutoLockTargetByHighWEDO = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntityList*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_m_GetAutoLockTargetByHighWEDO { static constexpr ::std::uintptr_t rva = 0xFC4FA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAutoLockTargetByHighWEDO"; using Fn = Fn_m_GetAutoLockTargetByHighWEDO; };
    ::RPG::GameCore::GameEntity* m_GetAutoLockTargetByHighWEDO(::RPG::GameCore::GameEntityList* a1, ::RPG::GameCore::SkillData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_GETAUTOLOCKTARGETBYHIGHWEDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntityList*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_GETAUTOLOCKTARGETBYHIGHWEDO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetAutoLockTargetByHighWP = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntityList*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_m_GetAutoLockTargetByHighWP { static constexpr ::std::uintptr_t rva = 0xFC505F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAutoLockTargetByHighWP"; using Fn = Fn_m_GetAutoLockTargetByHighWP; };
    ::RPG::GameCore::GameEntity* m_GetAutoLockTargetByHighWP(::RPG::GameCore::GameEntityList* a1, ::RPG::GameCore::SkillData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_GETAUTOLOCKTARGETBYHIGHWP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntityList*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_GETAUTOLOCKTARGETBYHIGHWP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetAutoLockTargetByJadeBP = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*);
    struct Hook_m_GetAutoLockTargetByJadeBP { static constexpr ::std::uintptr_t rva = 0xFC50B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAutoLockTargetByJadeBP"; using Fn = Fn_m_GetAutoLockTargetByJadeBP; };
    ::RPG::GameCore::GameEntity* m_GetAutoLockTargetByJadeBP(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntityList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_GETAUTOLOCKTARGETBYJADEBP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_GETAUTOLOCKTARGETBYJADEBP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetAutoLockTargetBySource = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntityList*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_m_GetAutoLockTargetBySource { static constexpr ::std::uintptr_t rva = 0xFC51100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAutoLockTargetBySource"; using Fn = Fn_m_GetAutoLockTargetBySource; };
    ::RPG::GameCore::GameEntity* m_GetAutoLockTargetBySource(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntityList* a2, ::RPG::GameCore::SkillData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_GETAUTOLOCKTARGETBYSOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntityList*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_GETAUTOLOCKTARGETBYSOURCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_SortAutoLockTargetByHighDPT_g_u_GetDPT_66_0 = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*);
    struct Hook_u_u_SortAutoLockTargetByHighDPT_g_u_GetDPT_66_0 { static constexpr ::std::uintptr_t rva = 0xFC550B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SortAutoLockTargetByHighDPT>g___GetDPT|66_0"; using Fn = Fn_u_u_SortAutoLockTargetByHighDPT_g_u_GetDPT_66_0; };
    static ::RPG::GameCore::FixPoint u_u_SortAutoLockTargetByHighDPT_g_u_GetDPT_66_0(::RPG::GameCore::TurnBasedAbilityComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMDATACOMPONENT_SORTAUTOLOCKTARGETBYHIGHDPT_G_GETDPT_66_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMDATACOMPONENT_SORTAUTOLOCKTARGETBYHIGHDPT_G_GETDPT_66_0_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamDataComponent) == 0x58, "TeamDataComponent size mismatch");
static_assert(offsetof(TeamDataComponent, m_LockTargetFriend) == 0x18, "TeamDataComponent.m_LockTargetFriend offset mismatch");
static_assert(offsetof(TeamDataComponent, m_HpSharedModule_k_u_BackingField) == 0x20, "TeamDataComponent.m_HpSharedModule_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamDataComponent, m_BoostPointModule_k_u_BackingField) == 0x28, "TeamDataComponent.m_BoostPointModule_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamDataComponent, m_LastLockEnemyNoRestrict_k_u_BackingField) == 0x30, "TeamDataComponent.m_LastLockEnemyNoRestrict_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamDataComponent, m_LockTargetTemporary) == 0x38, "TeamDataComponent.m_LockTargetTemporary offset mismatch");
static_assert(offsetof(TeamDataComponent, m_TeamBlockInstances_k_u_BackingField) == 0x40, "TeamDataComponent.m_TeamBlockInstances_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamDataComponent, m_LockTargetEnemy) == 0x48, "TeamDataComponent.m_LockTargetEnemy offset mismatch");
static_assert(offsetof(TeamDataComponent, m_Team_k_u_BackingField) == 0x50, "TeamDataComponent.m_Team_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamDataComponent, m_CurrentLockTargetTeam) == 0x54, "TeamDataComponent.m_CurrentLockTargetTeam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

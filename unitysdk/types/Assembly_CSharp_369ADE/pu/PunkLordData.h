#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cl/ClientPunkLordAttackerStatus.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cl/ClientPunkLordShareType.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro.h"

#define RPG_CLIENT_PUNKLORDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF218030)
#define RPG_CLIENT_PUNKLORDDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF218250)
#define RPG_CLIENT_PUNKLORDDATA_SYNCBASICINFO_OFFSET UNITYSDK_OFFSET(0xF218310)
#define RPG_CLIENT_PUNKLORDDATA_SYNCATTACKERINFO_OFFSET UNITYSDK_OFFSET(0xF218490)
#define RPG_CLIENT_PUNKLORDDATA_SYNCBATTLERECORD_OFFSET UNITYSDK_OFFSET(0xF218430)
#define RPG_CLIENT_PUNKLORDDATA_SYNCBATTLERECORD_OFFSET_2 UNITYSDK_OFFSET(0xF218520)
#define RPG_CLIENT_PUNKLORDDATA_SYNCBATTLEREPLAY_OFFSET UNITYSDK_OFFSET(0xF2185C0)
#define RPG_CLIENT_PUNKLORDDATA_SYNCSHARESTATE_OFFSET UNITYSDK_OFFSET(0xF218660)
#define RPG_CLIENT_PUNKLORDDATA_GETREPLAYBYKEY_OFFSET UNITYSDK_OFFSET(0xF2186B0)
#define RPG_CLIENT_PUNKLORDDATA_GETRECORDBYKEY_OFFSET UNITYSDK_OFFSET(0xF218840)
#define RPG_CLIENT_PUNKLORDDATA_FILLDATAFORSDKRECORD_OFFSET UNITYSDK_OFFSET(0xF2189D0)
#define RPG_CLIENT_PUNKLORDDATA_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xF219050)
#define RPG_CLIENT_PUNKLORDDATA_GETHONORLIST_OFFSET UNITYSDK_OFFSET(0xF219090)
#define RPG_CLIENT_PUNKLORDDATA_COLLECTUIDS_OFFSET UNITYSDK_OFFSET(0xF2190E0)
#define RPG_CLIENT_PUNKLORDDATA_APPENDBATTLERECORD_OFFSET UNITYSDK_OFFSET(0xF219340)
#define RPG_CLIENT_PUNKLORDDATA_GET_SERVERID_OFFSET UNITYSDK_OFFSET(0xF219460)
#define RPG_CLIENT_PUNKLORDDATA_GET_SUMMONPLAYERUID_OFFSET UNITYSDK_OFFSET(0xF219470)
#define RPG_CLIENT_PUNKLORDDATA_SET_SUMMONPLAYERUID_OFFSET UNITYSDK_OFFSET(0xF219480)
#define RPG_CLIENT_PUNKLORDDATA_GET_MONSTERKEY_OFFSET UNITYSDK_OFFSET(0xF219490)
#define RPG_CLIENT_PUNKLORDDATA_SET_MONSTERKEY_OFFSET UNITYSDK_OFFSET(0xF2194A0)
#define RPG_CLIENT_PUNKLORDDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xF2194B0)
#define RPG_CLIENT_PUNKLORDDATA_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xF2194C0)
#define RPG_CLIENT_PUNKLORDDATA_GET_ISGENBYSYSTEM_OFFSET UNITYSDK_OFFSET(0xF2194D0)
#define RPG_CLIENT_PUNKLORDDATA_SET_ISGENBYSYSTEM_OFFSET UNITYSDK_OFFSET(0xF2194E0)
#define RPG_CLIENT_PUNKLORDDATA_GET_ISATTACKING_OFFSET UNITYSDK_OFFSET(0xF2194F0)
#define RPG_CLIENT_PUNKLORDDATA_SET_ISATTACKING_OFFSET UNITYSDK_OFFSET(0xF219500)
#define RPG_CLIENT_PUNKLORDDATA_GET_ISSHARED_OFFSET UNITYSDK_OFFSET(0xF219510)
#define RPG_CLIENT_PUNKLORDDATA_SET_ISSHARED_OFFSET UNITYSDK_OFFSET(0xF219520)
#define RPG_CLIENT_PUNKLORDDATA_GET_SHARETYPE_OFFSET UNITYSDK_OFFSET(0xF219530)
#define RPG_CLIENT_PUNKLORDDATA_SET_SHARETYPE_OFFSET UNITYSDK_OFFSET(0xF219540)
#define RPG_CLIENT_PUNKLORDDATA_GET_ATTACKNUM_OFFSET UNITYSDK_OFFSET(0xF219550)
#define RPG_CLIENT_PUNKLORDDATA_SET_ATTACKNUM_OFFSET UNITYSDK_OFFSET(0xF219560)
#define RPG_CLIENT_PUNKLORDDATA_GET_SELFATTACKNUM_OFFSET UNITYSDK_OFFSET(0xF219570)
#define RPG_CLIENT_PUNKLORDDATA_SET_SELFATTACKNUM_OFFSET UNITYSDK_OFFSET(0xF219580)
#define RPG_CLIENT_PUNKLORDDATA_GET_CURHP_OFFSET UNITYSDK_OFFSET(0xF219590)
#define RPG_CLIENT_PUNKLORDDATA_SET_CURHP_OFFSET UNITYSDK_OFFSET(0xF2195A0)
#define RPG_CLIENT_PUNKLORDDATA_GET_EXPIRETIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF2195B0)
#define RPG_CLIENT_PUNKLORDDATA_SET_EXPIRETIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF2195C0)
#define RPG_CLIENT_PUNKLORDDATA_GET_EXPIREDATETIME_OFFSET UNITYSDK_OFFSET(0xF2195D0)
#define RPG_CLIENT_PUNKLORDDATA_SET_EXPIREDATETIME_OFFSET UNITYSDK_OFFSET(0xF2195E0)
#define RPG_CLIENT_PUNKLORDDATA_GET_ATTACKERSLIST_OFFSET UNITYSDK_OFFSET(0xF2195F0)
#define RPG_CLIENT_PUNKLORDDATA_SET_ATTACKERSLIST_OFFSET UNITYSDK_OFFSET(0xF219600)
#define RPG_CLIENT_PUNKLORDDATA_GET_BATTLERECORDLIST_OFFSET UNITYSDK_OFFSET(0xF219610)
#define RPG_CLIENT_PUNKLORDDATA_SET_BATTLERECORDLIST_OFFSET UNITYSDK_OFFSET(0xF219620)
#define RPG_CLIENT_PUNKLORDDATA_GET_BATTLEREPLAYLIST_OFFSET UNITYSDK_OFFSET(0xF219630)
#define RPG_CLIENT_PUNKLORDDATA_SET_BATTLEREPLAYLIST_OFFSET UNITYSDK_OFFSET(0xF219640)
#define RPG_CLIENT_PUNKLORDDATA_GET_MONSTERBASICINFO_OFFSET UNITYSDK_OFFSET(0xF219650)
#define RPG_CLIENT_PUNKLORDDATA_SET_MONSTERBASICINFO_OFFSET UNITYSDK_OFFSET(0xF219660)
#define RPG_CLIENT_PUNKLORDDATA_GET_TOTALSCORE_OFFSET UNITYSDK_OFFSET(0xF219670)
#define RPG_CLIENT_PUNKLORDDATA_GET_ISSUMMONEDBYSELF_OFFSET UNITYSDK_OFFSET(0xF2196F0)
#define RPG_CLIENT_PUNKLORDDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xF2197B0)
#define RPG_CLIENT_PUNKLORDDATA_GET_PUNKLORDROW_OFFSET UNITYSDK_OFFSET(0xF2197C0)
#define RPG_CLIENT_PUNKLORDDATA_GET_RAIDCONFIGROW_OFFSET UNITYSDK_OFFSET(0xF2197D0)
#define RPG_CLIENT_PUNKLORDDATA_GET_MONSTERROW_OFFSET UNITYSDK_OFFSET(0xF2197E0)
#define RPG_CLIENT_PUNKLORDDATA_GET_MONSTERTEMPLATEROW_OFFSET UNITYSDK_OFFSET(0xF2197F0)
#define RPG_CLIENT_PUNKLORDDATA_GET_DISPLAYMONSTERID_OFFSET UNITYSDK_OFFSET(0xF219800)
#define RPG_CLIENT_PUNKLORDDATA_GET_RAIDID_OFFSET UNITYSDK_OFFSET(0xF219810)
#define RPG_CLIENT_PUNKLORDDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF219860)
#define RPG_CLIENT_PUNKLORDDATA_GET_WORLDLV_OFFSET UNITYSDK_OFFSET(0xF2198B0)
#define RPG_CLIENT_PUNKLORDDATA_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0xF219900)

namespace RPG::Client {
namespace offsets {
struct PunkLordData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69882u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MonsterTemplateRow_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BattleRecordList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PunkLordRow_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BattleReplayList_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MonsterRow_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_Score = 0x38u;
    static constexpr ::std::size_t kField_m_MonsterBasicInfo_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_RaidConfigRow_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_AttackersList_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_AttackNum_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_ExpireDateTime_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_CurHP_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_MonsterKey_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_m_SelfAttackNum_k_u_BackingField = 0x74u;
    static constexpr ::std::size_t kField_m_ShareType_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_ServerID_k_u_BackingField = 0x7Cu;
    static constexpr ::std::size_t kField_m_ConfigID_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_DisplayMonsterID_k_u_BackingField = 0x84u;
    static constexpr ::std::size_t kField_m_SummonPlayerUID_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_ExpireTimeStamp_k_u_BackingField = 0x8Cu;
    static constexpr ::std::size_t kField_m_IsShared_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_IsAttacking_k_u_BackingField = 0x91u;
    static constexpr ::std::size_t kField_m_IsGenBySystem_k_u_BackingField = 0x92u;
    static constexpr ::std::size_t kField_IsTakenScore = 0x93u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF218030u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF218250u;
    static constexpr ::std::uintptr_t kRva_SyncBasicInfo = 0xF218310u;
    static constexpr ::std::uintptr_t kRva_SyncAttackerInfo = 0xF218490u;
    static constexpr ::std::uintptr_t kRva_SyncBattleRecord = 0xF218430u;
    static constexpr ::std::uintptr_t kRva_SyncBattleRecord_2 = 0xF218520u;
    static constexpr ::std::uintptr_t kRva_SyncBattleReplay = 0xF2185C0u;
    static constexpr ::std::uintptr_t kRva_SyncShareState = 0xF218660u;
    static constexpr ::std::uintptr_t kRva_GetReplayByKey = 0xF2186B0u;
    static constexpr ::std::uintptr_t kRva_GetRecordByKey = 0xF218840u;
    static constexpr ::std::uintptr_t kRva_FillDataForSDKRecord = 0xF2189D0u;
    static constexpr ::std::uintptr_t kRva_IsAvailable = 0xF219050u;
    static constexpr ::std::uintptr_t kRva_GetHonorList = 0xF219090u;
    static constexpr ::std::uintptr_t kRva_CollectUids = 0xF2190E0u;
    static constexpr ::std::uintptr_t kRva_AppendBattleRecord = 0xF219340u;
    static constexpr ::std::uintptr_t kRva_get_ServerID = 0xF219460u;
    static constexpr ::std::uintptr_t kRva_get_SummonPlayerUID = 0xF219470u;
    static constexpr ::std::uintptr_t kRva_set_SummonPlayerUID = 0xF219480u;
    static constexpr ::std::uintptr_t kRva_get_MonsterKey = 0xF219490u;
    static constexpr ::std::uintptr_t kRva_set_MonsterKey = 0xF2194A0u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xF2194B0u;
    static constexpr ::std::uintptr_t kRva_set_Status = 0xF2194C0u;
    static constexpr ::std::uintptr_t kRva_get_IsGenBySystem = 0xF2194D0u;
    static constexpr ::std::uintptr_t kRva_set_IsGenBySystem = 0xF2194E0u;
    static constexpr ::std::uintptr_t kRva_get_IsAttacking = 0xF2194F0u;
    static constexpr ::std::uintptr_t kRva_set_IsAttacking = 0xF219500u;
    static constexpr ::std::uintptr_t kRva_get_IsShared = 0xF219510u;
    static constexpr ::std::uintptr_t kRva_set_IsShared = 0xF219520u;
    static constexpr ::std::uintptr_t kRva_get_ShareType = 0xF219530u;
    static constexpr ::std::uintptr_t kRva_set_ShareType = 0xF219540u;
    static constexpr ::std::uintptr_t kRva_get_AttackNum = 0xF219550u;
    static constexpr ::std::uintptr_t kRva_set_AttackNum = 0xF219560u;
    static constexpr ::std::uintptr_t kRva_get_SelfAttackNum = 0xF219570u;
    static constexpr ::std::uintptr_t kRva_set_SelfAttackNum = 0xF219580u;
    static constexpr ::std::uintptr_t kRva_get_CurHP = 0xF219590u;
    static constexpr ::std::uintptr_t kRva_set_CurHP = 0xF2195A0u;
    static constexpr ::std::uintptr_t kRva_get_ExpireTimeStamp = 0xF2195B0u;
    static constexpr ::std::uintptr_t kRva_set_ExpireTimeStamp = 0xF2195C0u;
    static constexpr ::std::uintptr_t kRva_get_ExpireDateTime = 0xF2195D0u;
    static constexpr ::std::uintptr_t kRva_set_ExpireDateTime = 0xF2195E0u;
    static constexpr ::std::uintptr_t kRva_get_AttackersList = 0xF2195F0u;
    static constexpr ::std::uintptr_t kRva_set_AttackersList = 0xF219600u;
    static constexpr ::std::uintptr_t kRva_get_BattleRecordList = 0xF219610u;
    static constexpr ::std::uintptr_t kRva_set_BattleRecordList = 0xF219620u;
    static constexpr ::std::uintptr_t kRva_get_BattleReplayList = 0xF219630u;
    static constexpr ::std::uintptr_t kRva_set_BattleReplayList = 0xF219640u;
    static constexpr ::std::uintptr_t kRva_get_MonsterBasicInfo = 0xF219650u;
    static constexpr ::std::uintptr_t kRva_set_MonsterBasicInfo = 0xF219660u;
    static constexpr ::std::uintptr_t kRva_get_TotalScore = 0xF219670u;
    static constexpr ::std::uintptr_t kRva_get_IsSummonedBySelf = 0xF2196F0u;
    static constexpr ::std::uintptr_t kRva_get_ConfigID = 0xF2197B0u;
    static constexpr ::std::uintptr_t kRva_get_PunkLordRow = 0xF2197C0u;
    static constexpr ::std::uintptr_t kRva_get_RaidConfigRow = 0xF2197D0u;
    static constexpr ::std::uintptr_t kRva_get_MonsterRow = 0xF2197E0u;
    static constexpr ::std::uintptr_t kRva_get_MonsterTemplateRow = 0xF2197F0u;
    static constexpr ::std::uintptr_t kRva_get_DisplayMonsterID = 0xF219800u;
    static constexpr ::std::uintptr_t kRva_get_RaidID = 0xF219810u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xF219860u;
    static constexpr ::std::uintptr_t kRva_get_WorldLv = 0xF2198B0u;
    static constexpr ::std::uintptr_t kRva_get_MaxHP = 0xF219900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PunkLordData_TypeDefinitionIndex = 69882u;
#pragma pack(push, 1)
class PunkLordData : public ::Il2CppObject {
public:
    ::RPG::GameCore::MonsterTemplateRow* m_MonsterTemplateRow_k_u_BackingField; // 0x10
    ::Il2CppList<::BGFNFLBFBPC*>* m_BattleRecordList_k_u_BackingField; // 0x18
    ::RPG::GameCore::ActivityPunkLordConfigRow* m_PunkLordRow_k_u_BackingField; // 0x20
    ::Il2CppList<::EPCFIBODPIE*>* m_BattleReplayList_k_u_BackingField; // 0x28
    ::RPG::GameCore::MonsterRow* m_MonsterRow_k_u_BackingField; // 0x30
    ::RPG::Client::PunkLordScore* Score; // 0x38
    ::LDJDPENEGNH* m_MonsterBasicInfo_k_u_BackingField; // 0x40
    ::RPG::GameCore::RaidConfigRow* m_RaidConfigRow_k_u_BackingField; // 0x48
    ::Il2CppList<::System::UInt32>* m_AttackersList_k_u_BackingField; // 0x50
    ::RPG::Client::ClientPunkLordAttackerStatus m_Status_k_u_BackingField; // 0x58
    ::System::UInt32 m_AttackNum_k_u_BackingField; // 0x5C
    ::RPG::Client::DateTimePro m_ExpireDateTime_k_u_BackingField; // 0x60
    ::System::UInt32 m_CurHP_k_u_BackingField; // 0x68
    ::std::uint8_t m_MonsterKey_k_u_BackingField[0x8]; // 0x6C (opaque: System.ValueTuple<System.UInt32, System.UInt32>)
    ::System::UInt32 m_SelfAttackNum_k_u_BackingField; // 0x74
    ::RPG::Client::ClientPunkLordShareType m_ShareType_k_u_BackingField; // 0x78
    ::System::UInt32 m_ServerID_k_u_BackingField; // 0x7C
    ::System::UInt32 m_ConfigID_k_u_BackingField; // 0x80
    ::System::UInt32 m_DisplayMonsterID_k_u_BackingField; // 0x84
    ::System::UInt32 m_SummonPlayerUID_k_u_BackingField; // 0x88
    ::System::UInt32 m_ExpireTimeStamp_k_u_BackingField; // 0x8C
    ::System::Boolean m_IsShared_k_u_BackingField; // 0x90
    ::System::Boolean m_IsAttacking_k_u_BackingField; // 0x91
    ::System::Boolean m_IsGenBySystem_k_u_BackingField; // 0x92
    ::System::Boolean IsTakenScore; // 0x93
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF218030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::JEIAEAEGEBJ*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF218250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::JEIAEAEGEBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JEIAEAEGEBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncBasicInfo = ::System::Void (*)(void*, ::LDJDPENEGNH*, const ::MethodInfo*);
    struct Hook_SyncBasicInfo { static constexpr ::std::uintptr_t rva = 0xF218310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncBasicInfo"; using Fn = Fn_SyncBasicInfo; };
    ::System::Void SyncBasicInfo(::LDJDPENEGNH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_SYNCBASICINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDJDPENEGNH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_SYNCBASICINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncAttackerInfo = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SyncAttackerInfo { static constexpr ::std::uintptr_t rva = 0xF218490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAttackerInfo"; using Fn = Fn_SyncAttackerInfo; };
    ::System::Void SyncAttackerInfo(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_SYNCATTACKERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_SYNCATTACKERINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncBattleRecord = ::System::Void (*)(void*, ::GMDHIALLILJ*, const ::MethodInfo*);
    struct Hook_SyncBattleRecord { static constexpr ::std::uintptr_t rva = 0xF218430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncBattleRecord"; using Fn = Fn_SyncBattleRecord; };
    ::System::Void SyncBattleRecord(::GMDHIALLILJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_SYNCBATTLERECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GMDHIALLILJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_SYNCBATTLERECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncBattleRecord_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncBattleRecord_2 { static constexpr ::std::uintptr_t rva = 0xF218520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncBattleRecord"; using Fn = Fn_SyncBattleRecord_2; };
    ::System::Void SyncBattleRecord_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_SYNCBATTLERECORD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_SYNCBATTLERECORD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncBattleReplay = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncBattleReplay { static constexpr ::std::uintptr_t rva = 0xF2185C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncBattleReplay"; using Fn = Fn_SyncBattleReplay; };
    ::System::Void SyncBattleReplay(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_SYNCBATTLEREPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_SYNCBATTLEREPLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncShareState = ::System::Void (*)(void*, ::EOPODGPDKMO, const ::MethodInfo*);
    struct Hook_SyncShareState { static constexpr ::std::uintptr_t rva = 0xF218660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncShareState"; using Fn = Fn_SyncShareState; };
    ::System::Void SyncShareState(::EOPODGPDKMO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_SYNCSHARESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOPODGPDKMO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_SYNCSHARESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetReplayByKey = ::EPCFIBODPIE* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetReplayByKey { static constexpr ::std::uintptr_t rva = 0xF2186B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReplayByKey"; using Fn = Fn_GetReplayByKey; };
    ::EPCFIBODPIE* GetReplayByKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_GETREPLAYBYKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EPCFIBODPIE* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_GETREPLAYBYKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRecordByKey = ::BGFNFLBFBPC* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetRecordByKey { static constexpr ::std::uintptr_t rva = 0xF218840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecordByKey"; using Fn = Fn_GetRecordByKey; };
    ::BGFNFLBFBPC* GetRecordByKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_GETRECORDBYKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BGFNFLBFBPC* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_GETRECORDBYKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FillDataForSDKRecord = ::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FillDataForSDKRecord { static constexpr ::std::uintptr_t rva = 0xF2189D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillDataForSDKRecord"; using Fn = Fn_FillDataForSDKRecord; };
    ::Il2CppDictionary<::System::String*, ::System::String*>* FillDataForSDKRecord(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_FILLDATAFORSDKRECORD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_FILLDATAFORSDKRECORD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAvailable { static constexpr ::std::uintptr_t rva = 0xF219050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAvailable"; using Fn = Fn_IsAvailable; };
    ::System::Boolean IsAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_ISAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_ISAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHonorList = ::Il2CppList<::RPG::Client::PunkLordHonor*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetHonorList { static constexpr ::std::uintptr_t rva = 0xF219090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHonorList"; using Fn = Fn_GetHonorList; };
    ::Il2CppList<::RPG::Client::PunkLordHonor*>* GetHonorList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_GETHONORLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PunkLordHonor*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_GETHONORLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CollectUids = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CollectUids { static constexpr ::std::uintptr_t rva = 0xF2190E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectUids"; using Fn = Fn_CollectUids; };
    ::Il2CppObject* CollectUids(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_COLLECTUIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_COLLECTUIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AppendBattleRecord = ::System::Void (*)(void*, ::BGFNFLBFBPC*, const ::MethodInfo*);
    struct Hook_AppendBattleRecord { static constexpr ::std::uintptr_t rva = 0xF219340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendBattleRecord"; using Fn = Fn_AppendBattleRecord; };
    ::System::Void AppendBattleRecord(::BGFNFLBFBPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_APPENDBATTLERECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGFNFLBFBPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_APPENDBATTLERECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ServerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServerID { static constexpr ::std::uintptr_t rva = 0xF219460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServerID"; using Fn = Fn_get_ServerID; };
    ::System::UInt32 get_ServerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_GET_SERVERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_GET_SERVERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SummonPlayerUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SummonPlayerUID { static constexpr ::std::uintptr_t rva = 0xF219470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SummonPlayerUID"; using Fn = Fn_get_SummonPlayerUID; };
    ::System::UInt32 get_SummonPlayerUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_GET_SUMMONPLAYERUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_GET_SUMMONPLAYERUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SummonPlayerUID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SummonPlayerUID { static constexpr ::std::uintptr_t rva = 0xF219480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SummonPlayerUID"; using Fn = Fn_set_SummonPlayerUID; };
    ::System::Void set_SummonPlayerUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_SET_SUMMONPLAYERUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_SET_SUMMONPLAYERUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MonsterKey = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterKey { static constexpr ::std::uintptr_t rva = 0xF219490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterKey"; using Fn = Fn_get_MonsterKey; };
    ::Il2CppObject* get_MonsterKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_GET_MONSTERKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_GET_MONSTERKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MonsterKey = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_MonsterKey { static constexpr ::std::uintptr_t rva = 0xF2194A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MonsterKey"; using Fn = Fn_set_MonsterKey; };
    ::System::Void set_MonsterKey(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_SET_MONSTERKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_SET_MONSTERKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Status = ::RPG::Client::ClientPunkLordAttackerStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xF2194B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::RPG::Client::ClientPunkLordAttackerStatus get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClientPunkLordAttackerStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::RPG::Client::ClientPunkLordAttackerStatus, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0xF2194C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::RPG::Client::ClientPunkLordAttackerStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClientPunkLordAttackerStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsGenBySystem = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGenBySystem { static constexpr ::std::uintptr_t rva = 0xF2194D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGenBySystem"; using Fn = Fn_get_IsGenBySystem; };
    ::System::Boolean get_IsGenBySystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_GET_ISGENBYSYSTEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_GET_ISGENBYSYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsGenBySystem = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsGenBySystem { static constexpr ::std::uintptr_t rva = 0xF2194E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsGenBySystem"; using Fn = Fn_set_IsGenBySystem; };
    ::System::Void set_IsGenBySystem(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_SET_ISGENBYSYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_SET_ISGENBYSYSTEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAttacking = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAttacking { static constexpr ::std::uintptr_t rva = 0xF2194F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAttacking"; using Fn = Fn_get_IsAttacking; };
    ::System::Boolean get_IsAttacking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_GET_ISATTACKING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_GET_ISATTACKING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAttacking = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAttacking { static constexpr ::std::uintptr_t rva = 0xF219500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAttacking"; using Fn = Fn_set_IsAttacking; };
    ::System::Void set_IsAttacking(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_SET_ISATTACKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_SET_ISATTACKING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShared = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShared { static constexpr ::std::uintptr_t rva = 0xF219510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShared"; using Fn = Fn_get_IsShared; };
    ::System::Boolean get_IsShared(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_GET_ISSHARED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_GET_ISSHARED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShared = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShared { static constexpr ::std::uintptr_t rva = 0xF219520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShared"; using Fn = Fn_set_IsShared; };
    ::System::Void set_IsShared(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_SET_ISSHARED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_SET_ISSHARED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShareType = ::RPG::Client::ClientPunkLordShareType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShareType { static constexpr ::std::uintptr_t rva = 0xF219530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShareType"; using Fn = Fn_get_ShareType; };
    ::RPG::Client::ClientPunkLordShareType get_ShareType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_GET_SHARETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClientPunkLordShareType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_GET_SHARETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShareType = ::System::Void (*)(void*, ::RPG::Client::ClientPunkLordShareType, const ::MethodInfo*);
    struct Hook_set_ShareType { static constexpr ::std::uintptr_t rva = 0xF219540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShareType"; using Fn = Fn_set_ShareType; };
    ::System::Void set_ShareType(::RPG::Client::ClientPunkLordShareType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_SET_SHARETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClientPunkLordShareType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_SET_SHARETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttackNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttackNum { static constexpr ::std::uintptr_t rva = 0xF219550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttackNum"; using Fn = Fn_get_AttackNum; };
    ::System::UInt32 get_AttackNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_GET_ATTACKNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_GET_ATTACKNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttackNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AttackNum { static constexpr ::std::uintptr_t rva = 0xF219560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttackNum"; using Fn = Fn_set_AttackNum; };
    ::System::Void set_AttackNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_SET_ATTACKNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_SET_ATTACKNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelfAttackNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelfAttackNum { static constexpr ::std::uintptr_t rva = 0xF219570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelfAttackNum"; using Fn = Fn_get_SelfAttackNum; };
    ::System::UInt32 get_SelfAttackNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_GET_SELFATTACKNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_GET_SELFATTACKNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelfAttackNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SelfAttackNum { static constexpr ::std::uintptr_t rva = 0xF219580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelfAttackNum"; using Fn = Fn_set_SelfAttackNum; };
    ::System::Void set_SelfAttackNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_SET_SELFATTACKNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_SET_SELFATTACKNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurHP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurHP { static constexpr ::std::uintptr_t rva = 0xF219590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurHP"; using Fn = Fn_get_CurHP; };
    ::System::UInt32 get_CurHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_GET_CURHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_GET_CURHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurHP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurHP { static constexpr ::std::uintptr_t rva = 0xF2195A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurHP"; using Fn = Fn_set_CurHP; };
    ::System::Void set_CurHP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_SET_CURHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_SET_CURHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExpireTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpireTimeStamp { static constexpr ::std::uintptr_t rva = 0xF2195B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpireTimeStamp"; using Fn = Fn_get_ExpireTimeStamp; };
    ::System::UInt32 get_ExpireTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_GET_EXPIRETIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_GET_EXPIRETIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExpireTimeStamp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ExpireTimeStamp { static constexpr ::std::uintptr_t rva = 0xF2195C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExpireTimeStamp"; using Fn = Fn_set_ExpireTimeStamp; };
    ::System::Void set_ExpireTimeStamp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_SET_EXPIRETIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_SET_EXPIRETIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExpireDateTime = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpireDateTime { static constexpr ::std::uintptr_t rva = 0xF2195D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpireDateTime"; using Fn = Fn_get_ExpireDateTime; };
    ::RPG::Client::DateTimePro get_ExpireDateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_GET_EXPIREDATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_GET_EXPIREDATETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExpireDateTime = ::System::Void (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*);
    struct Hook_set_ExpireDateTime { static constexpr ::std::uintptr_t rva = 0xF2195E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExpireDateTime"; using Fn = Fn_set_ExpireDateTime; };
    ::System::Void set_ExpireDateTime(::RPG::Client::DateTimePro a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_SET_EXPIREDATETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_SET_EXPIREDATETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttackersList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttackersList { static constexpr ::std::uintptr_t rva = 0xF2195F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttackersList"; using Fn = Fn_get_AttackersList; };
    ::Il2CppList<::System::UInt32>* get_AttackersList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_GET_ATTACKERSLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_GET_ATTACKERSLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttackersList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_AttackersList { static constexpr ::std::uintptr_t rva = 0xF219600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttackersList"; using Fn = Fn_set_AttackersList; };
    ::System::Void set_AttackersList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_SET_ATTACKERSLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_SET_ATTACKERSLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleRecordList = ::Il2CppList<::BGFNFLBFBPC*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleRecordList { static constexpr ::std::uintptr_t rva = 0xF219610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleRecordList"; using Fn = Fn_get_BattleRecordList; };
    ::Il2CppList<::BGFNFLBFBPC*>* get_BattleRecordList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_GET_BATTLERECORDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::BGFNFLBFBPC*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_GET_BATTLERECORDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleRecordList = ::System::Void (*)(void*, ::Il2CppList<::BGFNFLBFBPC*>*, const ::MethodInfo*);
    struct Hook_set_BattleRecordList { static constexpr ::std::uintptr_t rva = 0xF219620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleRecordList"; using Fn = Fn_set_BattleRecordList; };
    ::System::Void set_BattleRecordList(::Il2CppList<::BGFNFLBFBPC*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_SET_BATTLERECORDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::BGFNFLBFBPC*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_SET_BATTLERECORDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleReplayList = ::Il2CppList<::EPCFIBODPIE*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleReplayList { static constexpr ::std::uintptr_t rva = 0xF219630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleReplayList"; using Fn = Fn_get_BattleReplayList; };
    ::Il2CppList<::EPCFIBODPIE*>* get_BattleReplayList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_GET_BATTLEREPLAYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::EPCFIBODPIE*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_GET_BATTLEREPLAYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleReplayList = ::System::Void (*)(void*, ::Il2CppList<::EPCFIBODPIE*>*, const ::MethodInfo*);
    struct Hook_set_BattleReplayList { static constexpr ::std::uintptr_t rva = 0xF219640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleReplayList"; using Fn = Fn_set_BattleReplayList; };
    ::System::Void set_BattleReplayList(::Il2CppList<::EPCFIBODPIE*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_SET_BATTLEREPLAYLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::EPCFIBODPIE*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_SET_BATTLEREPLAYLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MonsterBasicInfo = ::LDJDPENEGNH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterBasicInfo { static constexpr ::std::uintptr_t rva = 0xF219650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterBasicInfo"; using Fn = Fn_get_MonsterBasicInfo; };
    ::LDJDPENEGNH* get_MonsterBasicInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_GET_MONSTERBASICINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LDJDPENEGNH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_GET_MONSTERBASICINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MonsterBasicInfo = ::System::Void (*)(void*, ::LDJDPENEGNH*, const ::MethodInfo*);
    struct Hook_set_MonsterBasicInfo { static constexpr ::std::uintptr_t rva = 0xF219660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MonsterBasicInfo"; using Fn = Fn_set_MonsterBasicInfo; };
    ::System::Void set_MonsterBasicInfo(::LDJDPENEGNH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_SET_MONSTERBASICINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDJDPENEGNH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_SET_MONSTERBASICINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalScore { static constexpr ::std::uintptr_t rva = 0xF219670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalScore"; using Fn = Fn_get_TotalScore; };
    ::System::UInt32 get_TotalScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_GET_TOTALSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_GET_TOTALSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSummonedBySelf = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSummonedBySelf { static constexpr ::std::uintptr_t rva = 0xF2196F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSummonedBySelf"; using Fn = Fn_get_IsSummonedBySelf; };
    ::System::Boolean get_IsSummonedBySelf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_GET_ISSUMMONEDBYSELF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_GET_ISSUMMONEDBYSELF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigID { static constexpr ::std::uintptr_t rva = 0xF2197B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigID"; using Fn = Fn_get_ConfigID; };
    ::System::UInt32 get_ConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_GET_CONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_GET_CONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PunkLordRow = ::RPG::GameCore::ActivityPunkLordConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PunkLordRow { static constexpr ::std::uintptr_t rva = 0xF2197C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PunkLordRow"; using Fn = Fn_get_PunkLordRow; };
    ::RPG::GameCore::ActivityPunkLordConfigRow* get_PunkLordRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_GET_PUNKLORDROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityPunkLordConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_GET_PUNKLORDROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RaidConfigRow = ::RPG::GameCore::RaidConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RaidConfigRow { static constexpr ::std::uintptr_t rva = 0xF2197D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RaidConfigRow"; using Fn = Fn_get_RaidConfigRow; };
    ::RPG::GameCore::RaidConfigRow* get_RaidConfigRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_GET_RAIDCONFIGROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RaidConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_GET_RAIDCONFIGROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonsterRow = ::RPG::GameCore::MonsterRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterRow { static constexpr ::std::uintptr_t rva = 0xF2197E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterRow"; using Fn = Fn_get_MonsterRow; };
    ::RPG::GameCore::MonsterRow* get_MonsterRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_GET_MONSTERROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonsterRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_GET_MONSTERROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonsterTemplateRow = ::RPG::GameCore::MonsterTemplateRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterTemplateRow { static constexpr ::std::uintptr_t rva = 0xF2197F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterTemplateRow"; using Fn = Fn_get_MonsterTemplateRow; };
    ::RPG::GameCore::MonsterTemplateRow* get_MonsterTemplateRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_GET_MONSTERTEMPLATEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonsterTemplateRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_GET_MONSTERTEMPLATEROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayMonsterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayMonsterID { static constexpr ::std::uintptr_t rva = 0xF219800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayMonsterID"; using Fn = Fn_get_DisplayMonsterID; };
    ::System::UInt32 get_DisplayMonsterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_GET_DISPLAYMONSTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_GET_DISPLAYMONSTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RaidID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RaidID { static constexpr ::std::uintptr_t rva = 0xF219810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RaidID"; using Fn = Fn_get_RaidID; };
    ::System::UInt32 get_RaidID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_GET_RAIDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_GET_RAIDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xF219860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorldLv = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldLv { static constexpr ::std::uintptr_t rva = 0xF2198B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldLv"; using Fn = Fn_get_WorldLv; };
    ::System::UInt32 get_WorldLv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_GET_WORLDLV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_GET_WORLDLV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxHP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHP { static constexpr ::std::uintptr_t rva = 0xF219900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxHP"; using Fn = Fn_get_MaxHP; };
    ::System::UInt32 get_MaxHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDDATA_GET_MAXHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDDATA_GET_MAXHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PunkLordData) == 0x98, "PunkLordData size mismatch");
static_assert(offsetof(PunkLordData, m_MonsterTemplateRow_k_u_BackingField) == 0x10, "PunkLordData.m_MonsterTemplateRow_k_u_BackingField offset mismatch");
static_assert(offsetof(PunkLordData, m_BattleRecordList_k_u_BackingField) == 0x18, "PunkLordData.m_BattleRecordList_k_u_BackingField offset mismatch");
static_assert(offsetof(PunkLordData, m_PunkLordRow_k_u_BackingField) == 0x20, "PunkLordData.m_PunkLordRow_k_u_BackingField offset mismatch");
static_assert(offsetof(PunkLordData, m_BattleReplayList_k_u_BackingField) == 0x28, "PunkLordData.m_BattleReplayList_k_u_BackingField offset mismatch");
static_assert(offsetof(PunkLordData, m_MonsterRow_k_u_BackingField) == 0x30, "PunkLordData.m_MonsterRow_k_u_BackingField offset mismatch");
static_assert(offsetof(PunkLordData, Score) == 0x38, "PunkLordData.Score offset mismatch");
static_assert(offsetof(PunkLordData, m_MonsterBasicInfo_k_u_BackingField) == 0x40, "PunkLordData.m_MonsterBasicInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(PunkLordData, m_RaidConfigRow_k_u_BackingField) == 0x48, "PunkLordData.m_RaidConfigRow_k_u_BackingField offset mismatch");
static_assert(offsetof(PunkLordData, m_AttackersList_k_u_BackingField) == 0x50, "PunkLordData.m_AttackersList_k_u_BackingField offset mismatch");
static_assert(offsetof(PunkLordData, m_Status_k_u_BackingField) == 0x58, "PunkLordData.m_Status_k_u_BackingField offset mismatch");
static_assert(offsetof(PunkLordData, m_AttackNum_k_u_BackingField) == 0x5C, "PunkLordData.m_AttackNum_k_u_BackingField offset mismatch");
static_assert(offsetof(PunkLordData, m_ExpireDateTime_k_u_BackingField) == 0x60, "PunkLordData.m_ExpireDateTime_k_u_BackingField offset mismatch");
static_assert(offsetof(PunkLordData, m_CurHP_k_u_BackingField) == 0x68, "PunkLordData.m_CurHP_k_u_BackingField offset mismatch");
static_assert(offsetof(PunkLordData, m_MonsterKey_k_u_BackingField) == 0x6C, "PunkLordData.m_MonsterKey_k_u_BackingField offset mismatch");
static_assert(offsetof(PunkLordData, m_SelfAttackNum_k_u_BackingField) == 0x74, "PunkLordData.m_SelfAttackNum_k_u_BackingField offset mismatch");
static_assert(offsetof(PunkLordData, m_ShareType_k_u_BackingField) == 0x78, "PunkLordData.m_ShareType_k_u_BackingField offset mismatch");
static_assert(offsetof(PunkLordData, m_ServerID_k_u_BackingField) == 0x7C, "PunkLordData.m_ServerID_k_u_BackingField offset mismatch");
static_assert(offsetof(PunkLordData, m_ConfigID_k_u_BackingField) == 0x80, "PunkLordData.m_ConfigID_k_u_BackingField offset mismatch");
static_assert(offsetof(PunkLordData, m_DisplayMonsterID_k_u_BackingField) == 0x84, "PunkLordData.m_DisplayMonsterID_k_u_BackingField offset mismatch");
static_assert(offsetof(PunkLordData, m_SummonPlayerUID_k_u_BackingField) == 0x88, "PunkLordData.m_SummonPlayerUID_k_u_BackingField offset mismatch");
static_assert(offsetof(PunkLordData, m_ExpireTimeStamp_k_u_BackingField) == 0x8C, "PunkLordData.m_ExpireTimeStamp_k_u_BackingField offset mismatch");
static_assert(offsetof(PunkLordData, m_IsShared_k_u_BackingField) == 0x90, "PunkLordData.m_IsShared_k_u_BackingField offset mismatch");
static_assert(offsetof(PunkLordData, m_IsAttacking_k_u_BackingField) == 0x91, "PunkLordData.m_IsAttacking_k_u_BackingField offset mismatch");
static_assert(offsetof(PunkLordData, m_IsGenBySystem_k_u_BackingField) == 0x92, "PunkLordData.m_IsGenBySystem_k_u_BackingField offset mismatch");
static_assert(offsetof(PunkLordData, IsTakenScore) == 0x93, "PunkLordData.IsTakenScore offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

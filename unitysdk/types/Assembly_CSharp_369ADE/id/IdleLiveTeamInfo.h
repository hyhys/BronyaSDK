#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IdleLiveBaseTeamInfo.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IdleLiveDecimal.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD6D6330)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_INIT_OFFSET UNITYSDK_OFFSET(0xD6D21E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_REFRESHTEAM_OFFSET UNITYSDK_OFFSET(0xD6D2240)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_SYNCPOWER_OFFSET UNITYSDK_OFFSET(0xD6D2290)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_ONAVATARINFOPROTOCOLRECEIVED_OFFSET UNITYSDK_OFFSET(0xD6D2410)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_ONSLOTINFOPROTOCOLRECEIVED_OFFSET UNITYSDK_OFFSET(0xD6D2F30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_INITTEAM_OFFSET UNITYSDK_OFFSET(0xD6D3180)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_UPDATE_OFFSET UNITYSDK_OFFSET(0xD6D38A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_UPDATE_OFFSET_2 UNITYSDK_OFFSET(0xD6D3900)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_ISCURRENTTEAMSAMEASBATTLETEAM_OFFSET UNITYSDK_OFFSET(0xD6D40B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_REPLACETEAM_OFFSET UNITYSDK_OFFSET(0xD6D48D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_SYNCTEAM_OFFSET UNITYSDK_OFFSET(0xD6D4A60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_CLEARALLTEAMAVATAR_OFFSET UNITYSDK_OFFSET(0xD6D4B30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_ISALLSLOTSFULL_OFFSET UNITYSDK_OFFSET(0xD6D4B90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_CHECKTEAMISVALID_OFFSET UNITYSDK_OFFSET(0xD6D4E80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_GETCURPOWER_OFFSET UNITYSDK_OFFSET(0xD6D4ED0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_REMOVETEAMAVATAR_OFFSET UNITYSDK_OFFSET(0xD6D4F30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_ADDTEAMAVATAR_OFFSET UNITYSDK_OFFSET(0xD6D5310)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_ADDTEAMAVATAR_OFFSET_2 UNITYSDK_OFFSET(0xD6D5380)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_ADDTEAMAVATARBYEVENTID_OFFSET UNITYSDK_OFFSET(0xD6D53F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_GETRECOMMENDDATALIST_OFFSET UNITYSDK_OFFSET(0xD6D54E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_UPDATEADDAVATAR_OFFSET UNITYSDK_OFFSET(0xD6D2550)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_UPDATEMGRINFO_OFFSET UNITYSDK_OFFSET(0xD6D25F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_UPDATEUPGRADESLOT_OFFSET UNITYSDK_OFFSET(0xD6D3050)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_ONPOWERCHANGE_OFFSET UNITYSDK_OFFSET(0xD6D3DA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_CREATEANDREGISTERAVATAR_OFFSET UNITYSDK_OFFSET(0xD6D5EA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_CONVERTSLOTDATASTOAVATARIDS_OFFSET UNITYSDK_OFFSET(0xD6D4320)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_GET_LIMITLEVEL_OFFSET UNITYSDK_OFFSET(0xD6D6190)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_GET_BATTLEAVATARIDLIST_OFFSET UNITYSDK_OFFSET(0xD6D62A0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveTeamInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78672u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ReplaceTeamPromise = 0x40u;
    static constexpr ::std::size_t kField_m_TeamAvatarIdDict = 0x48u;
    static constexpr ::std::size_t kField_m_BattleAvatarIdList = 0x50u;
    static constexpr ::std::size_t kField_m_CurPower = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6D6330u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD6D21E0u;
    static constexpr ::std::uintptr_t kRva_RefreshTeam = 0xD6D2240u;
    static constexpr int kSlot_RefreshTeam = 4;
    static constexpr ::std::uintptr_t kRva_SyncPower = 0xD6D2290u;
    static constexpr int kSlot_SyncPower = 12;
    static constexpr ::std::uintptr_t kRva_OnAvatarInfoProtocolReceived = 0xD6D2410u;
    static constexpr int kSlot_OnAvatarInfoProtocolReceived = 15;
    static constexpr ::std::uintptr_t kRva_OnSlotInfoProtocolReceived = 0xD6D2F30u;
    static constexpr int kSlot_OnSlotInfoProtocolReceived = 16;
    static constexpr ::std::uintptr_t kRva_InitTeam = 0xD6D3180u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD6D38A0u;
    static constexpr ::std::uintptr_t kRva_Update_2 = 0xD6D3900u;
    static constexpr ::std::uintptr_t kRva_IsCurrentTeamSameAsBattleTeam = 0xD6D40B0u;
    static constexpr int kSlot_IsCurrentTeamSameAsBattleTeam = 6;
    static constexpr ::std::uintptr_t kRva_ReplaceTeam = 0xD6D48D0u;
    static constexpr int kSlot_ReplaceTeam = 7;
    static constexpr ::std::uintptr_t kRva_SyncTeam = 0xD6D4A60u;
    static constexpr ::std::uintptr_t kRva_ClearAllTeamAvatar = 0xD6D4B30u;
    static constexpr int kSlot_ClearAllTeamAvatar = 13;
    static constexpr ::std::uintptr_t kRva_IsAllSlotsFull = 0xD6D4B90u;
    static constexpr ::std::uintptr_t kRva_CheckTeamIsValid = 0xD6D4E80u;
    static constexpr int kSlot_CheckTeamIsValid = 5;
    static constexpr ::std::uintptr_t kRva_GetCurPower = 0xD6D4ED0u;
    static constexpr ::std::uintptr_t kRva_RemoveTeamAvatar = 0xD6D4F30u;
    static constexpr int kSlot_RemoveTeamAvatar = 11;
    static constexpr ::std::uintptr_t kRva_AddTeamAvatar = 0xD6D5310u;
    static constexpr int kSlot_AddTeamAvatar = 9;
    static constexpr ::std::uintptr_t kRva_AddTeamAvatar_2 = 0xD6D5380u;
    static constexpr int kSlot_AddTeamAvatar_2 = 10;
    static constexpr ::std::uintptr_t kRva_AddTeamAvatarByEventId = 0xD6D53F0u;
    static constexpr ::std::uintptr_t kRva_GetRecommendDataList = 0xD6D54E0u;
    static constexpr int kSlot_GetRecommendDataList = 8;
    static constexpr ::std::uintptr_t kRva_m_UpdateAddAvatar = 0xD6D2550u;
    static constexpr ::std::uintptr_t kRva_m_UpdateMgrInfo = 0xD6D25F0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateUpgradeSlot = 0xD6D3050u;
    static constexpr ::std::uintptr_t kRva_m_OnPowerChange = 0xD6D3DA0u;
    static constexpr ::std::uintptr_t kRva_m_CreateAndRegisterAvatar = 0xD6D5EA0u;
    static constexpr ::std::uintptr_t kRva_m_ConvertSlotDatasToAvatarIDs = 0xD6D4320u;
    static constexpr ::std::uintptr_t kRva_get_LimitLevel = 0xD6D6190u;
    static constexpr ::std::uintptr_t kRva_get_BattleAvatarIdList = 0xD6D62A0u;
    static constexpr int kSlot_get_BattleAvatarIdList = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveTeamInfo_TypeDefinitionIndex = 78672u;
#pragma pack(push, 1)
class IdleLiveTeamInfo : public ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo {
public:
    using u_u_c = ::RPG::Client::ActivityIdleLive::IdleLiveTeamInfo__u_u_c;
    using u_u_c_u_DisplayClass15_0 = ::RPG::Client::ActivityIdleLive::IdleLiveTeamInfo__u_u_c_u_DisplayClass15_0;
    ::RPG::Client::Promises::Promise* m_ReplaceTeamPromise; // 0x40
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_TeamAvatarIdDict; // 0x48
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo__SimpleSlotData>* m_BattleAvatarIdList; // 0x50
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal m_CurPower; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6D6330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarInfo*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotInfo*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD6D21E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::ActivityIdleLive::IdleLiveAvatarInfo* a1, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarInfo*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshTeam = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshTeam { static constexpr ::std::uintptr_t rva = 0xD6D2240u; static constexpr int slot = 4; static constexpr ::std::string_view name = "RefreshTeam"; using Fn = Fn_RefreshTeam; };
    ::System::Void RefreshTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_REFRESHTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_REFRESHTEAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshTeam() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SyncPower = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncPower { static constexpr ::std::uintptr_t rva = 0xD6D2290u; static constexpr int slot = 12; static constexpr ::std::string_view name = "SyncPower"; using Fn = Fn_SyncPower; };
    ::System::Void SyncPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_SYNCPOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_SYNCPOWER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncPower() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OnAvatarInfoProtocolReceived = ::System::Void (*)(void*, ::Il2CppObject*, ::EPOFJMLCFPI*, const ::MethodInfo*);
    struct Hook_OnAvatarInfoProtocolReceived { static constexpr ::std::uintptr_t rva = 0xD6D2410u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnAvatarInfoProtocolReceived"; using Fn = Fn_OnAvatarInfoProtocolReceived; };
    ::System::Void OnAvatarInfoProtocolReceived(::Il2CppObject* a1, ::EPOFJMLCFPI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_ONAVATARINFOPROTOCOLRECEIVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::EPOFJMLCFPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_ONAVATARINFOPROTOCOLRECEIVED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAvatarInfoProtocolReceived(::Il2CppObject* a1, ::EPOFJMLCFPI* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_OnSlotInfoProtocolReceived = ::System::Void (*)(void*, ::Il2CppObject*, ::EPOFJMLCFPI*, const ::MethodInfo*);
    struct Hook_OnSlotInfoProtocolReceived { static constexpr ::std::uintptr_t rva = 0xD6D2F30u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnSlotInfoProtocolReceived"; using Fn = Fn_OnSlotInfoProtocolReceived; };
    ::System::Void OnSlotInfoProtocolReceived(::Il2CppObject* a1, ::EPOFJMLCFPI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_ONSLOTINFOPROTOCOLRECEIVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::EPOFJMLCFPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_ONSLOTINFOPROTOCOLRECEIVED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSlotInfoProtocolReceived(::Il2CppObject* a1, ::EPOFJMLCFPI* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_InitTeam = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InitTeam { static constexpr ::std::uintptr_t rva = 0xD6D3180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitTeam"; using Fn = Fn_InitTeam; };
    ::System::Void InitTeam(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_INITTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_INITTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::ELPBDFINJGH*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD6D38A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::ELPBDFINJGH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ELPBDFINJGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update_2 = ::System::Void (*)(void*, ::BDKIMOIFPIL*, const ::MethodInfo*);
    struct Hook_Update_2 { static constexpr ::std::uintptr_t rva = 0xD6D3900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update_2; };
    ::System::Void Update_2(::BDKIMOIFPIL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_UPDATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BDKIMOIFPIL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_UPDATE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCurrentTeamSameAsBattleTeam = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCurrentTeamSameAsBattleTeam { static constexpr ::std::uintptr_t rva = 0xD6D40B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IsCurrentTeamSameAsBattleTeam"; using Fn = Fn_IsCurrentTeamSameAsBattleTeam; };
    ::System::Boolean IsCurrentTeamSameAsBattleTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_ISCURRENTTEAMSAMEASBATTLETEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_ISCURRENTTEAMSAMEASBATTLETEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsCurrentTeamSameAsBattleTeam() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ReplaceTeam = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_ReplaceTeam { static constexpr ::std::uintptr_t rva = 0xD6D48D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ReplaceTeam"; using Fn = Fn_ReplaceTeam; };
    ::System::Void ReplaceTeam(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_REPLACETEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_REPLACETEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ReplaceTeam(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_SyncTeam = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_SyncTeam { static constexpr ::std::uintptr_t rva = 0xD6D4A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncTeam"; using Fn = Fn_SyncTeam; };
    ::RPG::Client::Promises::Promise* SyncTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_SYNCTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_SYNCTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearAllTeamAvatar = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllTeamAvatar { static constexpr ::std::uintptr_t rva = 0xD6D4B30u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ClearAllTeamAvatar"; using Fn = Fn_ClearAllTeamAvatar; };
    ::System::Void ClearAllTeamAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_CLEARALLTEAMAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_CLEARALLTEAMAVATAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearAllTeamAvatar() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_IsAllSlotsFull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllSlotsFull { static constexpr ::std::uintptr_t rva = 0xD6D4B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllSlotsFull"; using Fn = Fn_IsAllSlotsFull; };
    ::System::Boolean IsAllSlotsFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_ISALLSLOTSFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_ISALLSLOTSFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckTeamIsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckTeamIsValid { static constexpr ::std::uintptr_t rva = 0xD6D4E80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CheckTeamIsValid"; using Fn = Fn_CheckTeamIsValid; };
    ::System::Boolean CheckTeamIsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_CHECKTEAMISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_CHECKTEAMISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckTeamIsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetCurPower = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurPower { static constexpr ::std::uintptr_t rva = 0xD6D4ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurPower"; using Fn = Fn_GetCurPower; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal GetCurPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_GETCURPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_GETCURPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveTeamAvatar = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveTeamAvatar { static constexpr ::std::uintptr_t rva = 0xD6D4F30u; static constexpr int slot = 11; static constexpr ::std::string_view name = "RemoveTeamAvatar"; using Fn = Fn_RemoveTeamAvatar; };
    ::System::Void RemoveTeamAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_REMOVETEAMAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_REMOVETEAMAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveTeamAvatar(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_AddTeamAvatar = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddTeamAvatar { static constexpr ::std::uintptr_t rva = 0xD6D5310u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AddTeamAvatar"; using Fn = Fn_AddTeamAvatar; };
    ::System::Void AddTeamAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_ADDTEAMAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_ADDTEAMAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddTeamAvatar(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_AddTeamAvatar_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddTeamAvatar_2 { static constexpr ::std::uintptr_t rva = 0xD6D5380u; static constexpr int slot = 10; static constexpr ::std::string_view name = "AddTeamAvatar"; using Fn = Fn_AddTeamAvatar_2; };
    ::System::Void AddTeamAvatar_2(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_ADDTEAMAVATAR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_ADDTEAMAVATAR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AddTeamAvatar_2(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_AddTeamAvatarByEventId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddTeamAvatarByEventId { static constexpr ::std::uintptr_t rva = 0xD6D53F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTeamAvatarByEventId"; using Fn = Fn_AddTeamAvatarByEventId; };
    ::System::Void AddTeamAvatarByEventId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_ADDTEAMAVATARBYEVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_ADDTEAMAVATARBYEVENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRecommendDataList = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRecommendDataList { static constexpr ::std::uintptr_t rva = 0xD6D54E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetRecommendDataList"; using Fn = Fn_GetRecommendDataList; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*>* GetRecommendDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_GETRECOMMENDDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_GETRECOMMENDDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*>* CallVirtual_GetRecommendDataList() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*>*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_UpdateAddAvatar = ::System::Void (*)(void*, ::PEPEHIDAKKK*, const ::MethodInfo*);
    struct Hook_m_UpdateAddAvatar { static constexpr ::std::uintptr_t rva = 0xD6D2550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateAddAvatar"; using Fn = Fn_m_UpdateAddAvatar; };
    ::System::Void m_UpdateAddAvatar(::PEPEHIDAKKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_UPDATEADDAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEPEHIDAKKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_UPDATEADDAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateMgrInfo = ::System::Void (*)(void*, ::CGBPOHBACGE*, const ::MethodInfo*);
    struct Hook_m_UpdateMgrInfo { static constexpr ::std::uintptr_t rva = 0xD6D25F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateMgrInfo"; using Fn = Fn_m_UpdateMgrInfo; };
    ::System::Void m_UpdateMgrInfo(::CGBPOHBACGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_UPDATEMGRINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CGBPOHBACGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_UPDATEMGRINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateUpgradeSlot = ::System::Void (*)(void*, ::GDLPHFCCCFL*, const ::MethodInfo*);
    struct Hook_m_UpdateUpgradeSlot { static constexpr ::std::uintptr_t rva = 0xD6D3050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateUpgradeSlot"; using Fn = Fn_m_UpdateUpgradeSlot; };
    ::System::Void m_UpdateUpgradeSlot(::GDLPHFCCCFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_UPDATEUPGRADESLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GDLPHFCCCFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_UPDATEUPGRADESLOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPowerChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnPowerChange { static constexpr ::std::uintptr_t rva = 0xD6D3DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPowerChange"; using Fn = Fn_m_OnPowerChange; };
    ::System::Void m_OnPowerChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_ONPOWERCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_ONPOWERCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateAndRegisterAvatar = ::System::Void (*)(void*, ::PEPEHIDAKKK*, const ::MethodInfo*);
    struct Hook_m_CreateAndRegisterAvatar { static constexpr ::std::uintptr_t rva = 0xD6D5EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateAndRegisterAvatar"; using Fn = Fn_m_CreateAndRegisterAvatar; };
    ::System::Void m_CreateAndRegisterAvatar(::PEPEHIDAKKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_CREATEANDREGISTERAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEPEHIDAKKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_CREATEANDREGISTERAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ConvertSlotDatasToAvatarIDs = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_ConvertSlotDatasToAvatarIDs { static constexpr ::std::uintptr_t rva = 0xD6D4320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertSlotDatasToAvatarIDs"; using Fn = Fn_m_ConvertSlotDatasToAvatarIDs; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_ConvertSlotDatasToAvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_CONVERTSLOTDATASTOAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_CONVERTSLOTDATASTOAVATARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LimitLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LimitLevel { static constexpr ::std::uintptr_t rva = 0xD6D6190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LimitLevel"; using Fn = Fn_get_LimitLevel; };
    ::System::Int32 get_LimitLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_GET_LIMITLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_GET_LIMITLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleAvatarIdList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleAvatarIdList { static constexpr ::std::uintptr_t rva = 0xD6D62A0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_BattleAvatarIdList"; using Fn = Fn_get_BattleAvatarIdList; };
    ::Il2CppObject* get_BattleAvatarIdList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_GET_BATTLEAVATARIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_GET_BATTLEAVATARIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_BattleAvatarIdList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveTeamInfo) == 0x70, "IdleLiveTeamInfo size mismatch");
static_assert(offsetof(IdleLiveTeamInfo, m_ReplaceTeamPromise) == 0x40, "IdleLiveTeamInfo.m_ReplaceTeamPromise offset mismatch");
static_assert(offsetof(IdleLiveTeamInfo, m_TeamAvatarIdDict) == 0x48, "IdleLiveTeamInfo.m_TeamAvatarIdDict offset mismatch");
static_assert(offsetof(IdleLiveTeamInfo, m_BattleAvatarIdList) == 0x50, "IdleLiveTeamInfo.m_BattleAvatarIdList offset mismatch");
static_assert(offsetof(IdleLiveTeamInfo, m_CurPower) == 0x58, "IdleLiveTeamInfo.m_CurPower offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive

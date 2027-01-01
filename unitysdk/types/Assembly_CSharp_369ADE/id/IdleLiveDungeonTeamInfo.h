#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IdleLiveBaseTeamInfo.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IdleLiveDecimal.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD69B040)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_INIT_OFFSET UNITYSDK_OFFSET(0xD69B0F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_ONSLOTINFOPROTOCOLRECEIVED_OFFSET UNITYSDK_OFFSET(0xD6A2A30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_WRITETEAM_OFFSET UNITYSDK_OFFSET(0xD69BD60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_CHECKTEAMISVALID_OFFSET UNITYSDK_OFFSET(0xD6A2D00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_GETCURPOWER_OFFSET UNITYSDK_OFFSET(0xD6A2D50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_SYNCPOWER_OFFSET UNITYSDK_OFFSET(0xD6A2DB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_TRIGGERPOWERCHANGE_OFFSET UNITYSDK_OFFSET(0xD6A2E10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_CLEARALLTEAMAVATAR_OFFSET UNITYSDK_OFFSET(0xD6A31F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_REBUILDBYDUNGEONID_OFFSET UNITYSDK_OFFSET(0xD69D2D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_REFRESHTEAM_OFFSET UNITYSDK_OFFSET(0xD6A3670)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_CLEARSAVEDTEAM_OFFSET UNITYSDK_OFFSET(0xD6A3B20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_ISCURRENTTEAMSAMEASBATTLETEAM_OFFSET UNITYSDK_OFFSET(0xD6A3BB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_REPLACETEAM_OFFSET UNITYSDK_OFFSET(0xD6A0AF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_REPLACETEAM_OFFSET_2 UNITYSDK_OFFSET(0xD6A3440)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_REMOVETEAMAVATAR_OFFSET UNITYSDK_OFFSET(0xD6A3BF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_ADDTEAMAVATAR_OFFSET UNITYSDK_OFFSET(0xD6A3E20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_ADDTEAMAVATAR_OFFSET_2 UNITYSDK_OFFSET(0xD6A3E90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_GETALLTEAMGAMEPLAYSLOTDATAS_OFFSET UNITYSDK_OFFSET(0xD6A3F10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_GETRECOMMENDDATALIST_OFFSET UNITYSDK_OFFSET(0xD6A4170)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_UPDATEUPGRADESLOT_OFFSET UNITYSDK_OFFSET(0xD6A2B80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_CREATEANDREGISTERAVATAR_OFFSET UNITYSDK_OFFSET(0xD6A4320)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_REBUILDALLAVATARS_OFFSET UNITYSDK_OFFSET(0xD6A3250)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_SYNCSLOTDATASTOSAVEDTEAM_OFFSET UNITYSDK_OFFSET(0xD6A3700)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_GETBATTLEAVATARIDLIST_OFFSET UNITYSDK_OFFSET(0xD6A4540)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_ONPOWERCHANGE_OFFSET UNITYSDK_OFFSET(0xD6A2E60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_UPDATEAVATARMGR_OFFSET UNITYSDK_OFFSET(0xD6A2CB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_GETCURRENTSAVEDTEAM_OFFSET UNITYSDK_OFFSET(0xD6A48A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_GET_DUNGEONID_OFFSET UNITYSDK_OFFSET(0xD6A4AF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_GET_CURRENTSAVEDTEAM_OFFSET UNITYSDK_OFFSET(0xD6A33F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_GET_BATTLEAVATARIDLIST_OFFSET UNITYSDK_OFFSET(0xD6A4B30)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveDungeonTeamInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78791u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurPower = 0x40u;
    static constexpr ::std::size_t kField_m_SavedTeam = 0x58u;
    static constexpr ::std::size_t kField_m_DungeonId = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD69B040u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD69B0F0u;
    static constexpr ::std::uintptr_t kRva_OnSlotInfoProtocolReceived = 0xD6A2A30u;
    static constexpr int kSlot_OnSlotInfoProtocolReceived = 16;
    static constexpr ::std::uintptr_t kRva_WriteTeam = 0xD69BD60u;
    static constexpr ::std::uintptr_t kRva_CheckTeamIsValid = 0xD6A2D00u;
    static constexpr int kSlot_CheckTeamIsValid = 5;
    static constexpr ::std::uintptr_t kRva_GetCurPower = 0xD6A2D50u;
    static constexpr ::std::uintptr_t kRva_SyncPower = 0xD6A2DB0u;
    static constexpr int kSlot_SyncPower = 12;
    static constexpr ::std::uintptr_t kRva_TriggerPowerChange = 0xD6A2E10u;
    static constexpr ::std::uintptr_t kRva_ClearAllTeamAvatar = 0xD6A31F0u;
    static constexpr int kSlot_ClearAllTeamAvatar = 13;
    static constexpr ::std::uintptr_t kRva_RebuildByDungeonId = 0xD69D2D0u;
    static constexpr ::std::uintptr_t kRva_RefreshTeam = 0xD6A3670u;
    static constexpr int kSlot_RefreshTeam = 4;
    static constexpr ::std::uintptr_t kRva_ClearSavedTeam = 0xD6A3B20u;
    static constexpr ::std::uintptr_t kRva_IsCurrentTeamSameAsBattleTeam = 0xD6A3BB0u;
    static constexpr int kSlot_IsCurrentTeamSameAsBattleTeam = 6;
    static constexpr ::std::uintptr_t kRva_ReplaceTeam = 0xD6A0AF0u;
    static constexpr int kSlot_ReplaceTeam = 7;
    static constexpr ::std::uintptr_t kRva_m_ReplaceTeam = 0xD6A3440u;
    static constexpr ::std::uintptr_t kRva_RemoveTeamAvatar = 0xD6A3BF0u;
    static constexpr int kSlot_RemoveTeamAvatar = 11;
    static constexpr ::std::uintptr_t kRva_AddTeamAvatar = 0xD6A3E20u;
    static constexpr int kSlot_AddTeamAvatar = 9;
    static constexpr ::std::uintptr_t kRva_AddTeamAvatar_2 = 0xD6A3E90u;
    static constexpr int kSlot_AddTeamAvatar_2 = 10;
    static constexpr ::std::uintptr_t kRva_GetAllTeamGamePlaySlotDatas = 0xD6A3F10u;
    static constexpr ::std::uintptr_t kRva_GetRecommendDataList = 0xD6A4170u;
    static constexpr int kSlot_GetRecommendDataList = 8;
    static constexpr ::std::uintptr_t kRva_m_UpdateUpgradeSlot = 0xD6A2B80u;
    static constexpr ::std::uintptr_t kRva_m_CreateAndRegisterAvatar = 0xD6A4320u;
    static constexpr ::std::uintptr_t kRva_m_RebuildAllAvatars = 0xD6A3250u;
    static constexpr ::std::uintptr_t kRva_m_SyncSlotDatasToSavedTeam = 0xD6A3700u;
    static constexpr ::std::uintptr_t kRva_m_GetBattleAvatarIdList = 0xD6A4540u;
    static constexpr ::std::uintptr_t kRva_m_OnPowerChange = 0xD6A2E60u;
    static constexpr ::std::uintptr_t kRva_m_UpdateAvatarMgr = 0xD6A2CB0u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentSavedTeam = 0xD6A48A0u;
    static constexpr ::std::uintptr_t kRva_get_DungeonId = 0xD6A4AF0u;
    static constexpr ::std::uintptr_t kRva_get_u_CurrentSavedTeam = 0xD6A33F0u;
    static constexpr ::std::uintptr_t kRva_get_BattleAvatarIdList = 0xD6A4B30u;
    static constexpr int kSlot_get_BattleAvatarIdList = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveDungeonTeamInfo_TypeDefinitionIndex = 78791u;
#pragma pack(push, 1)
class IdleLiveDungeonTeamInfo : public ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo {
public:
    using u_u_c = ::RPG::Client::ActivityIdleLive::IdleLiveDungeonTeamInfo__u_u_c;
    using u_u_c_u_DisplayClass14_0 = ::RPG::Client::ActivityIdleLive::IdleLiveDungeonTeamInfo__u_u_c_u_DisplayClass14_0;
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal m_CurPower; // 0x40
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::Il2CppObject*>*>* m_SavedTeam; // 0x58
    ::System::UInt32 m_DungeonId; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD69B040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarInfo*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotInfo*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD69B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::ActivityIdleLive::IdleLiveAvatarInfo* a1, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarInfo*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnSlotInfoProtocolReceived = ::System::Void (*)(void*, ::Il2CppObject*, ::EPOFJMLCFPI*, const ::MethodInfo*);
    struct Hook_OnSlotInfoProtocolReceived { static constexpr ::std::uintptr_t rva = 0xD6A2A30u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnSlotInfoProtocolReceived"; using Fn = Fn_OnSlotInfoProtocolReceived; };
    ::System::Void OnSlotInfoProtocolReceived(::Il2CppObject* a1, ::EPOFJMLCFPI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_ONSLOTINFOPROTOCOLRECEIVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::EPOFJMLCFPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_ONSLOTINFOPROTOCOLRECEIVED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSlotInfoProtocolReceived(::Il2CppObject* a1, ::EPOFJMLCFPI* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_WriteTeam = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteTeam { static constexpr ::std::uintptr_t rva = 0xD69BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteTeam"; using Fn = Fn_WriteTeam; };
    ::System::Void WriteTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_WRITETEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_WRITETEAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckTeamIsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckTeamIsValid { static constexpr ::std::uintptr_t rva = 0xD6A2D00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CheckTeamIsValid"; using Fn = Fn_CheckTeamIsValid; };
    ::System::Boolean CheckTeamIsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_CHECKTEAMISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_CHECKTEAMISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckTeamIsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetCurPower = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurPower { static constexpr ::std::uintptr_t rva = 0xD6A2D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurPower"; using Fn = Fn_GetCurPower; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal GetCurPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_GETCURPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_GETCURPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncPower = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncPower { static constexpr ::std::uintptr_t rva = 0xD6A2DB0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "SyncPower"; using Fn = Fn_SyncPower; };
    ::System::Void SyncPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_SYNCPOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_SYNCPOWER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncPower() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_TriggerPowerChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerPowerChange { static constexpr ::std::uintptr_t rva = 0xD6A2E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerPowerChange"; using Fn = Fn_TriggerPowerChange; };
    ::System::Void TriggerPowerChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_TRIGGERPOWERCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_TRIGGERPOWERCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearAllTeamAvatar = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllTeamAvatar { static constexpr ::std::uintptr_t rva = 0xD6A31F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ClearAllTeamAvatar"; using Fn = Fn_ClearAllTeamAvatar; };
    ::System::Void ClearAllTeamAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_CLEARALLTEAMAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_CLEARALLTEAMAVATAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearAllTeamAvatar() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_RebuildByDungeonId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RebuildByDungeonId { static constexpr ::std::uintptr_t rva = 0xD69D2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebuildByDungeonId"; using Fn = Fn_RebuildByDungeonId; };
    ::System::Void RebuildByDungeonId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_REBUILDBYDUNGEONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_REBUILDBYDUNGEONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshTeam = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshTeam { static constexpr ::std::uintptr_t rva = 0xD6A3670u; static constexpr int slot = 4; static constexpr ::std::string_view name = "RefreshTeam"; using Fn = Fn_RefreshTeam; };
    ::System::Void RefreshTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_REFRESHTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_REFRESHTEAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshTeam() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ClearSavedTeam = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearSavedTeam { static constexpr ::std::uintptr_t rva = 0xD6A3B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearSavedTeam"; using Fn = Fn_ClearSavedTeam; };
    ::System::Void ClearSavedTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_CLEARSAVEDTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_CLEARSAVEDTEAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCurrentTeamSameAsBattleTeam = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCurrentTeamSameAsBattleTeam { static constexpr ::std::uintptr_t rva = 0xD6A3BB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IsCurrentTeamSameAsBattleTeam"; using Fn = Fn_IsCurrentTeamSameAsBattleTeam; };
    ::System::Boolean IsCurrentTeamSameAsBattleTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_ISCURRENTTEAMSAMEASBATTLETEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_ISCURRENTTEAMSAMEASBATTLETEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsCurrentTeamSameAsBattleTeam() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ReplaceTeam = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_ReplaceTeam { static constexpr ::std::uintptr_t rva = 0xD6A0AF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ReplaceTeam"; using Fn = Fn_ReplaceTeam; };
    ::System::Void ReplaceTeam(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_REPLACETEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_REPLACETEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ReplaceTeam(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_m_ReplaceTeam = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_ReplaceTeam { static constexpr ::std::uintptr_t rva = 0xD6A3440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReplaceTeam"; using Fn = Fn_m_ReplaceTeam; };
    ::System::Void m_ReplaceTeam(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_REPLACETEAM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_REPLACETEAM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveTeamAvatar = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveTeamAvatar { static constexpr ::std::uintptr_t rva = 0xD6A3BF0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "RemoveTeamAvatar"; using Fn = Fn_RemoveTeamAvatar; };
    ::System::Void RemoveTeamAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_REMOVETEAMAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_REMOVETEAMAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveTeamAvatar(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_AddTeamAvatar = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddTeamAvatar { static constexpr ::std::uintptr_t rva = 0xD6A3E20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AddTeamAvatar"; using Fn = Fn_AddTeamAvatar; };
    ::System::Void AddTeamAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_ADDTEAMAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_ADDTEAMAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddTeamAvatar(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_AddTeamAvatar_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddTeamAvatar_2 { static constexpr ::std::uintptr_t rva = 0xD6A3E90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "AddTeamAvatar"; using Fn = Fn_AddTeamAvatar_2; };
    ::System::Void AddTeamAvatar_2(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_ADDTEAMAVATAR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_ADDTEAMAVATAR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AddTeamAvatar_2(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_GetAllTeamGamePlaySlotDatas = ::Il2CppList<::RPG::Client::ActivityIdleLive::InGameTeamSlotUiData>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllTeamGamePlaySlotDatas { static constexpr ::std::uintptr_t rva = 0xD6A3F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllTeamGamePlaySlotDatas"; using Fn = Fn_GetAllTeamGamePlaySlotDatas; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::InGameTeamSlotUiData>* GetAllTeamGamePlaySlotDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_GETALLTEAMGAMEPLAYSLOTDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::InGameTeamSlotUiData>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_GETALLTEAMGAMEPLAYSLOTDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRecommendDataList = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRecommendDataList { static constexpr ::std::uintptr_t rva = 0xD6A4170u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetRecommendDataList"; using Fn = Fn_GetRecommendDataList; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*>* GetRecommendDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_GETRECOMMENDDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_GETRECOMMENDDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*>* CallVirtual_GetRecommendDataList() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*>*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_UpdateUpgradeSlot = ::System::Void (*)(void*, ::GDLPHFCCCFL*, const ::MethodInfo*);
    struct Hook_m_UpdateUpgradeSlot { static constexpr ::std::uintptr_t rva = 0xD6A2B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateUpgradeSlot"; using Fn = Fn_m_UpdateUpgradeSlot; };
    ::System::Void m_UpdateUpgradeSlot(::GDLPHFCCCFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_UPDATEUPGRADESLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GDLPHFCCCFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_UPDATEUPGRADESLOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateAndRegisterAvatar = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarData*, const ::MethodInfo*);
    struct Hook_m_CreateAndRegisterAvatar { static constexpr ::std::uintptr_t rva = 0xD6A4320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateAndRegisterAvatar"; using Fn = Fn_m_CreateAndRegisterAvatar; };
    ::System::Void m_CreateAndRegisterAvatar(::RPG::Client::ActivityIdleLive::IdleLiveAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_CREATEANDREGISTERAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_CREATEANDREGISTERAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RebuildAllAvatars = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RebuildAllAvatars { static constexpr ::std::uintptr_t rva = 0xD6A3250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RebuildAllAvatars"; using Fn = Fn_m_RebuildAllAvatars; };
    ::System::Void m_RebuildAllAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_REBUILDALLAVATARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_REBUILDALLAVATARS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncSlotDatasToSavedTeam = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SyncSlotDatasToSavedTeam { static constexpr ::std::uintptr_t rva = 0xD6A3700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncSlotDatasToSavedTeam"; using Fn = Fn_m_SyncSlotDatasToSavedTeam; };
    ::System::Void m_SyncSlotDatasToSavedTeam(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_SYNCSLOTDATASTOSAVEDTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_SYNCSLOTDATASTOSAVEDTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetBattleAvatarIdList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBattleAvatarIdList { static constexpr ::std::uintptr_t rva = 0xD6A4540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBattleAvatarIdList"; using Fn = Fn_m_GetBattleAvatarIdList; };
    ::Il2CppObject* m_GetBattleAvatarIdList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_GETBATTLEAVATARIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_GETBATTLEAVATARIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPowerChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnPowerChange { static constexpr ::std::uintptr_t rva = 0xD6A2E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPowerChange"; using Fn = Fn_m_OnPowerChange; };
    ::System::Void m_OnPowerChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_ONPOWERCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_ONPOWERCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateAvatarMgr = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateAvatarMgr { static constexpr ::std::uintptr_t rva = 0xD6A2CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateAvatarMgr"; using Fn = Fn_m_UpdateAvatarMgr; };
    ::System::Void m_UpdateAvatarMgr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_UPDATEAVATARMGR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_UPDATEAVATARMGR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurrentSavedTeam = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurrentSavedTeam { static constexpr ::std::uintptr_t rva = 0xD6A48A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurrentSavedTeam"; using Fn = Fn_m_GetCurrentSavedTeam; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_GetCurrentSavedTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_GETCURRENTSAVEDTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_GETCURRENTSAVEDTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DungeonId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DungeonId { static constexpr ::std::uintptr_t rva = 0xD6A4AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DungeonId"; using Fn = Fn_get_DungeonId; };
    ::System::UInt32 get_DungeonId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_GET_DUNGEONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_GET_DUNGEONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_CurrentSavedTeam = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CurrentSavedTeam { static constexpr ::std::uintptr_t rva = 0xD6A33F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CurrentSavedTeam"; using Fn = Fn_get_u_CurrentSavedTeam; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_u_CurrentSavedTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_GET_CURRENTSAVEDTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_GET_CURRENTSAVEDTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleAvatarIdList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleAvatarIdList { static constexpr ::std::uintptr_t rva = 0xD6A4B30u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_BattleAvatarIdList"; using Fn = Fn_get_BattleAvatarIdList; };
    ::Il2CppObject* get_BattleAvatarIdList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_GET_BATTLEAVATARIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_GET_BATTLEAVATARIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_BattleAvatarIdList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveDungeonTeamInfo) == 0x68, "IdleLiveDungeonTeamInfo size mismatch");
static_assert(offsetof(IdleLiveDungeonTeamInfo, m_CurPower) == 0x40, "IdleLiveDungeonTeamInfo.m_CurPower offset mismatch");
static_assert(offsetof(IdleLiveDungeonTeamInfo, m_SavedTeam) == 0x58, "IdleLiveDungeonTeamInfo.m_SavedTeam offset mismatch");
static_assert(offsetof(IdleLiveDungeonTeamInfo, m_DungeonId) == 0x60, "IdleLiveDungeonTeamInfo.m_DungeonId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive

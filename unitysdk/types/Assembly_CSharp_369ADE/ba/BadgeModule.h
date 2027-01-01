#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/if/IFAMLCKCBAD.h"

#define RPG_CLIENT_BADGE_BADGEMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xD9E34C0)
#define RPG_CLIENT_BADGE_BADGEMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD9E09F0)
#define RPG_CLIENT_BADGE_BADGEMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xD9E0C50)
#define RPG_CLIENT_BADGE_BADGEMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xD9E0DE0)
#define RPG_CLIENT_BADGE_BADGEMODULE_SENDGETBADGEINFOREQ_OFFSET UNITYSDK_OFFSET(0xD9E0E30)
#define RPG_CLIENT_BADGE_BADGEMODULE_ONGETBADGEINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xD9E0EC0)
#define RPG_CLIENT_BADGE_BADGEMODULE_ONBADGEINFOSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xD9E1860)
#define RPG_CLIENT_BADGE_BADGEMODULE_GETOWNEDBADGES_OFFSET UNITYSDK_OFFSET(0xD9E18F0)
#define RPG_CLIENT_BADGE_BADGEMODULE_GETBADGEROWDATA_OFFSET UNITYSDK_OFFSET(0xD9E1930)
#define RPG_CLIENT_BADGE_BADGEMODULE_GETBADGEBYCHALLENGEPEAK_OFFSET UNITYSDK_OFFSET(0xD9E1990)
#define RPG_CLIENT_BADGE_BADGEMODULE_GETBADGEBYCHALLENGE_OFFSET UNITYSDK_OFFSET(0xD9E1D70)
#define RPG_CLIENT_BADGE_BADGEMODULE_GETBADGEBYACTIVITY_OFFSET UNITYSDK_OFFSET(0xD9E1E70)
#define RPG_CLIENT_BADGE_BADGEMODULE_ISNEWRECEIVEDBADGE_OFFSET UNITYSDK_OFFSET(0xD9E1EE0)
#define RPG_CLIENT_BADGE_BADGEMODULE_HASNEWBADGES_OFFSET UNITYSDK_OFFSET(0xD9E1F40)
#define RPG_CLIENT_BADGE_BADGEMODULE_ISBADGEEXPIRED_OFFSET UNITYSDK_OFFSET(0xD9E2120)
#define RPG_CLIENT_BADGE_BADGEMODULE_REMOVEEXPIREDBADGEREDDOTIDS_OFFSET UNITYSDK_OFFSET(0xD9E2220)
#define RPG_CLIENT_BADGE_BADGEMODULE_SYNCOWNEDBADGES_OFFSET UNITYSDK_OFFSET(0xD9E0F50)
#define RPG_CLIENT_BADGE_BADGEMODULE_ENSUREALLBADGESCREATED_OFFSET UNITYSDK_OFFSET(0xD9E2AA0)
#define RPG_CLIENT_BADGE_BADGEMODULE_GETBADGEPLAYTYPEBYCHALLENGEGROUPTYPE_OFFSET UNITYSDK_OFFSET(0xD9E1E20)
#define RPG_CLIENT_BADGE_BADGEMODULE_GETBADGELEVELBYCHALLENGEPEAKRANK_OFFSET UNITYSDK_OFFSET(0xD9E1A40)
#define RPG_CLIENT_BADGE_BADGEMODULE_GETBADGEBYIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xD9E1A90)
#define RPG_CLIENT_BADGE_BADGEMODULE_STARTBADGEEXPIRETIMER_OFFSET UNITYSDK_OFFSET(0xD9E3120)
#define RPG_CLIENT_BADGE_BADGEMODULE_CANCELBADGEEXPIRETIMER_OFFSET UNITYSDK_OFFSET(0xD9E32B0)
#define RPG_CLIENT_BADGE_BADGEMODULE_CANCELALLBADGEEXPIRETIMERS_OFFSET UNITYSDK_OFFSET(0xD9E0A40)
#define RPG_CLIENT_BADGE_BADGEMODULE_ONBADGEEXPIRED_OFFSET UNITYSDK_OFFSET(0xD9E3470)
#define RPG_CLIENT_BADGE_BADGEMODULE_ISBADGEEXPIRED_OFFSET_2 UNITYSDK_OFFSET(0xD9E2170)
#define RPG_CLIENT_BADGE_BADGEMODULE_ISPERMANENT_OFFSET UNITYSDK_OFFSET(0xD9E33B0)

namespace RPG::Client::Badge {
namespace offsets {
struct BadgeModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78562u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BadgeExpireTimerMap = 0x10u;
    static constexpr ::std::size_t kField_m_OwnedBadgeList = 0x18u;
    static constexpr ::std::size_t kField_m_AllBadgeMap = 0x20u;
    static constexpr ::std::size_t kField_m_NewReceivedBadgeIDList = 0x28u;
    static constexpr ::std::size_t kField_m_BadgeRowDataFactory = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9E34C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD9E09F0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xD9E0C50u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xD9E0DE0u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_SendGetBadgeInfoReq = 0xD9E0E30u;
    static constexpr ::std::uintptr_t kRva_m_OnGetBadgeInfoScRsp = 0xD9E0EC0u;
    static constexpr ::std::uintptr_t kRva_m_OnBadgeInfoScNotify = 0xD9E1860u;
    static constexpr ::std::uintptr_t kRva_GetOwnedBadges = 0xD9E18F0u;
    static constexpr ::std::uintptr_t kRva_GetBadgeRowData = 0xD9E1930u;
    static constexpr ::std::uintptr_t kRva_GetBadgeByChallengePeak = 0xD9E1990u;
    static constexpr ::std::uintptr_t kRva_GetBadgeByChallenge = 0xD9E1D70u;
    static constexpr ::std::uintptr_t kRva_GetBadgeByActivity = 0xD9E1E70u;
    static constexpr ::std::uintptr_t kRva_IsNewReceivedBadge = 0xD9E1EE0u;
    static constexpr ::std::uintptr_t kRva_HasNewBadges = 0xD9E1F40u;
    static constexpr ::std::uintptr_t kRva_IsBadgeExpired = 0xD9E2120u;
    static constexpr ::std::uintptr_t kRva_RemoveExpiredBadgeRedDotIDs = 0xD9E2220u;
    static constexpr ::std::uintptr_t kRva_m_SyncOwnedBadges = 0xD9E0F50u;
    static constexpr ::std::uintptr_t kRva_m_EnsureAllBadgesCreated = 0xD9E2AA0u;
    static constexpr ::std::uintptr_t kRva_m_GetBadgePlayTypeByChallengeGroupType = 0xD9E1E20u;
    static constexpr ::std::uintptr_t kRva_m_GetBadgeLevelByChallengePeakRank = 0xD9E1A40u;
    static constexpr ::std::uintptr_t kRva_m_GetBadgeByIdentifier = 0xD9E1A90u;
    static constexpr ::std::uintptr_t kRva_m_StartBadgeExpireTimer = 0xD9E3120u;
    static constexpr ::std::uintptr_t kRva_m_CancelBadgeExpireTimer = 0xD9E32B0u;
    static constexpr ::std::uintptr_t kRva_m_CancelAllBadgeExpireTimers = 0xD9E0A40u;
    static constexpr ::std::uintptr_t kRva_m_OnBadgeExpired = 0xD9E3470u;
    static constexpr ::std::uintptr_t kRva_m_IsBadgeExpired = 0xD9E2170u;
    static constexpr ::std::uintptr_t kRva_m_IsPermanent = 0xD9E33B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BadgeModule_TypeDefinitionIndex = 78562u;
#pragma pack(push, 1)
class BadgeModule : public ::RPG::Client::BaseModule {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* m_BadgeExpireTimerMap; // 0x10
    ::Il2CppList<::RPG::Client::Badge::BadgeData*>* m_OwnedBadgeList; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::Badge::BadgeData*>* m_AllBadgeMap; // 0x20
    ::Il2CppObject* m_NewReceivedBadgeIDList; // 0x28
    ::KBBKFFAEGEO* m_BadgeRowDataFactory; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9E34C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD9E09F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xD9E0C50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xD9E0DE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_SendGetBadgeInfoReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendGetBadgeInfoReq { static constexpr ::std::uintptr_t rva = 0xD9E0E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendGetBadgeInfoReq"; using Fn = Fn_SendGetBadgeInfoReq; };
    ::System::Void SendGetBadgeInfoReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEMODULE_SENDGETBADGEINFOREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEMODULE_SENDGETBADGEINFOREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetBadgeInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetBadgeInfoScRsp { static constexpr ::std::uintptr_t rva = 0xD9E0EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetBadgeInfoScRsp"; using Fn = Fn_m_OnGetBadgeInfoScRsp; };
    ::System::Void m_OnGetBadgeInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEMODULE_ONGETBADGEINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEMODULE_ONGETBADGEINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnBadgeInfoScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBadgeInfoScNotify { static constexpr ::std::uintptr_t rva = 0xD9E1860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBadgeInfoScNotify"; using Fn = Fn_m_OnBadgeInfoScNotify; };
    ::System::Void m_OnBadgeInfoScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEMODULE_ONBADGEINFOSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEMODULE_ONBADGEINFOSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetOwnedBadges = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOwnedBadges { static constexpr ::std::uintptr_t rva = 0xD9E18F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOwnedBadges"; using Fn = Fn_GetOwnedBadges; };
    ::Il2CppObject* GetOwnedBadges(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEMODULE_GETOWNEDBADGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEMODULE_GETOWNEDBADGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBadgeRowData = ::ACOIJGAHAHK* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBadgeRowData { static constexpr ::std::uintptr_t rva = 0xD9E1930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBadgeRowData"; using Fn = Fn_GetBadgeRowData; };
    ::ACOIJGAHAHK* GetBadgeRowData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEMODULE_GETBADGEROWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ACOIJGAHAHK* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEMODULE_GETBADGEROWDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBadgeByChallengePeak = ::JFKNHCMPADM* (*)(void*, ::System::UInt32, ::RPG::Client::ChallengePeakRank, const ::MethodInfo*);
    struct Hook_GetBadgeByChallengePeak { static constexpr ::std::uintptr_t rva = 0xD9E1990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBadgeByChallengePeak"; using Fn = Fn_GetBadgeByChallengePeak; };
    ::JFKNHCMPADM* GetBadgeByChallengePeak(::System::UInt32 a1, ::RPG::Client::ChallengePeakRank a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEMODULE_GETBADGEBYCHALLENGEPEAK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JFKNHCMPADM* (*)(void*, ::System::UInt32, ::RPG::Client::ChallengePeakRank, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEMODULE_GETBADGEBYCHALLENGEPEAK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetBadgeByChallenge = ::JFKNHCMPADM* (*)(void*, ::RPG::GameCore::ChallengeGroupType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBadgeByChallenge { static constexpr ::std::uintptr_t rva = 0xD9E1D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBadgeByChallenge"; using Fn = Fn_GetBadgeByChallenge; };
    ::JFKNHCMPADM* GetBadgeByChallenge(::RPG::GameCore::ChallengeGroupType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEMODULE_GETBADGEBYCHALLENGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JFKNHCMPADM* (*)(void*, ::RPG::GameCore::ChallengeGroupType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEMODULE_GETBADGEBYCHALLENGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetBadgeByActivity = ::JFKNHCMPADM* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBadgeByActivity { static constexpr ::std::uintptr_t rva = 0xD9E1E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBadgeByActivity"; using Fn = Fn_GetBadgeByActivity; };
    ::JFKNHCMPADM* GetBadgeByActivity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEMODULE_GETBADGEBYACTIVITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JFKNHCMPADM* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEMODULE_GETBADGEBYACTIVITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsNewReceivedBadge = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsNewReceivedBadge { static constexpr ::std::uintptr_t rva = 0xD9E1EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNewReceivedBadge"; using Fn = Fn_IsNewReceivedBadge; };
    ::System::Boolean IsNewReceivedBadge(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEMODULE_ISNEWRECEIVEDBADGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEMODULE_ISNEWRECEIVEDBADGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasNewBadges = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasNewBadges { static constexpr ::std::uintptr_t rva = 0xD9E1F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNewBadges"; using Fn = Fn_HasNewBadges; };
    ::System::Boolean HasNewBadges(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEMODULE_HASNEWBADGES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEMODULE_HASNEWBADGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsBadgeExpired = ::System::Boolean (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_IsBadgeExpired { static constexpr ::std::uintptr_t rva = 0xD9E2120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBadgeExpired"; using Fn = Fn_IsBadgeExpired; };
    ::System::Boolean IsBadgeExpired(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEMODULE_ISBADGEEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEMODULE_ISBADGEEXPIRED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveExpiredBadgeRedDotIDs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveExpiredBadgeRedDotIDs { static constexpr ::std::uintptr_t rva = 0xD9E2220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveExpiredBadgeRedDotIDs"; using Fn = Fn_RemoveExpiredBadgeRedDotIDs; };
    ::System::Void RemoveExpiredBadgeRedDotIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEMODULE_REMOVEEXPIREDBADGEREDDOTIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEMODULE_REMOVEEXPIREDBADGEREDDOTIDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncOwnedBadges = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncOwnedBadges { static constexpr ::std::uintptr_t rva = 0xD9E0F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncOwnedBadges"; using Fn = Fn_m_SyncOwnedBadges; };
    ::System::Void m_SyncOwnedBadges(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEMODULE_SYNCOWNEDBADGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEMODULE_SYNCOWNEDBADGES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EnsureAllBadgesCreated = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnsureAllBadgesCreated { static constexpr ::std::uintptr_t rva = 0xD9E2AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureAllBadgesCreated"; using Fn = Fn_m_EnsureAllBadgesCreated; };
    ::System::Void m_EnsureAllBadgesCreated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEMODULE_ENSUREALLBADGESCREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEMODULE_ENSUREALLBADGESCREATED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBadgePlayTypeByChallengeGroupType = ::RPG::GameCore::BadgePlayType (*)(::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_m_GetBadgePlayTypeByChallengeGroupType { static constexpr ::std::uintptr_t rva = 0xD9E1E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBadgePlayTypeByChallengeGroupType"; using Fn = Fn_m_GetBadgePlayTypeByChallengeGroupType; };
    static ::RPG::GameCore::BadgePlayType m_GetBadgePlayTypeByChallengeGroupType(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEMODULE_GETBADGEPLAYTYPEBYCHALLENGEGROUPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BadgePlayType (*)(::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEMODULE_GETBADGEPLAYTYPEBYCHALLENGEGROUPTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetBadgeLevelByChallengePeakRank = ::RPG::GameCore::BadgeLevel (*)(::RPG::Client::ChallengePeakRank, const ::MethodInfo*);
    struct Hook_m_GetBadgeLevelByChallengePeakRank { static constexpr ::std::uintptr_t rva = 0xD9E1A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBadgeLevelByChallengePeakRank"; using Fn = Fn_m_GetBadgeLevelByChallengePeakRank; };
    static ::RPG::GameCore::BadgeLevel m_GetBadgeLevelByChallengePeakRank(::RPG::Client::ChallengePeakRank a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEMODULE_GETBADGELEVELBYCHALLENGEPEAKRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BadgeLevel (*)(::RPG::Client::ChallengePeakRank, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEMODULE_GETBADGELEVELBYCHALLENGEPEAKRANK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetBadgeByIdentifier = ::JFKNHCMPADM* (*)(void*, ::IFAMLCKCBAD, const ::MethodInfo*);
    struct Hook_m_GetBadgeByIdentifier { static constexpr ::std::uintptr_t rva = 0xD9E1A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBadgeByIdentifier"; using Fn = Fn_m_GetBadgeByIdentifier; };
    ::JFKNHCMPADM* m_GetBadgeByIdentifier(::IFAMLCKCBAD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEMODULE_GETBADGEBYIDENTIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JFKNHCMPADM* (*)(void*, ::IFAMLCKCBAD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEMODULE_GETBADGEBYIDENTIFIER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartBadgeExpireTimer = ::System::Void (*)(void*, ::RPG::Client::Badge::BadgeData*, const ::MethodInfo*);
    struct Hook_m_StartBadgeExpireTimer { static constexpr ::std::uintptr_t rva = 0xD9E3120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartBadgeExpireTimer"; using Fn = Fn_m_StartBadgeExpireTimer; };
    ::System::Void m_StartBadgeExpireTimer(::RPG::Client::Badge::BadgeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEMODULE_STARTBADGEEXPIRETIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Badge::BadgeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEMODULE_STARTBADGEEXPIRETIMER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CancelBadgeExpireTimer = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CancelBadgeExpireTimer { static constexpr ::std::uintptr_t rva = 0xD9E32B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CancelBadgeExpireTimer"; using Fn = Fn_m_CancelBadgeExpireTimer; };
    ::System::Void m_CancelBadgeExpireTimer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEMODULE_CANCELBADGEEXPIRETIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEMODULE_CANCELBADGEEXPIRETIMER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CancelAllBadgeExpireTimers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CancelAllBadgeExpireTimers { static constexpr ::std::uintptr_t rva = 0xD9E0A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CancelAllBadgeExpireTimers"; using Fn = Fn_m_CancelAllBadgeExpireTimers; };
    ::System::Void m_CancelAllBadgeExpireTimers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEMODULE_CANCELALLBADGEEXPIRETIMERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEMODULE_CANCELALLBADGEEXPIRETIMERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBadgeExpired = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBadgeExpired { static constexpr ::std::uintptr_t rva = 0xD9E3470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBadgeExpired"; using Fn = Fn_m_OnBadgeExpired; };
    ::System::Void m_OnBadgeExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEMODULE_ONBADGEEXPIRED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEMODULE_ONBADGEEXPIRED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsBadgeExpired = ::System::Boolean (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_m_IsBadgeExpired { static constexpr ::std::uintptr_t rva = 0xD9E2170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsBadgeExpired"; using Fn = Fn_m_IsBadgeExpired; };
    ::System::Boolean m_IsBadgeExpired(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEMODULE_ISBADGEEXPIRED_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEMODULE_ISBADGEEXPIRED_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsPermanent = ::System::Boolean (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_m_IsPermanent { static constexpr ::std::uintptr_t rva = 0xD9E33B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsPermanent"; using Fn = Fn_m_IsPermanent; };
    ::System::Boolean m_IsPermanent(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEMODULE_ISPERMANENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEMODULE_ISPERMANENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BadgeModule) == 0x38, "BadgeModule size mismatch");
static_assert(offsetof(BadgeModule, m_BadgeExpireTimerMap) == 0x10, "BadgeModule.m_BadgeExpireTimerMap offset mismatch");
static_assert(offsetof(BadgeModule, m_OwnedBadgeList) == 0x18, "BadgeModule.m_OwnedBadgeList offset mismatch");
static_assert(offsetof(BadgeModule, m_AllBadgeMap) == 0x20, "BadgeModule.m_AllBadgeMap offset mismatch");
static_assert(offsetof(BadgeModule, m_NewReceivedBadgeIDList) == 0x28, "BadgeModule.m_NewReceivedBadgeIDList offset mismatch");
static_assert(offsetof(BadgeModule, m_BadgeRowDataFactory) == 0x30, "BadgeModule.m_BadgeRowDataFactory offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Badge

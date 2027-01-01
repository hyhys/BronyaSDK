#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE1B1610)
#define RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_RANKVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE1B1150)
#define RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_SET_RANKVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE1B1160)
#define RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_ROUTERECORDS_OFFSET UNITYSDK_OFFSET(0xE1B1170)
#define RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_SET_ROUTERECORDS_OFFSET UNITYSDK_OFFSET(0xE1B1180)
#define RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_BUFFRECORDS_OFFSET UNITYSDK_OFFSET(0xE1B1190)
#define RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_SET_BUFFRECORDS_OFFSET UNITYSDK_OFFSET(0xE1B11A0)
#define RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_RANKTYPE_OFFSET UNITYSDK_OFFSET(0xE1B11B0)
#define RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_STARCOUNT_OFFSET UNITYSDK_OFFSET(0xE1B1200)
#define RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_STARUPCOUNT_OFFSET UNITYSDK_OFFSET(0xE1B1250)
#define RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_REMAININGCHALLENGECOUNT_OFFSET UNITYSDK_OFFSET(0xE1B1300)
#define RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_MAXDAILYCHALLENGECOUNT_OFFSET UNITYSDK_OFFSET(0xE1B1350)
#define RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_MAPNAME_OFFSET UNITYSDK_OFFSET(0xE1B13A0)
#define RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_MAPID_OFFSET UNITYSDK_OFFSET(0xE1B1400)
#define RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_ISNEWRECORD_OFFSET UNITYSDK_OFFSET(0xE1B1450)
#define RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_HASHISTORYBESTREPORT_OFFSET UNITYSDK_OFFSET(0xE1B14A0)
#define RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_ISRANKNEWRECORD_OFFSET UNITYSDK_OFFSET(0xE1B14E0)
#define RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_ISSTARNEWRECORD_OFFSET UNITYSDK_OFFSET(0xE1B1560)
#define RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_BGMSTATE_OFFSET UNITYSDK_OFFSET(0xE1B15C0)
#define RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_INITROUTERECORDS_OFFSET UNITYSDK_OFFSET(0xE1B1670)
#define RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_INITBUFFRECORDS_OFFSET UNITYSDK_OFFSET(0xE1B1950)
#define RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_INITRANK_OFFSET UNITYSDK_OFFSET(0xE1B1BF0)

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleSettleViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66580u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BuffRecords_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Map = 0x18u;
    static constexpr ::std::size_t kField_m_RouteRecords_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ViewModelFactory = 0x28u;
    static constexpr ::std::size_t kField_m_HistoryBestReportData = 0x30u;
    static constexpr ::std::size_t kField_m_MonsterService = 0x38u;
    static constexpr ::std::size_t kField_m_RankViewModel_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_DisplayReportData = 0x48u;
    static constexpr ::std::size_t kField_m_HasHistoryBestReport = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1B1610u;
    static constexpr ::std::uintptr_t kRva_get_RankViewModel = 0xE1B1150u;
    static constexpr ::std::uintptr_t kRva_set_RankViewModel = 0xE1B1160u;
    static constexpr ::std::uintptr_t kRva_get_RouteRecords = 0xE1B1170u;
    static constexpr ::std::uintptr_t kRva_set_RouteRecords = 0xE1B1180u;
    static constexpr ::std::uintptr_t kRva_get_BuffRecords = 0xE1B1190u;
    static constexpr ::std::uintptr_t kRva_set_BuffRecords = 0xE1B11A0u;
    static constexpr ::std::uintptr_t kRva_get_RankType = 0xE1B11B0u;
    static constexpr ::std::uintptr_t kRva_get_StarCount = 0xE1B1200u;
    static constexpr ::std::uintptr_t kRva_get_StarUpCount = 0xE1B1250u;
    static constexpr ::std::uintptr_t kRva_get_RemainingChallengeCount = 0xE1B1300u;
    static constexpr ::std::uintptr_t kRva_get_MaxDailyChallengeCount = 0xE1B1350u;
    static constexpr ::std::uintptr_t kRva_get_MapName = 0xE1B13A0u;
    static constexpr ::std::uintptr_t kRva_get_MapID = 0xE1B1400u;
    static constexpr ::std::uintptr_t kRva_get_IsNewRecord = 0xE1B1450u;
    static constexpr ::std::uintptr_t kRva_get_HasHistoryBestReport = 0xE1B14A0u;
    static constexpr ::std::uintptr_t kRva_get_IsRankNewRecord = 0xE1B14E0u;
    static constexpr ::std::uintptr_t kRva_get_IsStarNewRecord = 0xE1B1560u;
    static constexpr ::std::uintptr_t kRva_get_BGMState = 0xE1B15C0u;
    static constexpr ::std::uintptr_t kRva_m_InitRouteRecords = 0xE1B1670u;
    static constexpr ::std::uintptr_t kRva_m_InitBuffRecords = 0xE1B1950u;
    static constexpr ::std::uintptr_t kRva_m_InitRank = 0xE1B1BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleSettleViewModel_TypeDefinitionIndex = 66580u;
#pragma pack(push, 1)
class ExpeditionBattleSettleViewModel : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ExpeditionBattleBuffRecordViewModel*>* m_BuffRecords_k_u_BackingField; // 0x10
    ::RPG::Client::ExpeditionBattleMap* m_Map; // 0x18
    ::Il2CppList<::RPG::Client::ExpeditionBattleRouteRecordViewModel*>* m_RouteRecords_k_u_BackingField; // 0x20
    ::FONPCMBPHFN* m_ViewModelFactory; // 0x28
    ::BDKNHKCLPIC* m_HistoryBestReportData; // 0x30
    ::NEAAKMBHGFC* m_MonsterService; // 0x38
    ::RPG::Client::ExpeditionBattleRankViewModel* m_RankViewModel_k_u_BackingField; // 0x40
    ::BDKNHKCLPIC* m_DisplayReportData; // 0x48
    ::System::Boolean m_HasHistoryBestReport; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ExpeditionBattleMap*, ::BDKNHKCLPIC*, ::BDKNHKCLPIC*, ::System::Boolean, ::NEAAKMBHGFC*, ::FONPCMBPHFN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1B1610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ExpeditionBattleMap* a1, ::BDKNHKCLPIC* a2, ::BDKNHKCLPIC* a3, ::System::Boolean a4, ::NEAAKMBHGFC* a5, ::FONPCMBPHFN* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ExpeditionBattleMap*, ::BDKNHKCLPIC*, ::BDKNHKCLPIC*, ::System::Boolean, ::NEAAKMBHGFC*, ::FONPCMBPHFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_RankViewModel = ::RPG::Client::ExpeditionBattleRankViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankViewModel { static constexpr ::std::uintptr_t rva = 0xE1B1150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankViewModel"; using Fn = Fn_get_RankViewModel; };
    ::RPG::Client::ExpeditionBattleRankViewModel* get_RankViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_RANKVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleRankViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_RANKVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RankViewModel = ::System::Void (*)(void*, ::RPG::Client::ExpeditionBattleRankViewModel*, const ::MethodInfo*);
    struct Hook_set_RankViewModel { static constexpr ::std::uintptr_t rva = 0xE1B1160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RankViewModel"; using Fn = Fn_set_RankViewModel; };
    ::System::Void set_RankViewModel(::RPG::Client::ExpeditionBattleRankViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_SET_RANKVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ExpeditionBattleRankViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_SET_RANKVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RouteRecords = ::Il2CppList<::RPG::Client::ExpeditionBattleRouteRecordViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RouteRecords { static constexpr ::std::uintptr_t rva = 0xE1B1170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RouteRecords"; using Fn = Fn_get_RouteRecords; };
    ::Il2CppList<::RPG::Client::ExpeditionBattleRouteRecordViewModel*>* get_RouteRecords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_ROUTERECORDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ExpeditionBattleRouteRecordViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_ROUTERECORDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RouteRecords = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ExpeditionBattleRouteRecordViewModel*>*, const ::MethodInfo*);
    struct Hook_set_RouteRecords { static constexpr ::std::uintptr_t rva = 0xE1B1180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RouteRecords"; using Fn = Fn_set_RouteRecords; };
    ::System::Void set_RouteRecords(::Il2CppList<::RPG::Client::ExpeditionBattleRouteRecordViewModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_SET_ROUTERECORDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ExpeditionBattleRouteRecordViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_SET_ROUTERECORDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffRecords = ::Il2CppList<::RPG::Client::ExpeditionBattleBuffRecordViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffRecords { static constexpr ::std::uintptr_t rva = 0xE1B1190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffRecords"; using Fn = Fn_get_BuffRecords; };
    ::Il2CppList<::RPG::Client::ExpeditionBattleBuffRecordViewModel*>* get_BuffRecords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_BUFFRECORDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ExpeditionBattleBuffRecordViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_BUFFRECORDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffRecords = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ExpeditionBattleBuffRecordViewModel*>*, const ::MethodInfo*);
    struct Hook_set_BuffRecords { static constexpr ::std::uintptr_t rva = 0xE1B11A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffRecords"; using Fn = Fn_set_BuffRecords; };
    ::System::Void set_BuffRecords(::Il2CppList<::RPG::Client::ExpeditionBattleBuffRecordViewModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_SET_BUFFRECORDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ExpeditionBattleBuffRecordViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_SET_BUFFRECORDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RankType = ::RPG::Client::ExpeditionBattleRank (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankType { static constexpr ::std::uintptr_t rva = 0xE1B11B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankType"; using Fn = Fn_get_RankType; };
    ::RPG::Client::ExpeditionBattleRank get_RankType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_RANKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleRank (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_RANKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StarCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StarCount { static constexpr ::std::uintptr_t rva = 0xE1B1200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StarCount"; using Fn = Fn_get_StarCount; };
    ::System::UInt32 get_StarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_STARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_STARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StarUpCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StarUpCount { static constexpr ::std::uintptr_t rva = 0xE1B1250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StarUpCount"; using Fn = Fn_get_StarUpCount; };
    ::System::UInt32 get_StarUpCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_STARUPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_STARUPCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RemainingChallengeCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainingChallengeCount { static constexpr ::std::uintptr_t rva = 0xE1B1300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainingChallengeCount"; using Fn = Fn_get_RemainingChallengeCount; };
    ::System::UInt32 get_RemainingChallengeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_REMAININGCHALLENGECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_REMAININGCHALLENGECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxDailyChallengeCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxDailyChallengeCount { static constexpr ::std::uintptr_t rva = 0xE1B1350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxDailyChallengeCount"; using Fn = Fn_get_MaxDailyChallengeCount; };
    ::System::UInt32 get_MaxDailyChallengeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_MAXDAILYCHALLENGECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_MAXDAILYCHALLENGECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapName { static constexpr ::std::uintptr_t rva = 0xE1B13A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapName"; using Fn = Fn_get_MapName; };
    ::RPG::Client::TextID get_MapName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_MAPNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_MAPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapID { static constexpr ::std::uintptr_t rva = 0xE1B1400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapID"; using Fn = Fn_get_MapID; };
    ::System::UInt32 get_MapID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_MAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_MAPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNewRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNewRecord { static constexpr ::std::uintptr_t rva = 0xE1B1450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNewRecord"; using Fn = Fn_get_IsNewRecord; };
    ::System::Boolean get_IsNewRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_ISNEWRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_ISNEWRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasHistoryBestReport = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasHistoryBestReport { static constexpr ::std::uintptr_t rva = 0xE1B14A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasHistoryBestReport"; using Fn = Fn_get_HasHistoryBestReport; };
    ::System::Boolean get_HasHistoryBestReport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_HASHISTORYBESTREPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_HASHISTORYBESTREPORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRankNewRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRankNewRecord { static constexpr ::std::uintptr_t rva = 0xE1B14E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRankNewRecord"; using Fn = Fn_get_IsRankNewRecord; };
    ::System::Boolean get_IsRankNewRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_ISRANKNEWRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_ISRANKNEWRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsStarNewRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStarNewRecord { static constexpr ::std::uintptr_t rva = 0xE1B1560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsStarNewRecord"; using Fn = Fn_get_IsStarNewRecord; };
    ::System::Boolean get_IsStarNewRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_ISSTARNEWRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_ISSTARNEWRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BGMState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BGMState { static constexpr ::std::uintptr_t rva = 0xE1B15C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BGMState"; using Fn = Fn_get_BGMState; };
    ::System::String* get_BGMState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_BGMSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_GET_BGMSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitRouteRecords = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRouteRecords { static constexpr ::std::uintptr_t rva = 0xE1B1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRouteRecords"; using Fn = Fn_m_InitRouteRecords; };
    ::System::Void m_InitRouteRecords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_INITROUTERECORDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_INITROUTERECORDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitBuffRecords = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::LBPCONKMBIK*>*, const ::MethodInfo*);
    struct Hook_m_InitBuffRecords { static constexpr ::std::uintptr_t rva = 0xE1B1950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitBuffRecords"; using Fn = Fn_m_InitBuffRecords; };
    ::System::Void m_InitBuffRecords(::Il2CppDictionary<::System::UInt32, ::LBPCONKMBIK*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_INITBUFFRECORDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::LBPCONKMBIK*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_INITBUFFRECORDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitRank = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRank { static constexpr ::std::uintptr_t rva = 0xE1B1BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRank"; using Fn = Fn_m_InitRank; };
    ::System::Void m_InitRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_INITRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESETTLEVIEWMODEL_INITRANK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleSettleViewModel) == 0x58, "ExpeditionBattleSettleViewModel size mismatch");
static_assert(offsetof(ExpeditionBattleSettleViewModel, m_BuffRecords_k_u_BackingField) == 0x10, "ExpeditionBattleSettleViewModel.m_BuffRecords_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleSettleViewModel, m_Map) == 0x18, "ExpeditionBattleSettleViewModel.m_Map offset mismatch");
static_assert(offsetof(ExpeditionBattleSettleViewModel, m_RouteRecords_k_u_BackingField) == 0x20, "ExpeditionBattleSettleViewModel.m_RouteRecords_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleSettleViewModel, m_ViewModelFactory) == 0x28, "ExpeditionBattleSettleViewModel.m_ViewModelFactory offset mismatch");
static_assert(offsetof(ExpeditionBattleSettleViewModel, m_HistoryBestReportData) == 0x30, "ExpeditionBattleSettleViewModel.m_HistoryBestReportData offset mismatch");
static_assert(offsetof(ExpeditionBattleSettleViewModel, m_MonsterService) == 0x38, "ExpeditionBattleSettleViewModel.m_MonsterService offset mismatch");
static_assert(offsetof(ExpeditionBattleSettleViewModel, m_RankViewModel_k_u_BackingField) == 0x40, "ExpeditionBattleSettleViewModel.m_RankViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleSettleViewModel, m_DisplayReportData) == 0x48, "ExpeditionBattleSettleViewModel.m_DisplayReportData offset mismatch");
static_assert(offsetof(ExpeditionBattleSettleViewModel, m_HasHistoryBestReport) == 0x50, "ExpeditionBattleSettleViewModel.m_HasHistoryBestReport offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

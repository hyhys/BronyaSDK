#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_CTOR_OFFSET UNITYSDK_OFFSET(0xDC41100)
#define RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_GET_RECOMMENDTYPE_OFFSET UNITYSDK_OFFSET(0xDC40DB0)
#define RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_GET_STATISTICRECOMMENDTYPE_OFFSET UNITYSDK_OFFSET(0xDC40E00)
#define RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xDC40E50)
#define RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_GET_COUNTOFLINEUPS_OFFSET UNITYSDK_OFFSET(0xDC40ED0)
#define RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_GET_MAXTEAMCOUNT_OFFSET UNITYSDK_OFFSET(0xDC40F20)
#define RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_GET_ISDATAREADY_OFFSET UNITYSDK_OFFSET(0xDC40F70)
#define RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_GET_CANREFRESH_OFFSET UNITYSDK_OFFSET(0xDC40FF0)
#define RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_CREATE_OFFSET UNITYSDK_OFFSET(0xDC41030)
#define RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_REFRESH_OFFSET UNITYSDK_OFFSET(0xDC41160)
#define RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_CLEAR_OFFSET UNITYSDK_OFFSET(0xDC41340)
#define RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_REPORTACTION_OFFSET UNITYSDK_OFFSET(0xDC413E0)
#define RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_GETLINEUPAVATARIDS_OFFSET UNITYSDK_OFFSET(0xDC41490)
#define RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_GETLINEUPBUFFID_OFFSET UNITYSDK_OFFSET(0xDC415E0)
#define RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_GETTITLE_OFFSET UNITYSDK_OFFSET(0xDC41640)
#define RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_ONGETRECOMMENDLINEUP_OFFSET UNITYSDK_OFFSET(0xDC41720)
#define RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_GETLINEUP_OFFSET UNITYSDK_OFFSET(0xDC41550)

namespace RPG::Client {
namespace offsets {
struct ChallengePeakBossStatisticsLineupRecommendation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65830u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Group = 0x10u;
    static constexpr ::std::size_t kField_m_Lineups = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC41100u;
    static constexpr ::std::uintptr_t kRva_get_RecommendType = 0xDC40DB0u;
    static constexpr int kSlot_get_RecommendType = 8;
    static constexpr ::std::uintptr_t kRva_get_StatisticRecommendType = 0xDC40E00u;
    static constexpr int kSlot_get_StatisticRecommendType = 4;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xDC40E50u;
    static constexpr ::std::uintptr_t kRva_get_CountOfLineups = 0xDC40ED0u;
    static constexpr int kSlot_get_CountOfLineups = 7;
    static constexpr ::std::uintptr_t kRva_get_MaxTeamCount = 0xDC40F20u;
    static constexpr ::std::uintptr_t kRva_get_IsDataReady = 0xDC40F70u;
    static constexpr int kSlot_get_IsDataReady = 5;
    static constexpr ::std::uintptr_t kRva_get_CanRefresh = 0xDC40FF0u;
    static constexpr int kSlot_get_CanRefresh = 6;
    static constexpr ::std::uintptr_t kRva_Create = 0xDC41030u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xDC41160u;
    static constexpr int kSlot_Refresh = 9;
    static constexpr ::std::uintptr_t kRva_Clear = 0xDC41340u;
    static constexpr int kSlot_Clear = 10;
    static constexpr ::std::uintptr_t kRva_ReportAction = 0xDC413E0u;
    static constexpr int kSlot_ReportAction = 11;
    static constexpr ::std::uintptr_t kRva_GetLineupAvatarIDs = 0xDC41490u;
    static constexpr ::std::uintptr_t kRva_GetLineupBuffID = 0xDC415E0u;
    static constexpr ::std::uintptr_t kRva_GetTitle = 0xDC41640u;
    static constexpr ::std::uintptr_t kRva_m_OnGetRecommendLineup = 0xDC41720u;
    static constexpr ::std::uintptr_t kRva_m_GetLineup = 0xDC41550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengePeakBossStatisticsLineupRecommendation_TypeDefinitionIndex = 65830u;
#pragma pack(push, 1)
class ChallengePeakBossStatisticsLineupRecommendation : public ::Il2CppObject {
public:
    ::RPG::Client::ChallengePeakGroup* m_Group; // 0x10
    ::Il2CppList<::JPKIDILKOAK*>* m_Lineups; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChallengePeakGroup*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC41100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChallengePeakGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengePeakGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecommendType = ::RPG::Client::LineupRecommendationType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendType { static constexpr ::std::uintptr_t rva = 0xDC40DB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_RecommendType"; using Fn = Fn_get_RecommendType; };
    ::RPG::Client::LineupRecommendationType get_RecommendType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_GET_RECOMMENDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LineupRecommendationType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_GET_RECOMMENDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LineupRecommendationType CallVirtual_get_RecommendType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LineupRecommendationType>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_StatisticRecommendType = ::JMEOHDKGMHK (*)(void*, const ::MethodInfo*);
    struct Hook_get_StatisticRecommendType { static constexpr ::std::uintptr_t rva = 0xDC40E00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_StatisticRecommendType"; using Fn = Fn_get_StatisticRecommendType; };
    ::JMEOHDKGMHK get_StatisticRecommendType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_GET_STATISTICRECOMMENDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JMEOHDKGMHK (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_GET_STATISTICRECOMMENDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JMEOHDKGMHK CallVirtual_get_StatisticRecommendType() {
        return ::unitysdk::invoke_virtual<::JMEOHDKGMHK>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xDC40E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CountOfLineups = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CountOfLineups { static constexpr ::std::uintptr_t rva = 0xDC40ED0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CountOfLineups"; using Fn = Fn_get_CountOfLineups; };
    ::System::Int32 get_CountOfLineups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_GET_COUNTOFLINEUPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_GET_COUNTOFLINEUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CountOfLineups() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_MaxTeamCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxTeamCount { static constexpr ::std::uintptr_t rva = 0xDC40F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxTeamCount"; using Fn = Fn_get_MaxTeamCount; };
    ::System::Int32 get_MaxTeamCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_GET_MAXTEAMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_GET_MAXTEAMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDataReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDataReady { static constexpr ::std::uintptr_t rva = 0xDC40F70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsDataReady"; using Fn = Fn_get_IsDataReady; };
    ::System::Boolean get_IsDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_GET_ISDATAREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_GET_ISDATAREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDataReady() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_CanRefresh = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanRefresh { static constexpr ::std::uintptr_t rva = 0xDC40FF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_CanRefresh"; using Fn = Fn_get_CanRefresh; };
    ::System::Boolean get_CanRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_GET_CANREFRESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_GET_CANREFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanRefresh() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Create = ::RPG::Client::ChallengePeakBossStatisticsLineupRecommendation* (*)(::RPG::Client::ChallengePeakGroup*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDC41030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChallengePeakBossStatisticsLineupRecommendation* Create(::RPG::Client::ChallengePeakGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakBossStatisticsLineupRecommendation* (*)(::RPG::Client::ChallengePeakGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Refresh = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xDC41160u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::RPG::Client::Promises::IPromise* Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_REFRESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_REFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_Refresh() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xDC41340u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ReportAction = ::System::Void (*)(void*, ::RPG::Client::LineupRecommendationReportActionType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReportAction { static constexpr ::std::uintptr_t rva = 0xDC413E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ReportAction"; using Fn = Fn_ReportAction; };
    ::System::Void ReportAction(::RPG::Client::LineupRecommendationReportActionType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_REPORTACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LineupRecommendationReportActionType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_REPORTACTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ReportAction(::RPG::Client::LineupRecommendationReportActionType a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_GetLineupAvatarIDs = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLineupAvatarIDs { static constexpr ::std::uintptr_t rva = 0xDC41490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLineupAvatarIDs"; using Fn = Fn_GetLineupAvatarIDs; };
    ::Il2CppList<::System::UInt32>* GetLineupAvatarIDs(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_GETLINEUPAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_GETLINEUPAVATARIDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLineupBuffID = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLineupBuffID { static constexpr ::std::uintptr_t rva = 0xDC415E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLineupBuffID"; using Fn = Fn_GetLineupBuffID; };
    ::System::UInt32 GetLineupBuffID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_GETLINEUPBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_GETLINEUPBUFFID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetTitle { static constexpr ::std::uintptr_t rva = 0xDC41640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTitle"; using Fn = Fn_GetTitle; };
    ::RPG::Client::TextID GetTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_GETTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_GETTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetRecommendLineup = ::System::Void (*)(void*, ::BGGIHLHFPGA*, const ::MethodInfo*);
    struct Hook_m_OnGetRecommendLineup { static constexpr ::std::uintptr_t rva = 0xDC41720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetRecommendLineup"; using Fn = Fn_m_OnGetRecommendLineup; };
    ::System::Void m_OnGetRecommendLineup(::BGGIHLHFPGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_ONGETRECOMMENDLINEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGGIHLHFPGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_ONGETRECOMMENDLINEUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetLineup = ::JPKIDILKOAK* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetLineup { static constexpr ::std::uintptr_t rva = 0xDC41550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLineup"; using Fn = Fn_m_GetLineup; };
    ::JPKIDILKOAK* m_GetLineup(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_GETLINEUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JPKIDILKOAK* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKBOSSSTATISTICSLINEUPRECOMMENDATION_GETLINEUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengePeakBossStatisticsLineupRecommendation) == 0x20, "ChallengePeakBossStatisticsLineupRecommendation size mismatch");
static_assert(offsetof(ChallengePeakBossStatisticsLineupRecommendation, m_Group) == 0x10, "ChallengePeakBossStatisticsLineupRecommendation.m_Group offset mismatch");
static_assert(offsetof(ChallengePeakBossStatisticsLineupRecommendation, m_Lineups) == 0x18, "ChallengePeakBossStatisticsLineupRecommendation.m_Lineups offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

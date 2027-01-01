#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_CTOR_OFFSET UNITYSDK_OFFSET(0xD70FC60)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_GET_RECOMMENDTYPE_OFFSET UNITYSDK_OFFSET(0xD70F990)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_GET_STATISTICRECOMMENDTYPE_OFFSET UNITYSDK_OFFSET(0xD70F9E0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_GET_COUNTOFLINEUPS_OFFSET UNITYSDK_OFFSET(0xD70FA30)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_GET_MAXTEAMCOUNT_OFFSET UNITYSDK_OFFSET(0xD70FA80)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_GET_ISDATAREADY_OFFSET UNITYSDK_OFFSET(0xD70FAD0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_GET_CANREFRESH_OFFSET UNITYSDK_OFFSET(0xD70FB50)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_CREATE_OFFSET UNITYSDK_OFFSET(0xD70FB90)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_REFRESH_OFFSET UNITYSDK_OFFSET(0xD70FCC0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_REPORTACTION_OFFSET UNITYSDK_OFFSET(0xD70FE90)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_GETLINEUPAVATARIDS_OFFSET UNITYSDK_OFFSET(0xD70FEE0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_GETTITLE_OFFSET UNITYSDK_OFFSET(0xD710020)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_CLEAR_OFFSET UNITYSDK_OFFSET(0xD7100D0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_ONGETRECOMMENDLINEUP_OFFSET UNITYSDK_OFFSET(0xD710170)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_GETLINEUP_OFFSET UNITYSDK_OFFSET(0xD70FF90)

namespace RPG::Client {
namespace offsets {
struct ActivityLocalLegendStatisticsLineupRecommendation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64143u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LevelData = 0x10u;
    static constexpr ::std::size_t kField_m_Lineups = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD70FC60u;
    static constexpr ::std::uintptr_t kRva_get_RecommendType = 0xD70F990u;
    static constexpr int kSlot_get_RecommendType = 8;
    static constexpr ::std::uintptr_t kRva_get_StatisticRecommendType = 0xD70F9E0u;
    static constexpr int kSlot_get_StatisticRecommendType = 4;
    static constexpr ::std::uintptr_t kRva_get_CountOfLineups = 0xD70FA30u;
    static constexpr int kSlot_get_CountOfLineups = 7;
    static constexpr ::std::uintptr_t kRva_get_MaxTeamCount = 0xD70FA80u;
    static constexpr ::std::uintptr_t kRva_get_IsDataReady = 0xD70FAD0u;
    static constexpr int kSlot_get_IsDataReady = 5;
    static constexpr ::std::uintptr_t kRva_get_CanRefresh = 0xD70FB50u;
    static constexpr int kSlot_get_CanRefresh = 6;
    static constexpr ::std::uintptr_t kRva_Create = 0xD70FB90u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xD70FCC0u;
    static constexpr int kSlot_Refresh = 9;
    static constexpr ::std::uintptr_t kRva_ReportAction = 0xD70FE90u;
    static constexpr int kSlot_ReportAction = 11;
    static constexpr ::std::uintptr_t kRva_GetLineupAvatarIDs = 0xD70FEE0u;
    static constexpr ::std::uintptr_t kRva_GetTitle = 0xD710020u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xD7100D0u;
    static constexpr int kSlot_Clear = 10;
    static constexpr ::std::uintptr_t kRva_m_OnGetRecommendLineup = 0xD710170u;
    static constexpr ::std::uintptr_t kRva_m_GetLineup = 0xD70FF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityLocalLegendStatisticsLineupRecommendation_TypeDefinitionIndex = 64143u;
#pragma pack(push, 1)
class ActivityLocalLegendStatisticsLineupRecommendation : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityLocalLegendLevelData* m_LevelData; // 0x10
    ::Il2CppList<::OHLNNOMJPNH*>* m_Lineups; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityLocalLegendLevelData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD70FC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityLocalLegendLevelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityLocalLegendLevelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecommendType = ::RPG::Client::LineupRecommendationType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendType { static constexpr ::std::uintptr_t rva = 0xD70F990u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_RecommendType"; using Fn = Fn_get_RecommendType; };
    ::RPG::Client::LineupRecommendationType get_RecommendType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_GET_RECOMMENDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LineupRecommendationType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_GET_RECOMMENDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LineupRecommendationType CallVirtual_get_RecommendType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LineupRecommendationType>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_StatisticRecommendType = ::JMEOHDKGMHK (*)(void*, const ::MethodInfo*);
    struct Hook_get_StatisticRecommendType { static constexpr ::std::uintptr_t rva = 0xD70F9E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_StatisticRecommendType"; using Fn = Fn_get_StatisticRecommendType; };
    ::JMEOHDKGMHK get_StatisticRecommendType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_GET_STATISTICRECOMMENDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JMEOHDKGMHK (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_GET_STATISTICRECOMMENDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JMEOHDKGMHK CallVirtual_get_StatisticRecommendType() {
        return ::unitysdk::invoke_virtual<::JMEOHDKGMHK>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_CountOfLineups = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CountOfLineups { static constexpr ::std::uintptr_t rva = 0xD70FA30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CountOfLineups"; using Fn = Fn_get_CountOfLineups; };
    ::System::Int32 get_CountOfLineups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_GET_COUNTOFLINEUPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_GET_COUNTOFLINEUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CountOfLineups() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_MaxTeamCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxTeamCount { static constexpr ::std::uintptr_t rva = 0xD70FA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxTeamCount"; using Fn = Fn_get_MaxTeamCount; };
    ::System::Int32 get_MaxTeamCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_GET_MAXTEAMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_GET_MAXTEAMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDataReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDataReady { static constexpr ::std::uintptr_t rva = 0xD70FAD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsDataReady"; using Fn = Fn_get_IsDataReady; };
    ::System::Boolean get_IsDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_GET_ISDATAREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_GET_ISDATAREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDataReady() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_CanRefresh = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanRefresh { static constexpr ::std::uintptr_t rva = 0xD70FB50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_CanRefresh"; using Fn = Fn_get_CanRefresh; };
    ::System::Boolean get_CanRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_GET_CANREFRESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_GET_CANREFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanRefresh() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Create = ::RPG::Client::ActivityLocalLegendStatisticsLineupRecommendation* (*)(::RPG::Client::ActivityLocalLegendLevelData*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD70FB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityLocalLegendStatisticsLineupRecommendation* Create(::RPG::Client::ActivityLocalLegendLevelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityLocalLegendStatisticsLineupRecommendation* (*)(::RPG::Client::ActivityLocalLegendLevelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Refresh = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xD70FCC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::RPG::Client::Promises::IPromise* Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_REFRESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_REFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_Refresh() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ReportAction = ::System::Void (*)(void*, ::RPG::Client::LineupRecommendationReportActionType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReportAction { static constexpr ::std::uintptr_t rva = 0xD70FE90u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ReportAction"; using Fn = Fn_ReportAction; };
    ::System::Void ReportAction(::RPG::Client::LineupRecommendationReportActionType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_REPORTACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LineupRecommendationReportActionType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_REPORTACTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ReportAction(::RPG::Client::LineupRecommendationReportActionType a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_GetLineupAvatarIDs = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLineupAvatarIDs { static constexpr ::std::uintptr_t rva = 0xD70FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLineupAvatarIDs"; using Fn = Fn_GetLineupAvatarIDs; };
    ::Il2CppList<::System::UInt32>* GetLineupAvatarIDs(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_GETLINEUPAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_GETLINEUPAVATARIDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetTitle { static constexpr ::std::uintptr_t rva = 0xD710020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTitle"; using Fn = Fn_GetTitle; };
    ::RPG::Client::TextID GetTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_GETTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_GETTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xD7100D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnGetRecommendLineup = ::System::Void (*)(void*, ::BGGIHLHFPGA*, const ::MethodInfo*);
    struct Hook_m_OnGetRecommendLineup { static constexpr ::std::uintptr_t rva = 0xD710170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetRecommendLineup"; using Fn = Fn_m_OnGetRecommendLineup; };
    ::System::Void m_OnGetRecommendLineup(::BGGIHLHFPGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_ONGETRECOMMENDLINEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGGIHLHFPGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_ONGETRECOMMENDLINEUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetLineup = ::OHLNNOMJPNH* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetLineup { static constexpr ::std::uintptr_t rva = 0xD70FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLineup"; using Fn = Fn_m_GetLineup; };
    ::OHLNNOMJPNH* m_GetLineup(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_GETLINEUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OHLNNOMJPNH* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDSTATISTICSLINEUPRECOMMENDATION_GETLINEUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityLocalLegendStatisticsLineupRecommendation) == 0x20, "ActivityLocalLegendStatisticsLineupRecommendation size mismatch");
static_assert(offsetof(ActivityLocalLegendStatisticsLineupRecommendation, m_LevelData) == 0x10, "ActivityLocalLegendStatisticsLineupRecommendation.m_LevelData offset mismatch");
static_assert(offsetof(ActivityLocalLegendStatisticsLineupRecommendation, m_Lineups) == 0x18, "ActivityLocalLegendStatisticsLineupRecommendation.m_Lineups offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

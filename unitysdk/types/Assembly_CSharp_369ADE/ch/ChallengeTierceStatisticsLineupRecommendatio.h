#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDC076B0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GET_TIERCEID_OFFSET UNITYSDK_OFFSET(0xDC07240)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GET_RECOMMENDTYPE_OFFSET UNITYSDK_OFFSET(0xDC072A0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GET_STATISTICRECOMMENDTYPE_OFFSET UNITYSDK_OFFSET(0xDC072F0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GET_COUNTOFLINEUPS_OFFSET UNITYSDK_OFFSET(0xDC07340)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GET_MAXTEAMCOUNT_OFFSET UNITYSDK_OFFSET(0xDC07390)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GET_ISDATAREADY_OFFSET UNITYSDK_OFFSET(0xDC07510)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GET_CANREFRESH_OFFSET UNITYSDK_OFFSET(0xDC07590)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xDC075D0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_REFRESH_OFFSET UNITYSDK_OFFSET(0xDC07720)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_CLEAR_OFFSET UNITYSDK_OFFSET(0xDC07950)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GETLINEUPBUFFID_OFFSET UNITYSDK_OFFSET(0xDC079F0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GETTITLE_OFFSET UNITYSDK_OFFSET(0xDC07B30)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GETLINEUPAVATARIDS_OFFSET UNITYSDK_OFFSET(0xDC07BA0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_REPORTACTION_OFFSET UNITYSDK_OFFSET(0xDC07C60)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_REPORTAPPLY_OFFSET UNITYSDK_OFFSET(0xDC07DE0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_ONGETRECOMMENDLINEUP_OFFSET UNITYSDK_OFFSET(0xDC07F30)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GETLINEUP_OFFSET UNITYSDK_OFFSET(0xDC08220)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GETSTAGE_OFFSET UNITYSDK_OFFSET(0xDC07A60)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceStatisticsLineupRecommendationViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87056u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GroupData = 0x10u;
    static constexpr ::std::size_t kField_m_Tierce = 0x18u;
    static constexpr ::std::size_t kField_m_Lineups = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC076B0u;
    static constexpr ::std::uintptr_t kRva_get_TierceID = 0xDC07240u;
    static constexpr ::std::uintptr_t kRva_get_RecommendType = 0xDC072A0u;
    static constexpr int kSlot_get_RecommendType = 8;
    static constexpr ::std::uintptr_t kRva_get_StatisticRecommendType = 0xDC072F0u;
    static constexpr int kSlot_get_StatisticRecommendType = 4;
    static constexpr ::std::uintptr_t kRva_get_CountOfLineups = 0xDC07340u;
    static constexpr int kSlot_get_CountOfLineups = 7;
    static constexpr ::std::uintptr_t kRva_get_MaxTeamCount = 0xDC07390u;
    static constexpr ::std::uintptr_t kRva_get_IsDataReady = 0xDC07510u;
    static constexpr int kSlot_get_IsDataReady = 5;
    static constexpr ::std::uintptr_t kRva_get_CanRefresh = 0xDC07590u;
    static constexpr int kSlot_get_CanRefresh = 6;
    static constexpr ::std::uintptr_t kRva_Create = 0xDC075D0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xDC07720u;
    static constexpr int kSlot_Refresh = 9;
    static constexpr ::std::uintptr_t kRva_Clear = 0xDC07950u;
    static constexpr int kSlot_Clear = 10;
    static constexpr ::std::uintptr_t kRva_GetLineupBuffID = 0xDC079F0u;
    static constexpr ::std::uintptr_t kRva_GetTitle = 0xDC07B30u;
    static constexpr ::std::uintptr_t kRva_GetLineupAvatarIDs = 0xDC07BA0u;
    static constexpr ::std::uintptr_t kRva_ReportAction = 0xDC07C60u;
    static constexpr int kSlot_ReportAction = 11;
    static constexpr ::std::uintptr_t kRva_ReportApply = 0xDC07DE0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetRecommendLineup = 0xDC07F30u;
    static constexpr ::std::uintptr_t kRva_m_GetLineup = 0xDC08220u;
    static constexpr ::std::uintptr_t kRva_m_GetStage = 0xDC07A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceStatisticsLineupRecommendationViewModel_TypeDefinitionIndex = 87056u;
#pragma pack(push, 1)
class ChallengeTierceStatisticsLineupRecommendationViewModel : public ::Il2CppObject {
public:
    using Factory = ::RPG::Client::Challenge::Tierce::ChallengeTierceStatisticsLineupRecommendationViewModel__Factory;
    ::RPG::Client::ChallengeGroupData* m_GroupData; // 0x10
    ::CKCJOCJGHKC* m_Tierce; // 0x18
    ::Il2CppList<::GFDJLBJPNMC*>* m_Lineups; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CKCJOCJGHKC*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC076B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CKCJOCJGHKC* a1, ::RPG::Client::ChallengeGroupData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CKCJOCJGHKC*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_TierceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TierceID { static constexpr ::std::uintptr_t rva = 0xDC07240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TierceID"; using Fn = Fn_get_TierceID; };
    ::System::UInt32 get_TierceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GET_TIERCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GET_TIERCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendType = ::RPG::Client::LineupRecommendationType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendType { static constexpr ::std::uintptr_t rva = 0xDC072A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_RecommendType"; using Fn = Fn_get_RecommendType; };
    ::RPG::Client::LineupRecommendationType get_RecommendType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GET_RECOMMENDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LineupRecommendationType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GET_RECOMMENDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LineupRecommendationType CallVirtual_get_RecommendType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LineupRecommendationType>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_StatisticRecommendType = ::JMEOHDKGMHK (*)(void*, const ::MethodInfo*);
    struct Hook_get_StatisticRecommendType { static constexpr ::std::uintptr_t rva = 0xDC072F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_StatisticRecommendType"; using Fn = Fn_get_StatisticRecommendType; };
    ::JMEOHDKGMHK get_StatisticRecommendType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GET_STATISTICRECOMMENDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JMEOHDKGMHK (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GET_STATISTICRECOMMENDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JMEOHDKGMHK CallVirtual_get_StatisticRecommendType() {
        return ::unitysdk::invoke_virtual<::JMEOHDKGMHK>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_CountOfLineups = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CountOfLineups { static constexpr ::std::uintptr_t rva = 0xDC07340u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CountOfLineups"; using Fn = Fn_get_CountOfLineups; };
    ::System::Int32 get_CountOfLineups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GET_COUNTOFLINEUPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GET_COUNTOFLINEUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CountOfLineups() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_MaxTeamCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxTeamCount { static constexpr ::std::uintptr_t rva = 0xDC07390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxTeamCount"; using Fn = Fn_get_MaxTeamCount; };
    ::System::Int32 get_MaxTeamCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GET_MAXTEAMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GET_MAXTEAMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDataReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDataReady { static constexpr ::std::uintptr_t rva = 0xDC07510u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsDataReady"; using Fn = Fn_get_IsDataReady; };
    ::System::Boolean get_IsDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GET_ISDATAREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GET_ISDATAREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDataReady() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_CanRefresh = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanRefresh { static constexpr ::std::uintptr_t rva = 0xDC07590u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_CanRefresh"; using Fn = Fn_get_CanRefresh; };
    ::System::Boolean get_CanRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GET_CANREFRESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GET_CANREFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanRefresh() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Create = ::RPG::Client::Challenge::Tierce::ChallengeTierceStatisticsLineupRecommendationViewModel* (*)(::CKCJOCJGHKC*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDC075D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceStatisticsLineupRecommendationViewModel* Create(::CKCJOCJGHKC* a1, ::RPG::Client::ChallengeGroupData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceStatisticsLineupRecommendationViewModel* (*)(::CKCJOCJGHKC*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Refresh = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xDC07720u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::RPG::Client::Promises::IPromise* Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_REFRESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_REFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_Refresh() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xDC07950u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetLineupBuffID = ::System::UInt32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLineupBuffID { static constexpr ::std::uintptr_t rva = 0xDC079F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLineupBuffID"; using Fn = Fn_GetLineupBuffID; };
    ::System::UInt32 GetLineupBuffID(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GETLINEUPBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GETLINEUPBUFFID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTitle = ::RPG::Client::TextID (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTitle { static constexpr ::std::uintptr_t rva = 0xDC07B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTitle"; using Fn = Fn_GetTitle; };
    ::RPG::Client::TextID GetTitle(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GETTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GETTITLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLineupAvatarIDs = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLineupAvatarIDs { static constexpr ::std::uintptr_t rva = 0xDC07BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLineupAvatarIDs"; using Fn = Fn_GetLineupAvatarIDs; };
    ::Il2CppList<::System::UInt32>* GetLineupAvatarIDs(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GETLINEUPAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GETLINEUPAVATARIDS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReportAction = ::System::Void (*)(void*, ::RPG::Client::LineupRecommendationReportActionType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReportAction { static constexpr ::std::uintptr_t rva = 0xDC07C60u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ReportAction"; using Fn = Fn_ReportAction; };
    ::System::Void ReportAction(::RPG::Client::LineupRecommendationReportActionType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_REPORTACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LineupRecommendationReportActionType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_REPORTACTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ReportAction(::RPG::Client::LineupRecommendationReportActionType a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_ReportApply = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_ReportApply { static constexpr ::std::uintptr_t rva = 0xDC07DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportApply"; using Fn = Fn_ReportApply; };
    ::System::Void ReportApply(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, ::Il2CppList<::System::UInt32>* a3, ::Il2CppList<::System::UInt32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_REPORTAPPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_REPORTAPPLY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_OnGetRecommendLineup = ::System::Void (*)(void*, ::BGGIHLHFPGA*, const ::MethodInfo*);
    struct Hook_m_OnGetRecommendLineup { static constexpr ::std::uintptr_t rva = 0xDC07F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetRecommendLineup"; using Fn = Fn_m_OnGetRecommendLineup; };
    ::System::Void m_OnGetRecommendLineup(::BGGIHLHFPGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_ONGETRECOMMENDLINEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGGIHLHFPGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_ONGETRECOMMENDLINEUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetLineup = ::GFDJLBJPNMC* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetLineup { static constexpr ::std::uintptr_t rva = 0xDC08220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLineup"; using Fn = Fn_m_GetLineup; };
    ::GFDJLBJPNMC* m_GetLineup(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GETLINEUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GFDJLBJPNMC* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GETLINEUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetStage = ::JGPMBLAJJJG* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetStage { static constexpr ::std::uintptr_t rva = 0xDC07A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetStage"; using Fn = Fn_m_GetStage; };
    ::JGPMBLAJJJG* m_GetStage(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GETSTAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JGPMBLAJJJG* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTATISTICSLINEUPRECOMMENDATIONVIEWMODEL_GETSTAGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceStatisticsLineupRecommendationViewModel) == 0x28, "ChallengeTierceStatisticsLineupRecommendationViewModel size mismatch");
static_assert(offsetof(ChallengeTierceStatisticsLineupRecommendationViewModel, m_GroupData) == 0x10, "ChallengeTierceStatisticsLineupRecommendationViewModel.m_GroupData offset mismatch");
static_assert(offsetof(ChallengeTierceStatisticsLineupRecommendationViewModel, m_Tierce) == 0x18, "ChallengeTierceStatisticsLineupRecommendationViewModel.m_Tierce offset mismatch");
static_assert(offsetof(ChallengeTierceStatisticsLineupRecommendationViewModel, m_Lineups) == 0x20, "ChallengeTierceStatisticsLineupRecommendationViewModel.m_Lineups offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce

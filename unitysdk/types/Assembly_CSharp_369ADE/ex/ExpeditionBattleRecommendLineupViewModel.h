#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE1AE1D0)
#define RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GET_COUNTOFLINEUPS_OFFSET UNITYSDK_OFFSET(0xE1ADDF0)
#define RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GET_ISDATAREADY_OFFSET UNITYSDK_OFFSET(0xE1ADF30)
#define RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GET_CANREFRESH_OFFSET UNITYSDK_OFFSET(0xE1ADFB0)
#define RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GET_ROUTECOUNT_OFFSET UNITYSDK_OFFSET(0xE1AE010)
#define RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xE1AE070)
#define RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_REFRESH_OFFSET UNITYSDK_OFFSET(0xE1AE260)
#define RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_SORTRECOMMENDATION_OFFSET UNITYSDK_OFFSET(0xE1AE340)
#define RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GETLINEUPPLAYERBRIEFDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xE1AE3A0)
#define RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_ISVALIDSORTEDINDEX_OFFSET UNITYSDK_OFFSET(0xE1AE510)
#define RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GETLINEUPROUTEINFO_OFFSET UNITYSDK_OFFSET(0xE1AE800)
#define RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GETLINEUPDETAILINFO_OFFSET UNITYSDK_OFFSET(0xE1AEAD0)
#define RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_REPORTACTION_OFFSET UNITYSDK_OFFSET(0xE1AEB30)
#define RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GETRECOMMENDAVATARITEMS_OFFSET UNITYSDK_OFFSET(0xE1AEBB0)
#define RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GETLINEUPROUTEINFOBYSORTEDINDEX_OFFSET UNITYSDK_OFFSET(0xE1AF190)
#define RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GETLINEUPSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xE1AF300)
#define RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GETLINEUPRANKSTATENAME_OFFSET UNITYSDK_OFFSET(0xE1AF3D0)
#define RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GETRECOMMENDMYOWNEDAVATARITEMS_OFFSET UNITYSDK_OFFSET(0xE1AF470)

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleRecommendLineupViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66576u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SortedIndices = 0x10u;
    static constexpr ::std::size_t kField_m_RecommendAvatarService = 0x18u;
    static constexpr ::std::size_t kField_m_Recommendation = 0x20u;
    static constexpr ::std::size_t kField_m_Map = 0x28u;
    static constexpr ::std::size_t kField_m_MapID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1AE1D0u;
    static constexpr ::std::uintptr_t kRva_get_CountOfLineups = 0xE1ADDF0u;
    static constexpr ::std::uintptr_t kRva_get_IsDataReady = 0xE1ADF30u;
    static constexpr ::std::uintptr_t kRva_get_CanRefresh = 0xE1ADFB0u;
    static constexpr ::std::uintptr_t kRva_get_RouteCount = 0xE1AE010u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE1AE070u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xE1AE260u;
    static constexpr ::std::uintptr_t kRva_SortRecommendation = 0xE1AE340u;
    static constexpr ::std::uintptr_t kRva_GetLineupPlayerBriefDisplayData = 0xE1AE3A0u;
    static constexpr ::std::uintptr_t kRva_m_IsValidSortedIndex = 0xE1AE510u;
    static constexpr ::std::uintptr_t kRva_GetLineupRouteInfo = 0xE1AE800u;
    static constexpr ::std::uintptr_t kRva_GetLineupDetailInfo = 0xE1AEAD0u;
    static constexpr ::std::uintptr_t kRva_ReportAction = 0xE1AEB30u;
    static constexpr ::std::uintptr_t kRva_GetRecommendAvatarItems = 0xE1AEBB0u;
    static constexpr ::std::uintptr_t kRva_GetLineupRouteInfoBySortedIndex = 0xE1AF190u;
    static constexpr ::std::uintptr_t kRva_GetLineupStarCount = 0xE1AF300u;
    static constexpr ::std::uintptr_t kRva_GetLineupRankStateName = 0xE1AF3D0u;
    static constexpr ::std::uintptr_t kRva_GetRecommendMyOwnedAvatarItems = 0xE1AF470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleRecommendLineupViewModel_TypeDefinitionIndex = 66576u;
#pragma pack(push, 1)
class ExpeditionBattleRecommendLineupViewModel : public ::Il2CppObject {
public:
    ::Il2CppObject* m_SortedIndices; // 0x10
    ::GBNJAFIOLIP* m_RecommendAvatarService; // 0x18
    ::FCDLCHGAHFE* m_Recommendation; // 0x20
    ::RPG::Client::ExpeditionBattleMap* m_Map; // 0x28
    ::System::UInt32 m_MapID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::ExpeditionBattleMap*, ::GBNJAFIOLIP*, ::FCDLCHGAHFE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1AE1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::ExpeditionBattleMap* a2, ::GBNJAFIOLIP* a3, ::FCDLCHGAHFE* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::ExpeditionBattleMap*, ::GBNJAFIOLIP*, ::FCDLCHGAHFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_CountOfLineups = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CountOfLineups { static constexpr ::std::uintptr_t rva = 0xE1ADDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CountOfLineups"; using Fn = Fn_get_CountOfLineups; };
    ::System::Int32 get_CountOfLineups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GET_COUNTOFLINEUPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GET_COUNTOFLINEUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDataReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDataReady { static constexpr ::std::uintptr_t rva = 0xE1ADF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDataReady"; using Fn = Fn_get_IsDataReady; };
    ::System::Boolean get_IsDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GET_ISDATAREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GET_ISDATAREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanRefresh = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanRefresh { static constexpr ::std::uintptr_t rva = 0xE1ADFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanRefresh"; using Fn = Fn_get_CanRefresh; };
    ::System::Boolean get_CanRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GET_CANREFRESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GET_CANREFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RouteCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RouteCount { static constexpr ::std::uintptr_t rva = 0xE1AE010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RouteCount"; using Fn = Fn_get_RouteCount; };
    ::System::Int32 get_RouteCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GET_ROUTECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GET_ROUTECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ExpeditionBattleRecommendLineupViewModel* (*)(::System::UInt32, ::DJFEFCNBJNO*, ::GBNJAFIOLIP*, ::FCDLCHGAHFE*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE1AE070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ExpeditionBattleRecommendLineupViewModel* Create(::System::UInt32 a1, ::DJFEFCNBJNO* a2, ::GBNJAFIOLIP* a3, ::FCDLCHGAHFE* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleRecommendLineupViewModel* (*)(::System::UInt32, ::DJFEFCNBJNO*, ::GBNJAFIOLIP*, ::FCDLCHGAHFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Refresh = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xE1AE260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::RPG::Client::Promises::IPromise* Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_REFRESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_REFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SortRecommendation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SortRecommendation { static constexpr ::std::uintptr_t rva = 0xE1AE340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortRecommendation"; using Fn = Fn_SortRecommendation; };
    ::System::Void SortRecommendation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_SORTRECOMMENDATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_SORTRECOMMENDATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLineupPlayerBriefDisplayData = ::RPG::Client::PlayerBriefDisplayData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLineupPlayerBriefDisplayData { static constexpr ::std::uintptr_t rva = 0xE1AE3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLineupPlayerBriefDisplayData"; using Fn = Fn_GetLineupPlayerBriefDisplayData; };
    ::RPG::Client::PlayerBriefDisplayData* GetLineupPlayerBriefDisplayData(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GETLINEUPPLAYERBRIEFDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerBriefDisplayData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GETLINEUPPLAYERBRIEFDISPLAYDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsValidSortedIndex = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_IsValidSortedIndex { static constexpr ::std::uintptr_t rva = 0xE1AE510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsValidSortedIndex"; using Fn = Fn_m_IsValidSortedIndex; };
    ::System::Boolean m_IsValidSortedIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_ISVALIDSORTEDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_ISVALIDSORTEDINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLineupRouteInfo = ::RPG::Client::ExpeditionBattleLineupRouteInfo* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLineupRouteInfo { static constexpr ::std::uintptr_t rva = 0xE1AE800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLineupRouteInfo"; using Fn = Fn_GetLineupRouteInfo; };
    ::RPG::Client::ExpeditionBattleLineupRouteInfo* GetLineupRouteInfo(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GETLINEUPROUTEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleLineupRouteInfo* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GETLINEUPROUTEINFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetLineupDetailInfo = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLineupDetailInfo { static constexpr ::std::uintptr_t rva = 0xE1AEAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLineupDetailInfo"; using Fn = Fn_GetLineupDetailInfo; };
    ::Il2CppObject* GetLineupDetailInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GETLINEUPDETAILINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GETLINEUPDETAILINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReportAction = ::System::Void (*)(void*, ::RPG::Client::LineupRecommendationReportActionType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReportAction { static constexpr ::std::uintptr_t rva = 0xE1AEB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportAction"; using Fn = Fn_ReportAction; };
    ::System::Void ReportAction(::RPG::Client::LineupRecommendationReportActionType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_REPORTACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LineupRecommendationReportActionType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_REPORTACTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRecommendAvatarItems = ::Il2CppList<::RPG::Client::ExpeditionBattleDisplayAvatar*>* (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetRecommendAvatarItems { static constexpr ::std::uintptr_t rva = 0xE1AEBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendAvatarItems"; using Fn = Fn_GetRecommendAvatarItems; };
    ::Il2CppList<::RPG::Client::ExpeditionBattleDisplayAvatar*>* GetRecommendAvatarItems(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GETRECOMMENDAVATARITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ExpeditionBattleDisplayAvatar*>* (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GETRECOMMENDAVATARITEMS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetLineupRouteInfoBySortedIndex = ::RPG::Client::ExpeditionBattleLineupRouteInfo* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLineupRouteInfoBySortedIndex { static constexpr ::std::uintptr_t rva = 0xE1AF190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLineupRouteInfoBySortedIndex"; using Fn = Fn_GetLineupRouteInfoBySortedIndex; };
    ::RPG::Client::ExpeditionBattleLineupRouteInfo* GetLineupRouteInfoBySortedIndex(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GETLINEUPROUTEINFOBYSORTEDINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleLineupRouteInfo* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GETLINEUPROUTEINFOBYSORTEDINDEX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetLineupStarCount = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLineupStarCount { static constexpr ::std::uintptr_t rva = 0xE1AF300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLineupStarCount"; using Fn = Fn_GetLineupStarCount; };
    ::System::UInt32 GetLineupStarCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GETLINEUPSTARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GETLINEUPSTARCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLineupRankStateName = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLineupRankStateName { static constexpr ::std::uintptr_t rva = 0xE1AF3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLineupRankStateName"; using Fn = Fn_GetLineupRankStateName; };
    ::System::String* GetLineupRankStateName(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GETLINEUPRANKSTATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GETLINEUPRANKSTATENAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRecommendMyOwnedAvatarItems = ::Il2CppList<::RPG::Client::ExpeditionBattleDisplayAvatar*>* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRecommendMyOwnedAvatarItems { static constexpr ::std::uintptr_t rva = 0xE1AF470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendMyOwnedAvatarItems"; using Fn = Fn_GetRecommendMyOwnedAvatarItems; };
    ::Il2CppList<::RPG::Client::ExpeditionBattleDisplayAvatar*>* GetRecommendMyOwnedAvatarItems(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GETRECOMMENDMYOWNEDAVATARITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ExpeditionBattleDisplayAvatar*>* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLERECOMMENDLINEUPVIEWMODEL_GETRECOMMENDMYOWNEDAVATARITEMS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleRecommendLineupViewModel) == 0x38, "ExpeditionBattleRecommendLineupViewModel size mismatch");
static_assert(offsetof(ExpeditionBattleRecommendLineupViewModel, m_SortedIndices) == 0x10, "ExpeditionBattleRecommendLineupViewModel.m_SortedIndices offset mismatch");
static_assert(offsetof(ExpeditionBattleRecommendLineupViewModel, m_RecommendAvatarService) == 0x18, "ExpeditionBattleRecommendLineupViewModel.m_RecommendAvatarService offset mismatch");
static_assert(offsetof(ExpeditionBattleRecommendLineupViewModel, m_Recommendation) == 0x20, "ExpeditionBattleRecommendLineupViewModel.m_Recommendation offset mismatch");
static_assert(offsetof(ExpeditionBattleRecommendLineupViewModel, m_Map) == 0x28, "ExpeditionBattleRecommendLineupViewModel.m_Map offset mismatch");
static_assert(offsetof(ExpeditionBattleRecommendLineupViewModel, m_MapID) == 0x30, "ExpeditionBattleRecommendLineupViewModel.m_MapID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

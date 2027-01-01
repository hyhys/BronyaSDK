#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/fj/FJPMJPEKLJL.h"

#define RPG_CLIENT_MULTIPLAYERCAREERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xECEAD50)
#define RPG_CLIENT_MULTIPLAYERCAREERDATA_ADD_ONMATCHPLAYDATAUPDATED_OFFSET UNITYSDK_OFFSET(0xECEAD90)
#define RPG_CLIENT_MULTIPLAYERCAREERDATA_REMOVE_ONMATCHPLAYDATAUPDATED_OFFSET UNITYSDK_OFFSET(0xECEADF0)
#define RPG_CLIENT_MULTIPLAYERCAREERDATA_FRIENDRANKINGINFOPROMISED_OFFSET UNITYSDK_OFFSET(0xECEAE50)
#define RPG_CLIENT_MULTIPLAYERCAREERDATA_MATCHPLAYDATAREFRESHED_OFFSET UNITYSDK_OFFSET(0xECEB260)
#define RPG_CLIENT_MULTIPLAYERCAREERDATA_UPDATEMATCHPLAYDATA_OFFSET UNITYSDK_OFFSET(0xECEB3F0)
#define RPG_CLIENT_MULTIPLAYERCAREERDATA_UPDATEFRIENDRANKINGLIST_OFFSET UNITYSDK_OFFSET(0xECEB4B0)
#define RPG_CLIENT_MULTIPLAYERCAREERDATA_UPDATESELFRANKINGINFO_OFFSET UNITYSDK_OFFSET(0xECEBC90)
#define RPG_CLIENT_MULTIPLAYERCAREERDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xECEBE70)
#define RPG_CLIENT_MULTIPLAYERCAREERDATA_CLEARMATCHPLAYDATAUPDATEDLISTENER_OFFSET UNITYSDK_OFFSET(0xECEBF20)
#define RPG_CLIENT_MULTIPLAYERCAREERDATA_GETSELFRANKINGINFO_OFFSET UNITYSDK_OFFSET(0xECEBF70)
#define RPG_CLIENT_MULTIPLAYERCAREERDATA_GETSORTEDFRIENDRANKINGINFOLIST_OFFSET UNITYSDK_OFFSET(0xECEBFB0)
#define RPG_CLIENT_MULTIPLAYERCAREERDATA_SENDGETFRIENDRANKINGINFOREQ_OFFSET UNITYSDK_OFFSET(0xECEB180)
#define RPG_CLIENT_MULTIPLAYERCAREERDATA_SENDGETMATCHPLAYDATAREQ_OFFSET UNITYSDK_OFFSET(0xECEB2E0)
#define RPG_CLIENT_MULTIPLAYERCAREERDATA_ENSURESORTED_OFFSET UNITYSDK_OFFSET(0xECEBC30)
#define RPG_CLIENT_MULTIPLAYERCAREERDATA_SORTANDSETRANKS_OFFSET UNITYSDK_OFFSET(0xECEC070)
#define RPG_CLIENT_MULTIPLAYERCAREERDATA_ONGETFRIENDRANKINGINFORSP_OFFSET UNITYSDK_OFFSET(0xECEC280)
#define RPG_CLIENT_MULTIPLAYERCAREERDATA_GET_ISEXPIRED_OFFSET UNITYSDK_OFFSET(0xECEB060)

namespace RPG::Client {
namespace offsets {
struct MultiplayerCareerData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69435u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MatchPlayDataPromise = 0x10u;
    static constexpr ::std::size_t kField_m_RankInfoList = 0x18u;
    static constexpr ::std::size_t kField_m_SelfRankingInfo = 0x20u;
    static constexpr ::std::size_t kField_m_MatchPlayData = 0x28u;
    static constexpr ::std::size_t kField_m_FriendRankingInfoPromise = 0x30u;
    static constexpr ::std::size_t kField_OnMatchPlayDataUpdated = 0x38u;
    static constexpr ::std::size_t kField_m_RankRspTimeStamp = 0x40u;
    static constexpr ::std::size_t kField__needsSort = 0x44u;
    static constexpr ::std::size_t kField_m_GameMode = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECEAD50u;
    static constexpr ::std::uintptr_t kRva_add_OnMatchPlayDataUpdated = 0xECEAD90u;
    static constexpr ::std::uintptr_t kRva_remove_OnMatchPlayDataUpdated = 0xECEADF0u;
    static constexpr ::std::uintptr_t kRva_FriendRankingInfoPromised = 0xECEAE50u;
    static constexpr ::std::uintptr_t kRva_MatchPlayDataRefreshed = 0xECEB260u;
    static constexpr ::std::uintptr_t kRva_UpdateMatchPlayData = 0xECEB3F0u;
    static constexpr ::std::uintptr_t kRva_UpdateFriendRankingList = 0xECEB4B0u;
    static constexpr ::std::uintptr_t kRva_UpdateSelfRankingInfo = 0xECEBC90u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xECEBE70u;
    static constexpr ::std::uintptr_t kRva_ClearMatchPlayDataUpdatedListener = 0xECEBF20u;
    static constexpr ::std::uintptr_t kRva_GetSelfRankingInfo = 0xECEBF70u;
    static constexpr ::std::uintptr_t kRva_GetSortedFriendRankingInfoList = 0xECEBFB0u;
    static constexpr ::std::uintptr_t kRva_m_SendGetFriendRankingInfoReq = 0xECEB180u;
    static constexpr ::std::uintptr_t kRva_m_SendGetMatchPlayDataReq = 0xECEB2E0u;
    static constexpr ::std::uintptr_t kRva_m_EnsureSorted = 0xECEBC30u;
    static constexpr ::std::uintptr_t kRva_m_SortAndSetRanks = 0xECEC070u;
    static constexpr ::std::uintptr_t kRva_m_OnGetFriendRankingInfoRsp = 0xECEC280u;
    static constexpr ::std::uintptr_t kRva_get_u_IsExpired = 0xECEB060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MultiplayerCareerData_TypeDefinitionIndex = 69435u;
#pragma pack(push, 1)
class MultiplayerCareerData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::MultiplayerCareerData__u_u_c;
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::MultiplayerCareerData__u_u_c_u_DisplayClass8_0;
    ::Il2CppObject* m_MatchPlayDataPromise; // 0x10
    ::Il2CppList<::RPG::Client::FriendRankingInfo*>* m_RankInfoList; // 0x18
    ::RPG::Client::FriendRankingInfo* m_SelfRankingInfo; // 0x20
    ::RPG::Client::MatchPlayRecord* m_MatchPlayData; // 0x28
    ::Il2CppObject* m_FriendRankingInfoPromise; // 0x30
    ::Il2CppObject* OnMatchPlayDataUpdated; // 0x38
    ::System::UInt32 m_RankRspTimeStamp; // 0x40
    ::System::Boolean _needsSort; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::FJPMJPEKLJL m_GameMode; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FJPMJPEKLJL, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECEAD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FJPMJPEKLJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERCAREERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJPMJPEKLJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERCAREERDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnMatchPlayDataUpdated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnMatchPlayDataUpdated { static constexpr ::std::uintptr_t rva = 0xECEAD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnMatchPlayDataUpdated"; using Fn = Fn_add_OnMatchPlayDataUpdated; };
    ::System::Void add_OnMatchPlayDataUpdated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERCAREERDATA_ADD_ONMATCHPLAYDATAUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERCAREERDATA_ADD_ONMATCHPLAYDATAUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnMatchPlayDataUpdated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnMatchPlayDataUpdated { static constexpr ::std::uintptr_t rva = 0xECEADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnMatchPlayDataUpdated"; using Fn = Fn_remove_OnMatchPlayDataUpdated; };
    ::System::Void remove_OnMatchPlayDataUpdated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERCAREERDATA_REMOVE_ONMATCHPLAYDATAUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERCAREERDATA_REMOVE_ONMATCHPLAYDATAUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FriendRankingInfoPromised = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FriendRankingInfoPromised { static constexpr ::std::uintptr_t rva = 0xECEAE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FriendRankingInfoPromised"; using Fn = Fn_FriendRankingInfoPromised; };
    ::Il2CppObject* FriendRankingInfoPromised(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERCAREERDATA_FRIENDRANKINGINFOPROMISED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERCAREERDATA_FRIENDRANKINGINFOPROMISED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MatchPlayDataRefreshed = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MatchPlayDataRefreshed { static constexpr ::std::uintptr_t rva = 0xECEB260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchPlayDataRefreshed"; using Fn = Fn_MatchPlayDataRefreshed; };
    ::Il2CppObject* MatchPlayDataRefreshed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERCAREERDATA_MATCHPLAYDATAREFRESHED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERCAREERDATA_MATCHPLAYDATAREFRESHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateMatchPlayData = ::System::Void (*)(void*, ::PNEGDOHOLDN*, const ::MethodInfo*);
    struct Hook_UpdateMatchPlayData { static constexpr ::std::uintptr_t rva = 0xECEB3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMatchPlayData"; using Fn = Fn_UpdateMatchPlayData; };
    ::System::Void UpdateMatchPlayData(::PNEGDOHOLDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERCAREERDATA_UPDATEMATCHPLAYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNEGDOHOLDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERCAREERDATA_UPDATEMATCHPLAYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateFriendRankingList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateFriendRankingList { static constexpr ::std::uintptr_t rva = 0xECEB4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateFriendRankingList"; using Fn = Fn_UpdateFriendRankingList; };
    ::System::Void UpdateFriendRankingList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERCAREERDATA_UPDATEFRIENDRANKINGLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERCAREERDATA_UPDATEFRIENDRANKINGLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateSelfRankingInfo = ::System::Void (*)(void*, ::DLCJPINDIAC*, const ::MethodInfo*);
    struct Hook_UpdateSelfRankingInfo { static constexpr ::std::uintptr_t rva = 0xECEBC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSelfRankingInfo"; using Fn = Fn_UpdateSelfRankingInfo; };
    ::System::Void UpdateSelfRankingInfo(::DLCJPINDIAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERCAREERDATA_UPDATESELFRANKINGINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DLCJPINDIAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERCAREERDATA_UPDATESELFRANKINGINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xECEBE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERCAREERDATA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERCAREERDATA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearMatchPlayDataUpdatedListener = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearMatchPlayDataUpdatedListener { static constexpr ::std::uintptr_t rva = 0xECEBF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearMatchPlayDataUpdatedListener"; using Fn = Fn_ClearMatchPlayDataUpdatedListener; };
    ::System::Void ClearMatchPlayDataUpdatedListener(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERCAREERDATA_CLEARMATCHPLAYDATAUPDATEDLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERCAREERDATA_CLEARMATCHPLAYDATAUPDATEDLISTENER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSelfRankingInfo = ::RPG::Client::FriendRankingInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSelfRankingInfo { static constexpr ::std::uintptr_t rva = 0xECEBF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelfRankingInfo"; using Fn = Fn_GetSelfRankingInfo; };
    ::RPG::Client::FriendRankingInfo* GetSelfRankingInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERCAREERDATA_GETSELFRANKINGINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FriendRankingInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERCAREERDATA_GETSELFRANKINGINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSortedFriendRankingInfoList = ::Il2CppList<::RPG::Client::FriendRankingInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSortedFriendRankingInfoList { static constexpr ::std::uintptr_t rva = 0xECEBFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedFriendRankingInfoList"; using Fn = Fn_GetSortedFriendRankingInfoList; };
    ::Il2CppList<::RPG::Client::FriendRankingInfo*>* GetSortedFriendRankingInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERCAREERDATA_GETSORTEDFRIENDRANKINGINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FriendRankingInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERCAREERDATA_GETSORTEDFRIENDRANKINGINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendGetFriendRankingInfoReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SendGetFriendRankingInfoReq { static constexpr ::std::uintptr_t rva = 0xECEB180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendGetFriendRankingInfoReq"; using Fn = Fn_m_SendGetFriendRankingInfoReq; };
    ::System::Void m_SendGetFriendRankingInfoReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERCAREERDATA_SENDGETFRIENDRANKINGINFOREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERCAREERDATA_SENDGETFRIENDRANKINGINFOREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendGetMatchPlayDataReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SendGetMatchPlayDataReq { static constexpr ::std::uintptr_t rva = 0xECEB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendGetMatchPlayDataReq"; using Fn = Fn_m_SendGetMatchPlayDataReq; };
    ::System::Void m_SendGetMatchPlayDataReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERCAREERDATA_SENDGETMATCHPLAYDATAREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERCAREERDATA_SENDGETMATCHPLAYDATAREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnsureSorted = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnsureSorted { static constexpr ::std::uintptr_t rva = 0xECEBC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureSorted"; using Fn = Fn_m_EnsureSorted; };
    ::System::Void m_EnsureSorted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERCAREERDATA_ENSURESORTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERCAREERDATA_ENSURESORTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SortAndSetRanks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SortAndSetRanks { static constexpr ::std::uintptr_t rva = 0xECEC070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortAndSetRanks"; using Fn = Fn_m_SortAndSetRanks; };
    ::System::Void m_SortAndSetRanks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERCAREERDATA_SORTANDSETRANKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERCAREERDATA_SORTANDSETRANKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetFriendRankingInfoRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetFriendRankingInfoRsp { static constexpr ::std::uintptr_t rva = 0xECEC280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetFriendRankingInfoRsp"; using Fn = Fn_m_OnGetFriendRankingInfoRsp; };
    ::System::Void m_OnGetFriendRankingInfoRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERCAREERDATA_ONGETFRIENDRANKINGINFORSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERCAREERDATA_ONGETFRIENDRANKINGINFORSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_u_IsExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsExpired { static constexpr ::std::uintptr_t rva = 0xECEB060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsExpired"; using Fn = Fn_get_u_IsExpired; };
    ::System::Boolean get_u_IsExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERCAREERDATA_GET_ISEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERCAREERDATA_GET_ISEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MultiplayerCareerData) == 0x50, "MultiplayerCareerData size mismatch");
static_assert(offsetof(MultiplayerCareerData, m_MatchPlayDataPromise) == 0x10, "MultiplayerCareerData.m_MatchPlayDataPromise offset mismatch");
static_assert(offsetof(MultiplayerCareerData, m_RankInfoList) == 0x18, "MultiplayerCareerData.m_RankInfoList offset mismatch");
static_assert(offsetof(MultiplayerCareerData, m_SelfRankingInfo) == 0x20, "MultiplayerCareerData.m_SelfRankingInfo offset mismatch");
static_assert(offsetof(MultiplayerCareerData, m_MatchPlayData) == 0x28, "MultiplayerCareerData.m_MatchPlayData offset mismatch");
static_assert(offsetof(MultiplayerCareerData, m_FriendRankingInfoPromise) == 0x30, "MultiplayerCareerData.m_FriendRankingInfoPromise offset mismatch");
static_assert(offsetof(MultiplayerCareerData, OnMatchPlayDataUpdated) == 0x38, "MultiplayerCareerData.OnMatchPlayDataUpdated offset mismatch");
static_assert(offsetof(MultiplayerCareerData, m_RankRspTimeStamp) == 0x40, "MultiplayerCareerData.m_RankRspTimeStamp offset mismatch");
static_assert(offsetof(MultiplayerCareerData, _needsSort) == 0x44, "MultiplayerCareerData._needsSort offset mismatch");
static_assert(offsetof(MultiplayerCareerData, m_GameMode) == 0x48, "MultiplayerCareerData.m_GameMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

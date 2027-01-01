#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACEFRIENDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDBAD1F0)
#define RPG_CLIENT_CAKERACEFRIENDINFO_INIT_OFFSET UNITYSDK_OFFSET(0xDBAB240)
#define RPG_CLIENT_CAKERACEFRIENDINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDBAB2C0)
#define RPG_CLIENT_CAKERACEFRIENDINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xDBAB3C0)
#define RPG_CLIENT_CAKERACEFRIENDINFO_SYNCRANKDATA_OFFSET UNITYSDK_OFFSET(0xDBAB530)
#define RPG_CLIENT_CAKERACEFRIENDINFO_SYNCLIKEUIDLIST_OFFSET UNITYSDK_OFFSET(0xDBABA10)
#define RPG_CLIENT_CAKERACEFRIENDINFO_SYNCLIKEDATA_OFFSET UNITYSDK_OFFSET(0xDBAC4F0)
#define RPG_CLIENT_CAKERACEFRIENDINFO_SYNCACCUMULATECOIN_OFFSET UNITYSDK_OFFSET(0xDBACA30)
#define RPG_CLIENT_CAKERACEFRIENDINFO_SORTFRIENDRANK_OFFSET UNITYSDK_OFFSET(0xDBAC070)
#define RPG_CLIENT_CAKERACEFRIENDINFO_ADDLIKECOUNT_OFFSET UNITYSDK_OFFSET(0xDBACB60)
#define RPG_CLIENT_CAKERACEFRIENDINFO_GET_LIKEDUIDSET_OFFSET UNITYSDK_OFFSET(0xDBACD50)
#define RPG_CLIENT_CAKERACEFRIENDINFO_SET_LIKEDUIDSET_OFFSET UNITYSDK_OFFSET(0xDBACD60)
#define RPG_CLIENT_CAKERACEFRIENDINFO_GET_RANKINGDATALIST_OFFSET UNITYSDK_OFFSET(0xDBACD70)
#define RPG_CLIENT_CAKERACEFRIENDINFO_GET_SELFRANKINGDATA_OFFSET UNITYSDK_OFFSET(0xDBACDB0)
#define RPG_CLIENT_CAKERACEFRIENDINFO_SET_SELFRANKINGDATA_OFFSET UNITYSDK_OFFSET(0xDBACDC0)
#define RPG_CLIENT_CAKERACEFRIENDINFO_GET_LIKEREWARDCURRENTCOUNT_OFFSET UNITYSDK_OFFSET(0xDBACDD0)
#define RPG_CLIENT_CAKERACEFRIENDINFO_SET_LIKEREWARDCURRENTCOUNT_OFFSET UNITYSDK_OFFSET(0xDBACDE0)
#define RPG_CLIENT_CAKERACEFRIENDINFO_GET_LIKEREWARDTIMEONCECOUNT_OFFSET UNITYSDK_OFFSET(0xDBAC2D0)
#define RPG_CLIENT_CAKERACEFRIENDINFO_GET_LIKEREWARDMAXCOUNT_OFFSET UNITYSDK_OFFSET(0xDBAC3E0)
#define RPG_CLIENT_CAKERACEFRIENDINFO_FRIENDRANKINGINFOPROMISED_OFFSET UNITYSDK_OFFSET(0xDB93390)
#define RPG_CLIENT_CAKERACEFRIENDINFO_ONFRIENDLISTREFRESHED_OFFSET UNITYSDK_OFFSET(0xDBAD120)
#define RPG_CLIENT_CAKERACEFRIENDINFO_GETFRIENDRANKINGINFOLIST_OFFSET UNITYSDK_OFFSET(0xDBACF10)
#define RPG_CLIENT_CAKERACEFRIENDINFO_GET_ISEXPIRED_OFFSET UNITYSDK_OFFSET(0xDBACDF0)

namespace RPG::Client {
namespace offsets {
struct CakeRaceFriendInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65647u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RankingDataList = 0x10u;
    static constexpr ::std::size_t kField_m_SelfRankingData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_FriendRankingInfoPromise = 0x20u;
    static constexpr ::std::size_t kField_m_LikedUidSet_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_LikeRewardCurrentCount_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_RankRspTimeStamp = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBAD1F0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDBAB240u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDBAB2C0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDBAB3C0u;
    static constexpr ::std::uintptr_t kRva_SyncRankData = 0xDBAB530u;
    static constexpr ::std::uintptr_t kRva_SyncLikeUidList = 0xDBABA10u;
    static constexpr ::std::uintptr_t kRva_SyncLikeData = 0xDBAC4F0u;
    static constexpr ::std::uintptr_t kRva_SyncAccumulateCoin = 0xDBACA30u;
    static constexpr ::std::uintptr_t kRva_m_SortFriendRank = 0xDBAC070u;
    static constexpr ::std::uintptr_t kRva_AddLikeCount = 0xDBACB60u;
    static constexpr ::std::uintptr_t kRva_get_LikedUidSet = 0xDBACD50u;
    static constexpr ::std::uintptr_t kRva_set_LikedUidSet = 0xDBACD60u;
    static constexpr ::std::uintptr_t kRva_get_RankingDataList = 0xDBACD70u;
    static constexpr ::std::uintptr_t kRva_get_SelfRankingData = 0xDBACDB0u;
    static constexpr ::std::uintptr_t kRva_set_SelfRankingData = 0xDBACDC0u;
    static constexpr ::std::uintptr_t kRva_get_LikeRewardCurrentCount = 0xDBACDD0u;
    static constexpr ::std::uintptr_t kRva_set_LikeRewardCurrentCount = 0xDBACDE0u;
    static constexpr ::std::uintptr_t kRva_get_u_LikeRewardTimeOnceCount = 0xDBAC2D0u;
    static constexpr ::std::uintptr_t kRva_get_LikeRewardMaxCount = 0xDBAC3E0u;
    static constexpr ::std::uintptr_t kRva_FriendRankingInfoPromised = 0xDB93390u;
    static constexpr ::std::uintptr_t kRva_m_OnFriendListRefreshed = 0xDBAD120u;
    static constexpr ::std::uintptr_t kRva_m_GetFriendRankingInfoList = 0xDBACF10u;
    static constexpr ::std::uintptr_t kRva_get_u_IsExpired = 0xDBACDF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceFriendInfo_TypeDefinitionIndex = 65647u;
#pragma pack(push, 1)
class CakeRaceFriendInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::CakeRaceFriendInfo__u_u_c;
    ::Il2CppList<::RPG::Client::CakeRaceFriendRankingData*>* m_RankingDataList; // 0x10
    ::RPG::Client::CakeRaceFriendRankingData* m_SelfRankingData_k_u_BackingField; // 0x18
    ::RPG::Client::Promises::Promise* m_FriendRankingInfoPromise; // 0x20
    ::Il2CppObject* m_LikedUidSet_k_u_BackingField; // 0x28
    ::System::UInt32 m_LikeRewardCurrentCount_k_u_BackingField; // 0x30
    ::System::UInt32 m_RankRspTimeStamp; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBAD1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDBAB240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDBAB2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::GMGCEMNNPBM*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDBAB3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::GMGCEMNNPBM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GMGCEMNNPBM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncRankData = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncRankData { static constexpr ::std::uintptr_t rva = 0xDBAB530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncRankData"; using Fn = Fn_SyncRankData; };
    ::System::Void SyncRankData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDINFO_SYNCRANKDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDINFO_SYNCRANKDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncLikeUidList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncLikeUidList { static constexpr ::std::uintptr_t rva = 0xDBABA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncLikeUidList"; using Fn = Fn_SyncLikeUidList; };
    ::System::Void SyncLikeUidList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDINFO_SYNCLIKEUIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDINFO_SYNCLIKEUIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncLikeData = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncLikeData { static constexpr ::std::uintptr_t rva = 0xDBAC4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncLikeData"; using Fn = Fn_SyncLikeData; };
    ::System::Void SyncLikeData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDINFO_SYNCLIKEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDINFO_SYNCLIKEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncAccumulateCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncAccumulateCoin { static constexpr ::std::uintptr_t rva = 0xDBACA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAccumulateCoin"; using Fn = Fn_SyncAccumulateCoin; };
    ::System::Void SyncAccumulateCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDINFO_SYNCACCUMULATECOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDINFO_SYNCACCUMULATECOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SortFriendRank = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SortFriendRank { static constexpr ::std::uintptr_t rva = 0xDBAC070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortFriendRank"; using Fn = Fn_m_SortFriendRank; };
    ::System::Void m_SortFriendRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDINFO_SORTFRIENDRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDINFO_SORTFRIENDRANK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddLikeCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddLikeCount { static constexpr ::std::uintptr_t rva = 0xDBACB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLikeCount"; using Fn = Fn_AddLikeCount; };
    ::System::Void AddLikeCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDINFO_ADDLIKECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDINFO_ADDLIKECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LikedUidSet = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LikedUidSet { static constexpr ::std::uintptr_t rva = 0xDBACD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LikedUidSet"; using Fn = Fn_get_LikedUidSet; };
    ::Il2CppObject* get_LikedUidSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDINFO_GET_LIKEDUIDSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDINFO_GET_LIKEDUIDSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LikedUidSet = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_LikedUidSet { static constexpr ::std::uintptr_t rva = 0xDBACD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LikedUidSet"; using Fn = Fn_set_LikedUidSet; };
    ::System::Void set_LikedUidSet(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDINFO_SET_LIKEDUIDSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDINFO_SET_LIKEDUIDSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RankingDataList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankingDataList { static constexpr ::std::uintptr_t rva = 0xDBACD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankingDataList"; using Fn = Fn_get_RankingDataList; };
    ::Il2CppObject* get_RankingDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDINFO_GET_RANKINGDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDINFO_GET_RANKINGDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelfRankingData = ::RPG::Client::CakeRaceFriendRankingData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelfRankingData { static constexpr ::std::uintptr_t rva = 0xDBACDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelfRankingData"; using Fn = Fn_get_SelfRankingData; };
    ::RPG::Client::CakeRaceFriendRankingData* get_SelfRankingData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDINFO_GET_SELFRANKINGDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceFriendRankingData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDINFO_GET_SELFRANKINGDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelfRankingData = ::System::Void (*)(void*, ::RPG::Client::CakeRaceFriendRankingData*, const ::MethodInfo*);
    struct Hook_set_SelfRankingData { static constexpr ::std::uintptr_t rva = 0xDBACDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelfRankingData"; using Fn = Fn_set_SelfRankingData; };
    ::System::Void set_SelfRankingData(::RPG::Client::CakeRaceFriendRankingData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDINFO_SET_SELFRANKINGDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRaceFriendRankingData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDINFO_SET_SELFRANKINGDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LikeRewardCurrentCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LikeRewardCurrentCount { static constexpr ::std::uintptr_t rva = 0xDBACDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LikeRewardCurrentCount"; using Fn = Fn_get_LikeRewardCurrentCount; };
    ::System::UInt32 get_LikeRewardCurrentCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDINFO_GET_LIKEREWARDCURRENTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDINFO_GET_LIKEREWARDCURRENTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LikeRewardCurrentCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LikeRewardCurrentCount { static constexpr ::std::uintptr_t rva = 0xDBACDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LikeRewardCurrentCount"; using Fn = Fn_set_LikeRewardCurrentCount; };
    ::System::Void set_LikeRewardCurrentCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDINFO_SET_LIKEREWARDCURRENTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDINFO_SET_LIKEREWARDCURRENTCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_LikeRewardTimeOnceCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_LikeRewardTimeOnceCount { static constexpr ::std::uintptr_t rva = 0xDBAC2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__LikeRewardTimeOnceCount"; using Fn = Fn_get_u_LikeRewardTimeOnceCount; };
    ::System::UInt32 get_u_LikeRewardTimeOnceCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDINFO_GET_LIKEREWARDTIMEONCECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDINFO_GET_LIKEREWARDTIMEONCECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LikeRewardMaxCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LikeRewardMaxCount { static constexpr ::std::uintptr_t rva = 0xDBAC3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LikeRewardMaxCount"; using Fn = Fn_get_LikeRewardMaxCount; };
    ::System::UInt32 get_LikeRewardMaxCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDINFO_GET_LIKEREWARDMAXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDINFO_GET_LIKEREWARDMAXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FriendRankingInfoPromised = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_FriendRankingInfoPromised { static constexpr ::std::uintptr_t rva = 0xDB93390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FriendRankingInfoPromised"; using Fn = Fn_FriendRankingInfoPromised; };
    ::RPG::Client::Promises::Promise* FriendRankingInfoPromised(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDINFO_FRIENDRANKINGINFOPROMISED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDINFO_FRIENDRANKINGINFOPROMISED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFriendListRefreshed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFriendListRefreshed { static constexpr ::std::uintptr_t rva = 0xDBAD120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFriendListRefreshed"; using Fn = Fn_m_OnFriendListRefreshed; };
    ::System::Void m_OnFriendListRefreshed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDINFO_ONFRIENDLISTREFRESHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDINFO_ONFRIENDLISTREFRESHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFriendRankingInfoList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetFriendRankingInfoList { static constexpr ::std::uintptr_t rva = 0xDBACF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFriendRankingInfoList"; using Fn = Fn_m_GetFriendRankingInfoList; };
    ::System::Void m_GetFriendRankingInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDINFO_GETFRIENDRANKINGINFOLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDINFO_GETFRIENDRANKINGINFOLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_IsExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsExpired { static constexpr ::std::uintptr_t rva = 0xDBACDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsExpired"; using Fn = Fn_get_u_IsExpired; };
    ::System::Boolean get_u_IsExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDINFO_GET_ISEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDINFO_GET_ISEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceFriendInfo) == 0x38, "CakeRaceFriendInfo size mismatch");
static_assert(offsetof(CakeRaceFriendInfo, m_RankingDataList) == 0x10, "CakeRaceFriendInfo.m_RankingDataList offset mismatch");
static_assert(offsetof(CakeRaceFriendInfo, m_SelfRankingData_k_u_BackingField) == 0x18, "CakeRaceFriendInfo.m_SelfRankingData_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceFriendInfo, m_FriendRankingInfoPromise) == 0x20, "CakeRaceFriendInfo.m_FriendRankingInfoPromise offset mismatch");
static_assert(offsetof(CakeRaceFriendInfo, m_LikedUidSet_k_u_BackingField) == 0x28, "CakeRaceFriendInfo.m_LikedUidSet_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceFriendInfo, m_LikeRewardCurrentCount_k_u_BackingField) == 0x30, "CakeRaceFriendInfo.m_LikeRewardCurrentCount_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceFriendInfo, m_RankRspTimeStamp) == 0x34, "CakeRaceFriendInfo.m_RankRspTimeStamp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

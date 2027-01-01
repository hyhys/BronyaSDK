#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CYCLESCORE_CTOR_OFFSET UNITYSDK_OFFSET(0xDE9ACD0)
#define RPG_CLIENT_CYCLESCORE_SYNC_OFFSET UNITYSDK_OFFSET(0xDE99680)
#define RPG_CLIENT_CYCLESCORE_HASANYREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xDE99AF0)
#define RPG_CLIENT_CYCLESCORE_GETCANTAKEREWARDSCORERANKS_OFFSET UNITYSDK_OFFSET(0xDE99C20)
#define RPG_CLIENT_CYCLESCORE_GETREWARDIDBYRANK_OFFSET UNITYSDK_OFFSET(0xDE99F00)
#define RPG_CLIENT_CYCLESCORE_CANTAKEREWARD_OFFSET UNITYSDK_OFFSET(0xDE9A050)
#define RPG_CLIENT_CYCLESCORE_ISALLREWARDGOT_OFFSET UNITYSDK_OFFSET(0xDE9A140)
#define RPG_CLIENT_CYCLESCORE_ISSCOREREACHMAX_OFFSET UNITYSDK_OFFSET(0xDE9A2C0)
#define RPG_CLIENT_CYCLESCORE_GETCONFIGLIST_OFFSET UNITYSDK_OFFSET(0xDE9A390)
#define RPG_CLIENT_CYCLESCORE_GETCURRENTSCORERANK_OFFSET UNITYSDK_OFFSET(0xDE9A590)
#define RPG_CLIENT_CYCLESCORE_GETMAXSCORE_OFFSET UNITYSDK_OFFSET(0xDE9A6F0)
#define RPG_CLIENT_CYCLESCORE_ISNEARLYFINISH_OFFSET UNITYSDK_OFFSET(0xDE9A8A0)
#define RPG_CLIENT_CYCLESCORE_GET_ISNEARLYFINISH_OFFSET UNITYSDK_OFFSET(0xDE9AAF0)
#define RPG_CLIENT_CYCLESCORE_GET_CURRENTSCORE_OFFSET UNITYSDK_OFFSET(0xDE9AB40)
#define RPG_CLIENT_CYCLESCORE_SET_CURRENTSCORE_OFFSET UNITYSDK_OFFSET(0xDE9AB50)
#define RPG_CLIENT_CYCLESCORE_GET_MAXSCORE_OFFSET UNITYSDK_OFFSET(0xDE9A340)
#define RPG_CLIENT_CYCLESCORE_GET_CURRENTSCORERANK_OFFSET UNITYSDK_OFFSET(0xDE9A0F0)
#define RPG_CLIENT_CYCLESCORE_GET_HASGOTSCORERANK_OFFSET UNITYSDK_OFFSET(0xDE9AB60)
#define RPG_CLIENT_CYCLESCORE_GET_BEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xDE9AB70)
#define RPG_CLIENT_CYCLESCORE_SET_BEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xDE9AB80)
#define RPG_CLIENT_CYCLESCORE_GET_ENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xDE9AB90)
#define RPG_CLIENT_CYCLESCORE_SET_ENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xDE9ABA0)
#define RPG_CLIENT_CYCLESCORE_GET_ISEXPIRED_OFFSET UNITYSDK_OFFSET(0xDE9ABB0)
#define RPG_CLIENT_CYCLESCORE_GET_CONFIGLIST_OFFSET UNITYSDK_OFFSET(0xDE99BD0)
#define RPG_CLIENT_CYCLESCORE_HASANYREWARDCANTAKE_B_1_0_OFFSET UNITYSDK_OFFSET(0xDE9AD20)
#define RPG_CLIENT_CYCLESCORE_GETCANTAKEREWARDSCORERANKS_B_2_0_OFFSET UNITYSDK_OFFSET(0xDE9ADA0)

namespace RPG::Client {
namespace offsets {
struct CycleScore_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66168u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConfigList = 0x10u;
    static constexpr ::std::size_t kField_m_HasGotScoreRank_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EndTimeStamp_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BeginTimeStamp_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CurrentScore_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE9ACD0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDE99680u;
    static constexpr ::std::uintptr_t kRva_HasAnyRewardCanTake = 0xDE99AF0u;
    static constexpr ::std::uintptr_t kRva_GetCanTakeRewardScoreRanks = 0xDE99C20u;
    static constexpr ::std::uintptr_t kRva_GetRewardIDByRank = 0xDE99F00u;
    static constexpr ::std::uintptr_t kRva_CanTakeReward = 0xDE9A050u;
    static constexpr ::std::uintptr_t kRva_IsAllRewardGot = 0xDE9A140u;
    static constexpr ::std::uintptr_t kRva_IsScoreReachMax = 0xDE9A2C0u;
    static constexpr ::std::uintptr_t kRva_m_GetConfigList = 0xDE9A390u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentScoreRank = 0xDE9A590u;
    static constexpr ::std::uintptr_t kRva_m_GetMaxScore = 0xDE9A6F0u;
    static constexpr ::std::uintptr_t kRva_m_IsNearlyFinish = 0xDE9A8A0u;
    static constexpr ::std::uintptr_t kRva_get_IsNearlyFinish = 0xDE9AAF0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentScore = 0xDE9AB40u;
    static constexpr ::std::uintptr_t kRva_set_CurrentScore = 0xDE9AB50u;
    static constexpr ::std::uintptr_t kRva_get_MaxScore = 0xDE9A340u;
    static constexpr ::std::uintptr_t kRva_get_CurrentScoreRank = 0xDE9A0F0u;
    static constexpr ::std::uintptr_t kRva_get_HasGotScoreRank = 0xDE9AB60u;
    static constexpr ::std::uintptr_t kRva_get_BeginTimeStamp = 0xDE9AB70u;
    static constexpr ::std::uintptr_t kRva_set_BeginTimeStamp = 0xDE9AB80u;
    static constexpr ::std::uintptr_t kRva_get_EndTimeStamp = 0xDE9AB90u;
    static constexpr ::std::uintptr_t kRva_set_EndTimeStamp = 0xDE9ABA0u;
    static constexpr ::std::uintptr_t kRva_get_IsExpired = 0xDE9ABB0u;
    static constexpr ::std::uintptr_t kRva_get_ConfigList = 0xDE99BD0u;
    static constexpr ::std::uintptr_t kRva_m_HasAnyRewardCanTake_b_u_1_0 = 0xDE9AD20u;
    static constexpr ::std::uintptr_t kRva_m_GetCanTakeRewardScoreRanks_b_u_2_0 = 0xDE9ADA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CycleScore_TypeDefinitionIndex = 66168u;
#pragma pack(push, 1)
class CycleScore : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::CycleScore__u_u_c;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::CycleScore__u_u_c_u_DisplayClass3_0;
    ::Il2CppList<::RPG::GameCore::CycleScoreRewardRow*>* m_ConfigList; // 0x10
    ::Il2CppObject* m_HasGotScoreRank_k_u_BackingField; // 0x18
    ::System::Int64 m_EndTimeStamp_k_u_BackingField; // 0x20
    ::System::Int64 m_BeginTimeStamp_k_u_BackingField; // 0x28
    ::System::UInt32 m_CurrentScore_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE9ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::GAAMBBFPCHB*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDE99680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::GAAMBBFPCHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORE_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GAAMBBFPCHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORE_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasAnyRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAnyRewardCanTake { static constexpr ::std::uintptr_t rva = 0xDE99AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyRewardCanTake"; using Fn = Fn_HasAnyRewardCanTake; };
    ::System::Boolean HasAnyRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORE_HASANYREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORE_HASANYREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCanTakeRewardScoreRanks = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCanTakeRewardScoreRanks { static constexpr ::std::uintptr_t rva = 0xDE99C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCanTakeRewardScoreRanks"; using Fn = Fn_GetCanTakeRewardScoreRanks; };
    ::Il2CppList<::System::UInt32>* GetCanTakeRewardScoreRanks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORE_GETCANTAKEREWARDSCORERANKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORE_GETCANTAKEREWARDSCORERANKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRewardIDByRank = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRewardIDByRank { static constexpr ::std::uintptr_t rva = 0xDE99F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardIDByRank"; using Fn = Fn_GetRewardIDByRank; };
    ::System::UInt32 GetRewardIDByRank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORE_GETREWARDIDBYRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORE_GETREWARDIDBYRANK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanTakeReward = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CanTakeReward { static constexpr ::std::uintptr_t rva = 0xDE9A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanTakeReward"; using Fn = Fn_CanTakeReward; };
    ::System::Boolean CanTakeReward(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORE_CANTAKEREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORE_CANTAKEREWARD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAllRewardGot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllRewardGot { static constexpr ::std::uintptr_t rva = 0xDE9A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllRewardGot"; using Fn = Fn_IsAllRewardGot; };
    ::System::Boolean IsAllRewardGot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORE_ISALLREWARDGOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORE_ISALLREWARDGOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsScoreReachMax = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsScoreReachMax { static constexpr ::std::uintptr_t rva = 0xDE9A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsScoreReachMax"; using Fn = Fn_IsScoreReachMax; };
    ::System::Boolean IsScoreReachMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORE_ISSCOREREACHMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORE_ISSCOREREACHMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetConfigList = ::Il2CppList<::RPG::GameCore::CycleScoreRewardRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetConfigList { static constexpr ::std::uintptr_t rva = 0xDE9A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetConfigList"; using Fn = Fn_m_GetConfigList; };
    ::Il2CppList<::RPG::GameCore::CycleScoreRewardRow*>* m_GetConfigList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORE_GETCONFIGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::CycleScoreRewardRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORE_GETCONFIGLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurrentScoreRank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurrentScoreRank { static constexpr ::std::uintptr_t rva = 0xDE9A590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurrentScoreRank"; using Fn = Fn_m_GetCurrentScoreRank; };
    ::System::UInt32 m_GetCurrentScoreRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORE_GETCURRENTSCORERANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORE_GETCURRENTSCORERANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMaxScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMaxScore { static constexpr ::std::uintptr_t rva = 0xDE9A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMaxScore"; using Fn = Fn_m_GetMaxScore; };
    ::System::UInt32 m_GetMaxScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORE_GETMAXSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORE_GETMAXSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsNearlyFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsNearlyFinish { static constexpr ::std::uintptr_t rva = 0xDE9A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsNearlyFinish"; using Fn = Fn_m_IsNearlyFinish; };
    ::System::Boolean m_IsNearlyFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORE_ISNEARLYFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORE_ISNEARLYFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNearlyFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNearlyFinish { static constexpr ::std::uintptr_t rva = 0xDE9AAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNearlyFinish"; using Fn = Fn_get_IsNearlyFinish; };
    ::System::Boolean get_IsNearlyFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORE_GET_ISNEARLYFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORE_GET_ISNEARLYFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentScore { static constexpr ::std::uintptr_t rva = 0xDE9AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentScore"; using Fn = Fn_get_CurrentScore; };
    ::System::UInt32 get_CurrentScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORE_GET_CURRENTSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORE_GET_CURRENTSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentScore { static constexpr ::std::uintptr_t rva = 0xDE9AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentScore"; using Fn = Fn_set_CurrentScore; };
    ::System::Void set_CurrentScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORE_SET_CURRENTSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORE_SET_CURRENTSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxScore { static constexpr ::std::uintptr_t rva = 0xDE9A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxScore"; using Fn = Fn_get_MaxScore; };
    ::System::UInt32 get_MaxScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORE_GET_MAXSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORE_GET_MAXSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentScoreRank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentScoreRank { static constexpr ::std::uintptr_t rva = 0xDE9A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentScoreRank"; using Fn = Fn_get_CurrentScoreRank; };
    ::System::UInt32 get_CurrentScoreRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORE_GET_CURRENTSCORERANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORE_GET_CURRENTSCORERANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasGotScoreRank = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasGotScoreRank { static constexpr ::std::uintptr_t rva = 0xDE9AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasGotScoreRank"; using Fn = Fn_get_HasGotScoreRank; };
    ::Il2CppObject* get_HasGotScoreRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORE_GET_HASGOTSCORERANK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORE_GET_HASGOTSCORERANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BeginTimeStamp = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginTimeStamp { static constexpr ::std::uintptr_t rva = 0xDE9AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeginTimeStamp"; using Fn = Fn_get_BeginTimeStamp; };
    ::System::Int64 get_BeginTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORE_GET_BEGINTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORE_GET_BEGINTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BeginTimeStamp = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_BeginTimeStamp { static constexpr ::std::uintptr_t rva = 0xDE9AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BeginTimeStamp"; using Fn = Fn_set_BeginTimeStamp; };
    ::System::Void set_BeginTimeStamp(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORE_SET_BEGINTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORE_SET_BEGINTIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndTimeStamp = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTimeStamp { static constexpr ::std::uintptr_t rva = 0xDE9AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndTimeStamp"; using Fn = Fn_get_EndTimeStamp; };
    ::System::Int64 get_EndTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORE_GET_ENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORE_GET_ENDTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndTimeStamp = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_EndTimeStamp { static constexpr ::std::uintptr_t rva = 0xDE9ABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndTimeStamp"; using Fn = Fn_set_EndTimeStamp; };
    ::System::Void set_EndTimeStamp(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORE_SET_ENDTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORE_SET_ENDTIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExpired { static constexpr ::std::uintptr_t rva = 0xDE9ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExpired"; using Fn = Fn_get_IsExpired; };
    ::System::Boolean get_IsExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORE_GET_ISEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORE_GET_ISEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConfigList = ::Il2CppList<::RPG::GameCore::CycleScoreRewardRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigList { static constexpr ::std::uintptr_t rva = 0xDE99BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigList"; using Fn = Fn_get_ConfigList; };
    ::Il2CppList<::RPG::GameCore::CycleScoreRewardRow*>* get_ConfigList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORE_GET_CONFIGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::CycleScoreRewardRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORE_GET_CONFIGLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasAnyRewardCanTake_b_u_1_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::CycleScoreRewardRow*, const ::MethodInfo*);
    struct Hook_m_HasAnyRewardCanTake_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xDE9AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HasAnyRewardCanTake>b__1_0"; using Fn = Fn_m_HasAnyRewardCanTake_b_u_1_0; };
    ::System::Boolean m_HasAnyRewardCanTake_b_u_1_0(::RPG::GameCore::CycleScoreRewardRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORE_HASANYREWARDCANTAKE_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::CycleScoreRewardRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORE_HASANYREWARDCANTAKE_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCanTakeRewardScoreRanks_b_u_2_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::CycleScoreRewardRow*, const ::MethodInfo*);
    struct Hook_m_GetCanTakeRewardScoreRanks_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xDE9ADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCanTakeRewardScoreRanks>b__2_0"; using Fn = Fn_m_GetCanTakeRewardScoreRanks_b_u_2_0; };
    ::System::Boolean m_GetCanTakeRewardScoreRanks_b_u_2_0(::RPG::GameCore::CycleScoreRewardRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORE_GETCANTAKEREWARDSCORERANKS_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::CycleScoreRewardRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORE_GETCANTAKEREWARDSCORERANKS_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CycleScore) == 0x38, "CycleScore size mismatch");
static_assert(offsetof(CycleScore, m_ConfigList) == 0x10, "CycleScore.m_ConfigList offset mismatch");
static_assert(offsetof(CycleScore, m_HasGotScoreRank_k_u_BackingField) == 0x18, "CycleScore.m_HasGotScoreRank_k_u_BackingField offset mismatch");
static_assert(offsetof(CycleScore, m_EndTimeStamp_k_u_BackingField) == 0x20, "CycleScore.m_EndTimeStamp_k_u_BackingField offset mismatch");
static_assert(offsetof(CycleScore, m_BeginTimeStamp_k_u_BackingField) == 0x28, "CycleScore.m_BeginTimeStamp_k_u_BackingField offset mismatch");
static_assert(offsetof(CycleScore, m_CurrentScore_k_u_BackingField) == 0x30, "CycleScore.m_CurrentScore_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

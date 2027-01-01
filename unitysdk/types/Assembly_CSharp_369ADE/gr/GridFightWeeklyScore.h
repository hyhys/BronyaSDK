#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_CTOR_OFFSET UNITYSDK_OFFSET(0xE6AF350)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_SYNC_OFFSET UNITYSDK_OFFSET(0xE6ACC20)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_SYNCFINISHRANKS_OFFSET UNITYSDK_OFFSET(0xE6AD0A0)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GETALLREWARD_OFFSET UNITYSDK_OFFSET(0xE6AD580)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_HASANYREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xE6AD8A0)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GETCANTAKEREWARDSCORERANKLIST_OFFSET UNITYSDK_OFFSET(0xE6AD9B0)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GETREWARDBYSCORERANK_OFFSET UNITYSDK_OFFSET(0xE6ADCC0)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_DESTROYREWARDBYRANKS_OFFSET UNITYSDK_OFFSET(0xE6ADEF0)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_CHECKISRANKCANTAKE_OFFSET UNITYSDK_OFFSET(0xE6ADFB0)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_CHECKISALLRANKGOT_OFFSET UNITYSDK_OFFSET(0xE6AE0A0)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_ISSHOWNEWREDDOT_OFFSET UNITYSDK_OFFSET(0xE6AE250)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_SETCURWEEKSCORESEEN_OFFSET UNITYSDK_OFFSET(0xE6AE320)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GETCONFIGLIST_OFFSET UNITYSDK_OFFSET(0xE6AE3C0)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GETCURRENTSCORERANK_OFFSET UNITYSDK_OFFSET(0xE6AE5E0)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GETMAXSCORE_OFFSET UNITYSDK_OFFSET(0xE6AE760)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_ISNEARLYFINISH_OFFSET UNITYSDK_OFFSET(0xE6AE930)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_CHECKRANKREWARDCANBEDESTROY_OFFSET UNITYSDK_OFFSET(0xE6AEB80)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GETREWARDDISPLAYDATABYRANKS_OFFSET UNITYSDK_OFFSET(0xE6AEEB0)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GET_ISNEARLYFINISH_OFFSET UNITYSDK_OFFSET(0xE6AF0F0)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GET_CURRENTSCORE_OFFSET UNITYSDK_OFFSET(0xE6AF140)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_SET_CURRENTSCORE_OFFSET UNITYSDK_OFFSET(0xE6AF150)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GET_MAXSCORE_OFFSET UNITYSDK_OFFSET(0xE6AF160)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GET_CURRENTSCORERANK_OFFSET UNITYSDK_OFFSET(0xE6AE050)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GET_HASGOTSCORERANK_OFFSET UNITYSDK_OFFSET(0xE6AF1B0)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_SET_HASGOTSCORERANK_OFFSET UNITYSDK_OFFSET(0xE6AF1C0)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GET_BEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xE6AF1D0)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_SET_BEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xE6AF1E0)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GET_ENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xE6AF1F0)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_SET_ENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xE6AF200)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GET_ISEXPIRED_OFFSET UNITYSDK_OFFSET(0xE6AF210)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GET_WILLSCOREBEMERGED_OFFSET UNITYSDK_OFFSET(0xE6AF330)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_SET_WILLSCOREBEMERGED_OFFSET UNITYSDK_OFFSET(0xE6AF340)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GET_CANDESTROYREWARDITEMID_OFFSET UNITYSDK_OFFSET(0xE6AED50)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GET_CONFIGLIST_OFFSET UNITYSDK_OFFSET(0xE6AD850)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GETALLREWARD_B_2_0_OFFSET UNITYSDK_OFFSET(0xE6AF3C0)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_HASANYREWARDCANTAKE_B_3_0_OFFSET UNITYSDK_OFFSET(0xE6AF440)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GETCANTAKEREWARDSCORERANKLIST_B_4_0_OFFSET UNITYSDK_OFFSET(0xE6AF4C0)

namespace RPG::Client {
namespace offsets {
struct GridFightWeeklyScore_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68632u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConfigList = 0x10u;
    static constexpr ::std::size_t kField_m_HasGotScoreRank_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EndTimeStamp_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BeginTimeStamp_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CurrentScore_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_WillScoreBeMerged_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6AF350u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE6ACC20u;
    static constexpr ::std::uintptr_t kRva_SyncFinishRanks = 0xE6AD0A0u;
    static constexpr ::std::uintptr_t kRva_GetAllReward = 0xE6AD580u;
    static constexpr ::std::uintptr_t kRva_HasAnyRewardCanTake = 0xE6AD8A0u;
    static constexpr ::std::uintptr_t kRva_GetCanTakeRewardScoreRankList = 0xE6AD9B0u;
    static constexpr ::std::uintptr_t kRva_GetRewardByScoreRank = 0xE6ADCC0u;
    static constexpr ::std::uintptr_t kRva_DestroyRewardByRanks = 0xE6ADEF0u;
    static constexpr ::std::uintptr_t kRva_CheckIsRankCanTake = 0xE6ADFB0u;
    static constexpr ::std::uintptr_t kRva_CheckIsAllRankGot = 0xE6AE0A0u;
    static constexpr ::std::uintptr_t kRva_IsShowNewRedDot = 0xE6AE250u;
    static constexpr ::std::uintptr_t kRva_SetCurWeekScoreSeen = 0xE6AE320u;
    static constexpr ::std::uintptr_t kRva_m_GetConfigList = 0xE6AE3C0u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentScoreRank = 0xE6AE5E0u;
    static constexpr ::std::uintptr_t kRva_m_GetMaxScore = 0xE6AE760u;
    static constexpr ::std::uintptr_t kRva_m_IsNearlyFinish = 0xE6AE930u;
    static constexpr ::std::uintptr_t kRva_CheckRankRewardCanBeDestroy = 0xE6AEB80u;
    static constexpr ::std::uintptr_t kRva_GetRewardDisplayDataByRanks = 0xE6AEEB0u;
    static constexpr ::std::uintptr_t kRva_get_IsNearlyFinish = 0xE6AF0F0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentScore = 0xE6AF140u;
    static constexpr ::std::uintptr_t kRva_set_CurrentScore = 0xE6AF150u;
    static constexpr ::std::uintptr_t kRva_get_MaxScore = 0xE6AF160u;
    static constexpr ::std::uintptr_t kRva_get_CurrentScoreRank = 0xE6AE050u;
    static constexpr ::std::uintptr_t kRva_get_HasGotScoreRank = 0xE6AF1B0u;
    static constexpr ::std::uintptr_t kRva_set_HasGotScoreRank = 0xE6AF1C0u;
    static constexpr ::std::uintptr_t kRva_get_BeginTimeStamp = 0xE6AF1D0u;
    static constexpr ::std::uintptr_t kRva_set_BeginTimeStamp = 0xE6AF1E0u;
    static constexpr ::std::uintptr_t kRva_get_EndTimeStamp = 0xE6AF1F0u;
    static constexpr ::std::uintptr_t kRva_set_EndTimeStamp = 0xE6AF200u;
    static constexpr ::std::uintptr_t kRva_get_IsExpired = 0xE6AF210u;
    static constexpr ::std::uintptr_t kRva_get_WillScoreBeMerged = 0xE6AF330u;
    static constexpr ::std::uintptr_t kRva_set_WillScoreBeMerged = 0xE6AF340u;
    static constexpr ::std::uintptr_t kRva_get_CanDestroyRewardItemID = 0xE6AED50u;
    static constexpr ::std::uintptr_t kRva_get_ConfigList = 0xE6AD850u;
    static constexpr ::std::uintptr_t kRva_m_GetAllReward_b_u_2_0 = 0xE6AF3C0u;
    static constexpr ::std::uintptr_t kRva_m_HasAnyRewardCanTake_b_u_3_0 = 0xE6AF440u;
    static constexpr ::std::uintptr_t kRva_m_GetCanTakeRewardScoreRankList_b_u_4_0 = 0xE6AF4C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightWeeklyScore_TypeDefinitionIndex = 68632u;
#pragma pack(push, 1)
class GridFightWeeklyScore : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightWeeklyScore__u_u_c;
    using u_u_c_u_DisplayClass15_0 = ::RPG::Client::GridFightWeeklyScore__u_u_c_u_DisplayClass15_0;
    using u_u_c_u_DisplayClass16_0 = ::RPG::Client::GridFightWeeklyScore__u_u_c_u_DisplayClass16_0;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::GridFightWeeklyScore__u_u_c_u_DisplayClass5_0;
    ::Il2CppList<::RPG::GameCore::GridFightScoreRewardConfigRow*>* m_ConfigList; // 0x10
    ::Il2CppObject* m_HasGotScoreRank_k_u_BackingField; // 0x18
    ::System::Int64 m_EndTimeStamp_k_u_BackingField; // 0x20
    ::System::Int64 m_BeginTimeStamp_k_u_BackingField; // 0x28
    ::System::UInt32 m_CurrentScore_k_u_BackingField; // 0x30
    ::System::Boolean m_WillScoreBeMerged_k_u_BackingField; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6AF350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::NDLNIKCCALK*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE6ACC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::NDLNIKCCALK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDLNIKCCALK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncFinishRanks = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncFinishRanks { static constexpr ::std::uintptr_t rva = 0xE6AD0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncFinishRanks"; using Fn = Fn_SyncFinishRanks; };
    ::System::Void SyncFinishRanks(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_SYNCFINISHRANKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_SYNCFINISHRANKS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllReward { static constexpr ::std::uintptr_t rva = 0xE6AD580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllReward"; using Fn = Fn_GetAllReward; };
    ::System::Void GetAllReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GETALLREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GETALLREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasAnyRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAnyRewardCanTake { static constexpr ::std::uintptr_t rva = 0xE6AD8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyRewardCanTake"; using Fn = Fn_HasAnyRewardCanTake; };
    ::System::Boolean HasAnyRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_HASANYREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_HASANYREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCanTakeRewardScoreRankList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCanTakeRewardScoreRankList { static constexpr ::std::uintptr_t rva = 0xE6AD9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCanTakeRewardScoreRankList"; using Fn = Fn_GetCanTakeRewardScoreRankList; };
    ::Il2CppList<::System::UInt32>* GetCanTakeRewardScoreRankList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GETCANTAKEREWARDSCORERANKLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GETCANTAKEREWARDSCORERANKLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRewardByScoreRank = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRewardByScoreRank { static constexpr ::std::uintptr_t rva = 0xE6ADCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardByScoreRank"; using Fn = Fn_GetRewardByScoreRank; };
    ::System::Void GetRewardByScoreRank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GETREWARDBYSCORERANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GETREWARDBYSCORERANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DestroyRewardByRanks = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_DestroyRewardByRanks { static constexpr ::std::uintptr_t rva = 0xE6ADEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyRewardByRanks"; using Fn = Fn_DestroyRewardByRanks; };
    ::System::Void DestroyRewardByRanks(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_DESTROYREWARDBYRANKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_DESTROYREWARDBYRANKS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckIsRankCanTake = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckIsRankCanTake { static constexpr ::std::uintptr_t rva = 0xE6ADFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsRankCanTake"; using Fn = Fn_CheckIsRankCanTake; };
    ::System::Boolean CheckIsRankCanTake(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_CHECKISRANKCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_CHECKISRANKCANTAKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckIsAllRankGot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsAllRankGot { static constexpr ::std::uintptr_t rva = 0xE6AE0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsAllRankGot"; using Fn = Fn_CheckIsAllRankGot; };
    ::System::Boolean CheckIsAllRankGot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_CHECKISALLRANKGOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_CHECKISALLRANKGOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowNewRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNewRedDot { static constexpr ::std::uintptr_t rva = 0xE6AE250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowNewRedDot"; using Fn = Fn_IsShowNewRedDot; };
    ::System::Boolean IsShowNewRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_ISSHOWNEWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_ISSHOWNEWREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCurWeekScoreSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetCurWeekScoreSeen { static constexpr ::std::uintptr_t rva = 0xE6AE320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurWeekScoreSeen"; using Fn = Fn_SetCurWeekScoreSeen; };
    ::System::Void SetCurWeekScoreSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_SETCURWEEKSCORESEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_SETCURWEEKSCORESEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetConfigList = ::Il2CppList<::RPG::GameCore::GridFightScoreRewardConfigRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetConfigList { static constexpr ::std::uintptr_t rva = 0xE6AE3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetConfigList"; using Fn = Fn_m_GetConfigList; };
    ::Il2CppList<::RPG::GameCore::GridFightScoreRewardConfigRow*>* m_GetConfigList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GETCONFIGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GridFightScoreRewardConfigRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GETCONFIGLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurrentScoreRank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurrentScoreRank { static constexpr ::std::uintptr_t rva = 0xE6AE5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurrentScoreRank"; using Fn = Fn_m_GetCurrentScoreRank; };
    ::System::UInt32 m_GetCurrentScoreRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GETCURRENTSCORERANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GETCURRENTSCORERANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMaxScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMaxScore { static constexpr ::std::uintptr_t rva = 0xE6AE760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMaxScore"; using Fn = Fn_m_GetMaxScore; };
    ::System::UInt32 m_GetMaxScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GETMAXSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GETMAXSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsNearlyFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsNearlyFinish { static constexpr ::std::uintptr_t rva = 0xE6AE930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsNearlyFinish"; using Fn = Fn_m_IsNearlyFinish; };
    ::System::Boolean m_IsNearlyFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_ISNEARLYFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_ISNEARLYFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckRankRewardCanBeDestroy = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckRankRewardCanBeDestroy { static constexpr ::std::uintptr_t rva = 0xE6AEB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckRankRewardCanBeDestroy"; using Fn = Fn_CheckRankRewardCanBeDestroy; };
    ::System::Boolean CheckRankRewardCanBeDestroy(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_CHECKRANKREWARDCANBEDESTROY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_CHECKRANKREWARDCANBEDESTROY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRewardDisplayDataByRanks = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetRewardDisplayDataByRanks { static constexpr ::std::uintptr_t rva = 0xE6AEEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardDisplayDataByRanks"; using Fn = Fn_GetRewardDisplayDataByRanks; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* GetRewardDisplayDataByRanks(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GETREWARDDISPLAYDATABYRANKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GETREWARDDISPLAYDATABYRANKS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNearlyFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNearlyFinish { static constexpr ::std::uintptr_t rva = 0xE6AF0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNearlyFinish"; using Fn = Fn_get_IsNearlyFinish; };
    ::System::Boolean get_IsNearlyFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GET_ISNEARLYFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GET_ISNEARLYFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentScore { static constexpr ::std::uintptr_t rva = 0xE6AF140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentScore"; using Fn = Fn_get_CurrentScore; };
    ::System::UInt32 get_CurrentScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GET_CURRENTSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GET_CURRENTSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentScore { static constexpr ::std::uintptr_t rva = 0xE6AF150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentScore"; using Fn = Fn_set_CurrentScore; };
    ::System::Void set_CurrentScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_SET_CURRENTSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_SET_CURRENTSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxScore { static constexpr ::std::uintptr_t rva = 0xE6AF160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxScore"; using Fn = Fn_get_MaxScore; };
    ::System::UInt32 get_MaxScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GET_MAXSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GET_MAXSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentScoreRank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentScoreRank { static constexpr ::std::uintptr_t rva = 0xE6AE050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentScoreRank"; using Fn = Fn_get_CurrentScoreRank; };
    ::System::UInt32 get_CurrentScoreRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GET_CURRENTSCORERANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GET_CURRENTSCORERANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasGotScoreRank = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasGotScoreRank { static constexpr ::std::uintptr_t rva = 0xE6AF1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasGotScoreRank"; using Fn = Fn_get_HasGotScoreRank; };
    ::Il2CppObject* get_HasGotScoreRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GET_HASGOTSCORERANK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GET_HASGOTSCORERANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasGotScoreRank = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_HasGotScoreRank { static constexpr ::std::uintptr_t rva = 0xE6AF1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasGotScoreRank"; using Fn = Fn_set_HasGotScoreRank; };
    ::System::Void set_HasGotScoreRank(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_SET_HASGOTSCORERANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_SET_HASGOTSCORERANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BeginTimeStamp = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginTimeStamp { static constexpr ::std::uintptr_t rva = 0xE6AF1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeginTimeStamp"; using Fn = Fn_get_BeginTimeStamp; };
    ::System::Int64 get_BeginTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GET_BEGINTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GET_BEGINTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BeginTimeStamp = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_BeginTimeStamp { static constexpr ::std::uintptr_t rva = 0xE6AF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BeginTimeStamp"; using Fn = Fn_set_BeginTimeStamp; };
    ::System::Void set_BeginTimeStamp(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_SET_BEGINTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_SET_BEGINTIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndTimeStamp = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTimeStamp { static constexpr ::std::uintptr_t rva = 0xE6AF1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndTimeStamp"; using Fn = Fn_get_EndTimeStamp; };
    ::System::Int64 get_EndTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GET_ENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GET_ENDTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndTimeStamp = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_EndTimeStamp { static constexpr ::std::uintptr_t rva = 0xE6AF200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndTimeStamp"; using Fn = Fn_set_EndTimeStamp; };
    ::System::Void set_EndTimeStamp(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_SET_ENDTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_SET_ENDTIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExpired { static constexpr ::std::uintptr_t rva = 0xE6AF210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExpired"; using Fn = Fn_get_IsExpired; };
    ::System::Boolean get_IsExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GET_ISEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GET_ISEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WillScoreBeMerged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WillScoreBeMerged { static constexpr ::std::uintptr_t rva = 0xE6AF330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WillScoreBeMerged"; using Fn = Fn_get_WillScoreBeMerged; };
    ::System::Boolean get_WillScoreBeMerged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GET_WILLSCOREBEMERGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GET_WILLSCOREBEMERGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WillScoreBeMerged = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_WillScoreBeMerged { static constexpr ::std::uintptr_t rva = 0xE6AF340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WillScoreBeMerged"; using Fn = Fn_set_WillScoreBeMerged; };
    ::System::Void set_WillScoreBeMerged(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_SET_WILLSCOREBEMERGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_SET_WILLSCOREBEMERGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanDestroyRewardItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanDestroyRewardItemID { static constexpr ::std::uintptr_t rva = 0xE6AED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanDestroyRewardItemID"; using Fn = Fn_get_CanDestroyRewardItemID; };
    ::System::UInt32 get_CanDestroyRewardItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GET_CANDESTROYREWARDITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GET_CANDESTROYREWARDITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConfigList = ::Il2CppList<::RPG::GameCore::GridFightScoreRewardConfigRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigList { static constexpr ::std::uintptr_t rva = 0xE6AD850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigList"; using Fn = Fn_get_ConfigList; };
    ::Il2CppList<::RPG::GameCore::GridFightScoreRewardConfigRow*>* get_ConfigList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GET_CONFIGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GridFightScoreRewardConfigRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GET_CONFIGLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAllReward_b_u_2_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::GridFightScoreRewardConfigRow*, const ::MethodInfo*);
    struct Hook_m_GetAllReward_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xE6AF3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllReward>b__2_0"; using Fn = Fn_m_GetAllReward_b_u_2_0; };
    ::System::Boolean m_GetAllReward_b_u_2_0(::RPG::GameCore::GridFightScoreRewardConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GETALLREWARD_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GridFightScoreRewardConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GETALLREWARD_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HasAnyRewardCanTake_b_u_3_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::GridFightScoreRewardConfigRow*, const ::MethodInfo*);
    struct Hook_m_HasAnyRewardCanTake_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xE6AF440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HasAnyRewardCanTake>b__3_0"; using Fn = Fn_m_HasAnyRewardCanTake_b_u_3_0; };
    ::System::Boolean m_HasAnyRewardCanTake_b_u_3_0(::RPG::GameCore::GridFightScoreRewardConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_HASANYREWARDCANTAKE_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GridFightScoreRewardConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_HASANYREWARDCANTAKE_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCanTakeRewardScoreRankList_b_u_4_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::GridFightScoreRewardConfigRow*, const ::MethodInfo*);
    struct Hook_m_GetCanTakeRewardScoreRankList_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xE6AF4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCanTakeRewardScoreRankList>b__4_0"; using Fn = Fn_m_GetCanTakeRewardScoreRankList_b_u_4_0; };
    ::System::Boolean m_GetCanTakeRewardScoreRankList_b_u_4_0(::RPG::GameCore::GridFightScoreRewardConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GETCANTAKEREWARDSCORERANKLIST_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GridFightScoreRewardConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_GETCANTAKEREWARDSCORERANKLIST_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightWeeklyScore) == 0x38, "GridFightWeeklyScore size mismatch");
static_assert(offsetof(GridFightWeeklyScore, m_ConfigList) == 0x10, "GridFightWeeklyScore.m_ConfigList offset mismatch");
static_assert(offsetof(GridFightWeeklyScore, m_HasGotScoreRank_k_u_BackingField) == 0x18, "GridFightWeeklyScore.m_HasGotScoreRank_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightWeeklyScore, m_EndTimeStamp_k_u_BackingField) == 0x20, "GridFightWeeklyScore.m_EndTimeStamp_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightWeeklyScore, m_BeginTimeStamp_k_u_BackingField) == 0x28, "GridFightWeeklyScore.m_BeginTimeStamp_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightWeeklyScore, m_CurrentScore_k_u_BackingField) == 0x30, "GridFightWeeklyScore.m_CurrentScore_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightWeeklyScore, m_WillScoreBeMerged_k_u_BackingField) == 0x34, "GridFightWeeklyScore.m_WillScoreBeMerged_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

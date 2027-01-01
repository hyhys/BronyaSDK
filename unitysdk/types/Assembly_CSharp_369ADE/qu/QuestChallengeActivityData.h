#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF22A020)
#define RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xF22A130)
#define RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF22A280)
#define RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_UPDATECHALLENGERAID_OFFSET UNITYSDK_OFFSET(0xF22A400)
#define RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_UPDATETAKENREWARD_OFFSET UNITYSDK_OFFSET(0xF22A540)
#define RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_GETCHALLENGEACTMARKROWBYSCORE_OFFSET UNITYSDK_OFFSET(0xF22A6D0)
#define RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_ISCHALLENGEOBTAINNEWSCORE_OFFSET UNITYSDK_OFFSET(0xF22A7C0)
#define RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_CLEARNEWSCORECACHE_OFFSET UNITYSDK_OFFSET(0xF22A820)
#define RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_GETACTIVITYTOTALSCORE_OFFSET UNITYSDK_OFFSET(0xF22A8B0)
#define RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_GETMAXSCOREBYCHALLENGEID_OFFSET UNITYSDK_OFFSET(0xF22A960)
#define RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_ISREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xF22A9F0)
#define RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_ISCHALLENGERAIDFIRSTOPEN_OFFSET UNITYSDK_OFFSET(0xF22AA50)
#define RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_ONENTERCHALLENGERAID_OFFSET UNITYSDK_OFFSET(0xF22AC50)
#define RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_REFRESHAVAILABLEREWARD_OFFSET UNITYSDK_OFFSET(0xF22A5C0)
#define RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_GET_ISCANTAINAVAILABLEREWARD_OFFSET UNITYSDK_OFFSET(0xF22AD60)
#define RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_SET_ISCANTAINAVAILABLEREWARD_OFFSET UNITYSDK_OFFSET(0xF22AD70)

namespace RPG::Client {
namespace offsets {
struct QuestChallengeActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64230u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChallengeRow = 0xA0u;
    static constexpr ::std::size_t kField_m_ChallengeNewScoreCache = 0xA8u;
    static constexpr ::std::size_t kField_m_TakenRewardIDSet = 0xB0u;
    static constexpr ::std::size_t kField_m_ChallengeRaidMaxScore = 0xB8u;
    static constexpr ::std::size_t kField_m_IsCantainAvailableReward_k_u_BackingField = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF22A020u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF22A130u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF22A280u;
    static constexpr ::std::uintptr_t kRva_UpdateChallengeRaid = 0xF22A400u;
    static constexpr ::std::uintptr_t kRva_UpdateTakenReward = 0xF22A540u;
    static constexpr ::std::uintptr_t kRva_GetChallengeActMarkRowByScore = 0xF22A6D0u;
    static constexpr ::std::uintptr_t kRva_IsChallengeObtainNewScore = 0xF22A7C0u;
    static constexpr ::std::uintptr_t kRva_ClearNewScoreCache = 0xF22A820u;
    static constexpr ::std::uintptr_t kRva_GetActivityTotalScore = 0xF22A8B0u;
    static constexpr ::std::uintptr_t kRva_GetMaxScoreByChallengeID = 0xF22A960u;
    static constexpr ::std::uintptr_t kRva_IsRewardTaken = 0xF22A9F0u;
    static constexpr ::std::uintptr_t kRva_IsChallengeRaidFirstOpen = 0xF22AA50u;
    static constexpr ::std::uintptr_t kRva_OnEnterChallengeRaid = 0xF22AC50u;
    static constexpr ::std::uintptr_t kRva_m_RefreshAvailableReward = 0xF22A5C0u;
    static constexpr ::std::uintptr_t kRva_get_IsCantainAvailableReward = 0xF22AD60u;
    static constexpr ::std::uintptr_t kRva_set_IsCantainAvailableReward = 0xF22AD70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QuestChallengeActivityData_TypeDefinitionIndex = 64230u;
#pragma pack(push, 1)
class QuestChallengeActivityData : public ::RPG::Client::ActivityPanelData {
public:
    ::RPG::GameCore::ChallengeActivityConfigRow* ChallengeRow; // 0xA0
    ::Il2CppObject* m_ChallengeNewScoreCache; // 0xA8
    ::Il2CppObject* m_TakenRewardIDSet; // 0xB0
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_ChallengeRaidMaxScore; // 0xB8
    ::System::Boolean m_IsCantainAvailableReward_k_u_BackingField; // 0xC0
    ::std::uint8_t _tail_pad_0xC1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF22A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF22A130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::Proto::GetRaidInfoScRsp*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF22A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::Proto::GetRaidInfoScRsp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::GetRaidInfoScRsp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateChallengeRaid = ::System::Void (*)(void*, ::KBONOPFLPDJ*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateChallengeRaid { static constexpr ::std::uintptr_t rva = 0xF22A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateChallengeRaid"; using Fn = Fn_UpdateChallengeRaid; };
    ::System::Void UpdateChallengeRaid(::KBONOPFLPDJ* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_UPDATECHALLENGERAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KBONOPFLPDJ*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_UPDATECHALLENGERAID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateTakenReward = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateTakenReward { static constexpr ::std::uintptr_t rva = 0xF22A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTakenReward"; using Fn = Fn_UpdateTakenReward; };
    ::System::Void UpdateTakenReward(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_UPDATETAKENREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_UPDATETAKENREWARD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetChallengeActMarkRowByScore = ::RPG::GameCore::ChallengeActMarkConfigRow* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChallengeActMarkRowByScore { static constexpr ::std::uintptr_t rva = 0xF22A6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeActMarkRowByScore"; using Fn = Fn_GetChallengeActMarkRowByScore; };
    ::RPG::GameCore::ChallengeActMarkConfigRow* GetChallengeActMarkRowByScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_GETCHALLENGEACTMARKROWBYSCORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChallengeActMarkConfigRow* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_GETCHALLENGEACTMARKROWBYSCORE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsChallengeObtainNewScore = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsChallengeObtainNewScore { static constexpr ::std::uintptr_t rva = 0xF22A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChallengeObtainNewScore"; using Fn = Fn_IsChallengeObtainNewScore; };
    ::System::Boolean IsChallengeObtainNewScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_ISCHALLENGEOBTAINNEWSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_ISCHALLENGEOBTAINNEWSCORE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearNewScoreCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearNewScoreCache { static constexpr ::std::uintptr_t rva = 0xF22A820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearNewScoreCache"; using Fn = Fn_ClearNewScoreCache; };
    ::System::Void ClearNewScoreCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_CLEARNEWSCORECACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_CLEARNEWSCORECACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActivityTotalScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetActivityTotalScore { static constexpr ::std::uintptr_t rva = 0xF22A8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityTotalScore"; using Fn = Fn_GetActivityTotalScore; };
    ::System::UInt32 GetActivityTotalScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_GETACTIVITYTOTALSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_GETACTIVITYTOTALSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMaxScoreByChallengeID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMaxScoreByChallengeID { static constexpr ::std::uintptr_t rva = 0xF22A960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxScoreByChallengeID"; using Fn = Fn_GetMaxScoreByChallengeID; };
    ::System::UInt32 GetMaxScoreByChallengeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_GETMAXSCOREBYCHALLENGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_GETMAXSCOREBYCHALLENGEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsRewardTaken = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRewardTaken { static constexpr ::std::uintptr_t rva = 0xF22A9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRewardTaken"; using Fn = Fn_IsRewardTaken; };
    ::System::Boolean IsRewardTaken(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_ISREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_ISREWARDTAKEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsChallengeRaidFirstOpen = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsChallengeRaidFirstOpen { static constexpr ::std::uintptr_t rva = 0xF22AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChallengeRaidFirstOpen"; using Fn = Fn_IsChallengeRaidFirstOpen; };
    ::System::Boolean IsChallengeRaidFirstOpen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_ISCHALLENGERAIDFIRSTOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_ISCHALLENGERAIDFIRSTOPEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnterChallengeRaid = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnEnterChallengeRaid { static constexpr ::std::uintptr_t rva = 0xF22AC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnterChallengeRaid"; using Fn = Fn_OnEnterChallengeRaid; };
    ::System::Void OnEnterChallengeRaid(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_ONENTERCHALLENGERAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_ONENTERCHALLENGERAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshAvailableReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshAvailableReward { static constexpr ::std::uintptr_t rva = 0xF22A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshAvailableReward"; using Fn = Fn_m_RefreshAvailableReward; };
    ::System::Void m_RefreshAvailableReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_REFRESHAVAILABLEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_REFRESHAVAILABLEREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCantainAvailableReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCantainAvailableReward { static constexpr ::std::uintptr_t rva = 0xF22AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCantainAvailableReward"; using Fn = Fn_get_IsCantainAvailableReward; };
    ::System::Boolean get_IsCantainAvailableReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_GET_ISCANTAINAVAILABLEREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_GET_ISCANTAINAVAILABLEREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCantainAvailableReward = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCantainAvailableReward { static constexpr ::std::uintptr_t rva = 0xF22AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCantainAvailableReward"; using Fn = Fn_set_IsCantainAvailableReward; };
    ::System::Void set_IsCantainAvailableReward(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_SET_ISCANTAINAVAILABLEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTCHALLENGEACTIVITYDATA_SET_ISCANTAINAVAILABLEREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QuestChallengeActivityData) == 0xC8, "QuestChallengeActivityData size mismatch");
static_assert(offsetof(QuestChallengeActivityData, ChallengeRow) == 0xA0, "QuestChallengeActivityData.ChallengeRow offset mismatch");
static_assert(offsetof(QuestChallengeActivityData, m_ChallengeNewScoreCache) == 0xA8, "QuestChallengeActivityData.m_ChallengeNewScoreCache offset mismatch");
static_assert(offsetof(QuestChallengeActivityData, m_TakenRewardIDSet) == 0xB0, "QuestChallengeActivityData.m_TakenRewardIDSet offset mismatch");
static_assert(offsetof(QuestChallengeActivityData, m_ChallengeRaidMaxScore) == 0xB8, "QuestChallengeActivityData.m_ChallengeRaidMaxScore offset mismatch");
static_assert(offsetof(QuestChallengeActivityData, m_IsCantainAvailableReward_k_u_BackingField) == 0xC0, "QuestChallengeActivityData.m_IsCantainAvailableReward_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eb/EB51RacingResultState.h"

#define MJDKJEIAABG_CTOR_OFFSET UNITYSDK_OFFSET(0xC9AFB10)
#define MJDKJEIAABG_GET_MATCHID_OFFSET UNITYSDK_OFFSET(0xC9AF9D0)
#define MJDKJEIAABG_SET_MATCHID_OFFSET UNITYSDK_OFFSET(0xC9AF9E0)
#define MJDKJEIAABG_GET_PLAYERRANK_OFFSET UNITYSDK_OFFSET(0xC9AF9F0)
#define MJDKJEIAABG_SET_PLAYERRANK_OFFSET UNITYSDK_OFFSET(0xC9AFA00)
#define MJDKJEIAABG_GET_RACERANKING_OFFSET UNITYSDK_OFFSET(0xC9AFA10)
#define MJDKJEIAABG_SET_RACERANKING_OFFSET UNITYSDK_OFFSET(0xC9AFA20)
#define MJDKJEIAABG_GET_PLAYERSCOREDELTATEXT_OFFSET UNITYSDK_OFFSET(0xC9AFA30)
#define MJDKJEIAABG_SET_PLAYERSCOREDELTATEXT_OFFSET UNITYSDK_OFFSET(0xC9AFA40)
#define MJDKJEIAABG_GET_FIRSTFINISHTIMESECONDS_OFFSET UNITYSDK_OFFSET(0xC9AFA50)
#define MJDKJEIAABG_SET_FIRSTFINISHTIMESECONDS_OFFSET UNITYSDK_OFFSET(0xC9AFA60)
#define MJDKJEIAABG_GET_RANKFINISHTIMESECONDS_OFFSET UNITYSDK_OFFSET(0xC9AFA70)
#define MJDKJEIAABG_SET_RANKFINISHTIMESECONDS_OFFSET UNITYSDK_OFFSET(0xC9AFA80)
#define MJDKJEIAABG_GET_RANKSCORELIST_OFFSET UNITYSDK_OFFSET(0xC9AFA90)
#define MJDKJEIAABG_SET_RANKSCORELIST_OFFSET UNITYSDK_OFFSET(0xC9AFAA0)
#define MJDKJEIAABG_GET_ISTUTORIALMATCH_OFFSET UNITYSDK_OFFSET(0xC9AFAB0)
#define MJDKJEIAABG_SET_ISTUTORIALMATCH_OFFSET UNITYSDK_OFFSET(0xC9AFAC0)
#define MJDKJEIAABG_GET_PLAYERTEAMID_OFFSET UNITYSDK_OFFSET(0xC9AFAD0)
#define MJDKJEIAABG_SET_PLAYERTEAMID_OFFSET UNITYSDK_OFFSET(0xC9AFAE0)
#define MJDKJEIAABG_GET_RESULTSTATE_OFFSET UNITYSDK_OFFSET(0xC9AFAF0)
#define MJDKJEIAABG_SET_RESULTSTATE_OFFSET UNITYSDK_OFFSET(0xC9AFB00)

namespace offsets {
struct MJDKJEIAABG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87391u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RankFinishTimeSeconds_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RaceRanking_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RankScoreList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_PlayerScoreDeltaText_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ResultState_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsTutorialMatch_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_MatchId_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_PlayerRank_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_PlayerTeamId_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_FirstFinishTimeSeconds_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9AFB10u;
    static constexpr ::std::uintptr_t kRva_get_MatchId = 0xC9AF9D0u;
    static constexpr ::std::uintptr_t kRva_set_MatchId = 0xC9AF9E0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerRank = 0xC9AF9F0u;
    static constexpr ::std::uintptr_t kRva_set_PlayerRank = 0xC9AFA00u;
    static constexpr ::std::uintptr_t kRva_get_RaceRanking = 0xC9AFA10u;
    static constexpr ::std::uintptr_t kRva_set_RaceRanking = 0xC9AFA20u;
    static constexpr ::std::uintptr_t kRva_get_PlayerScoreDeltaText = 0xC9AFA30u;
    static constexpr ::std::uintptr_t kRva_set_PlayerScoreDeltaText = 0xC9AFA40u;
    static constexpr ::std::uintptr_t kRva_get_FirstFinishTimeSeconds = 0xC9AFA50u;
    static constexpr ::std::uintptr_t kRva_set_FirstFinishTimeSeconds = 0xC9AFA60u;
    static constexpr ::std::uintptr_t kRva_get_RankFinishTimeSeconds = 0xC9AFA70u;
    static constexpr ::std::uintptr_t kRva_set_RankFinishTimeSeconds = 0xC9AFA80u;
    static constexpr ::std::uintptr_t kRva_get_RankScoreList = 0xC9AFA90u;
    static constexpr ::std::uintptr_t kRva_set_RankScoreList = 0xC9AFAA0u;
    static constexpr ::std::uintptr_t kRva_get_IsTutorialMatch = 0xC9AFAB0u;
    static constexpr ::std::uintptr_t kRva_set_IsTutorialMatch = 0xC9AFAC0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerTeamId = 0xC9AFAD0u;
    static constexpr ::std::uintptr_t kRva_set_PlayerTeamId = 0xC9AFAE0u;
    static constexpr ::std::uintptr_t kRva_get_ResultState = 0xC9AFAF0u;
    static constexpr ::std::uintptr_t kRva_set_ResultState = 0xC9AFB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJDKJEIAABG_TypeDefinitionIndex = 87391u;
#pragma pack(push, 1)
class MJDKJEIAABG : public ::Il2CppObject {
public:
    ::Il2CppObject* m_RankFinishTimeSeconds_k_u_BackingField; // 0x10
    ::Il2CppList<::GNEEDEDGCOI>* m_RaceRanking_k_u_BackingField; // 0x18
    ::Il2CppObject* m_RankScoreList_k_u_BackingField; // 0x20
    ::System::String* m_PlayerScoreDeltaText_k_u_BackingField; // 0x28
    ::RPG::Client::B51Racing::EB51RacingResultState m_ResultState_k_u_BackingField; // 0x30
    ::System::Boolean m_IsTutorialMatch_k_u_BackingField; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::UInt32 m_MatchId_k_u_BackingField; // 0x38
    ::System::Int32 m_PlayerRank_k_u_BackingField; // 0x3C
    ::System::UInt32 m_PlayerTeamId_k_u_BackingField; // 0x40
    ::System::Single m_FirstFinishTimeSeconds_k_u_BackingField; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9AFB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJDKJEIAABG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJDKJEIAABG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MatchId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MatchId { static constexpr ::std::uintptr_t rva = 0xC9AF9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MatchId"; using Fn = Fn_get_MatchId; };
    ::System::UInt32 get_MatchId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJDKJEIAABG_GET_MATCHID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJDKJEIAABG_GET_MATCHID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MatchId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MatchId { static constexpr ::std::uintptr_t rva = 0xC9AF9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MatchId"; using Fn = Fn_set_MatchId; };
    ::System::Void set_MatchId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJDKJEIAABG_SET_MATCHID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJDKJEIAABG_SET_MATCHID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerRank = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerRank { static constexpr ::std::uintptr_t rva = 0xC9AF9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerRank"; using Fn = Fn_get_PlayerRank; };
    ::System::Int32 get_PlayerRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJDKJEIAABG_GET_PLAYERRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJDKJEIAABG_GET_PLAYERRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerRank = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_PlayerRank { static constexpr ::std::uintptr_t rva = 0xC9AFA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerRank"; using Fn = Fn_set_PlayerRank; };
    ::System::Void set_PlayerRank(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJDKJEIAABG_SET_PLAYERRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJDKJEIAABG_SET_PLAYERRANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RaceRanking = ::Il2CppList<::GNEEDEDGCOI>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RaceRanking { static constexpr ::std::uintptr_t rva = 0xC9AFA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RaceRanking"; using Fn = Fn_get_RaceRanking; };
    ::Il2CppList<::GNEEDEDGCOI>* get_RaceRanking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJDKJEIAABG_GET_RACERANKING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::GNEEDEDGCOI>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJDKJEIAABG_GET_RACERANKING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RaceRanking = ::System::Void (*)(void*, ::Il2CppList<::GNEEDEDGCOI>*, const ::MethodInfo*);
    struct Hook_set_RaceRanking { static constexpr ::std::uintptr_t rva = 0xC9AFA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RaceRanking"; using Fn = Fn_set_RaceRanking; };
    ::System::Void set_RaceRanking(::Il2CppList<::GNEEDEDGCOI>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJDKJEIAABG_SET_RACERANKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::GNEEDEDGCOI>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJDKJEIAABG_SET_RACERANKING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerScoreDeltaText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerScoreDeltaText { static constexpr ::std::uintptr_t rva = 0xC9AFA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerScoreDeltaText"; using Fn = Fn_get_PlayerScoreDeltaText; };
    ::System::String* get_PlayerScoreDeltaText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJDKJEIAABG_GET_PLAYERSCOREDELTATEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJDKJEIAABG_GET_PLAYERSCOREDELTATEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerScoreDeltaText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PlayerScoreDeltaText { static constexpr ::std::uintptr_t rva = 0xC9AFA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerScoreDeltaText"; using Fn = Fn_set_PlayerScoreDeltaText; };
    ::System::Void set_PlayerScoreDeltaText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJDKJEIAABG_SET_PLAYERSCOREDELTATEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJDKJEIAABG_SET_PLAYERSCOREDELTATEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FirstFinishTimeSeconds = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstFinishTimeSeconds { static constexpr ::std::uintptr_t rva = 0xC9AFA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstFinishTimeSeconds"; using Fn = Fn_get_FirstFinishTimeSeconds; };
    ::System::Single get_FirstFinishTimeSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJDKJEIAABG_GET_FIRSTFINISHTIMESECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJDKJEIAABG_GET_FIRSTFINISHTIMESECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FirstFinishTimeSeconds = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_FirstFinishTimeSeconds { static constexpr ::std::uintptr_t rva = 0xC9AFA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FirstFinishTimeSeconds"; using Fn = Fn_set_FirstFinishTimeSeconds; };
    ::System::Void set_FirstFinishTimeSeconds(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJDKJEIAABG_SET_FIRSTFINISHTIMESECONDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJDKJEIAABG_SET_FIRSTFINISHTIMESECONDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RankFinishTimeSeconds = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankFinishTimeSeconds { static constexpr ::std::uintptr_t rva = 0xC9AFA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankFinishTimeSeconds"; using Fn = Fn_get_RankFinishTimeSeconds; };
    ::Il2CppObject* get_RankFinishTimeSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJDKJEIAABG_GET_RANKFINISHTIMESECONDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJDKJEIAABG_GET_RANKFINISHTIMESECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RankFinishTimeSeconds = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_RankFinishTimeSeconds { static constexpr ::std::uintptr_t rva = 0xC9AFA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RankFinishTimeSeconds"; using Fn = Fn_set_RankFinishTimeSeconds; };
    ::System::Void set_RankFinishTimeSeconds(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJDKJEIAABG_SET_RANKFINISHTIMESECONDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJDKJEIAABG_SET_RANKFINISHTIMESECONDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RankScoreList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankScoreList { static constexpr ::std::uintptr_t rva = 0xC9AFA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankScoreList"; using Fn = Fn_get_RankScoreList; };
    ::Il2CppObject* get_RankScoreList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJDKJEIAABG_GET_RANKSCORELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJDKJEIAABG_GET_RANKSCORELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RankScoreList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_RankScoreList { static constexpr ::std::uintptr_t rva = 0xC9AFAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RankScoreList"; using Fn = Fn_set_RankScoreList; };
    ::System::Void set_RankScoreList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJDKJEIAABG_SET_RANKSCORELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJDKJEIAABG_SET_RANKSCORELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsTutorialMatch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTutorialMatch { static constexpr ::std::uintptr_t rva = 0xC9AFAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTutorialMatch"; using Fn = Fn_get_IsTutorialMatch; };
    ::System::Boolean get_IsTutorialMatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJDKJEIAABG_GET_ISTUTORIALMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJDKJEIAABG_GET_ISTUTORIALMATCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsTutorialMatch = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsTutorialMatch { static constexpr ::std::uintptr_t rva = 0xC9AFAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsTutorialMatch"; using Fn = Fn_set_IsTutorialMatch; };
    ::System::Void set_IsTutorialMatch(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJDKJEIAABG_SET_ISTUTORIALMATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJDKJEIAABG_SET_ISTUTORIALMATCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerTeamId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerTeamId { static constexpr ::std::uintptr_t rva = 0xC9AFAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerTeamId"; using Fn = Fn_get_PlayerTeamId; };
    ::System::UInt32 get_PlayerTeamId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJDKJEIAABG_GET_PLAYERTEAMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJDKJEIAABG_GET_PLAYERTEAMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerTeamId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlayerTeamId { static constexpr ::std::uintptr_t rva = 0xC9AFAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerTeamId"; using Fn = Fn_set_PlayerTeamId; };
    ::System::Void set_PlayerTeamId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJDKJEIAABG_SET_PLAYERTEAMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJDKJEIAABG_SET_PLAYERTEAMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ResultState = ::RPG::Client::B51Racing::EB51RacingResultState (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultState { static constexpr ::std::uintptr_t rva = 0xC9AFAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResultState"; using Fn = Fn_get_ResultState; };
    ::RPG::Client::B51Racing::EB51RacingResultState get_ResultState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJDKJEIAABG_GET_RESULTSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::EB51RacingResultState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJDKJEIAABG_GET_RESULTSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ResultState = ::System::Void (*)(void*, ::RPG::Client::B51Racing::EB51RacingResultState, const ::MethodInfo*);
    struct Hook_set_ResultState { static constexpr ::std::uintptr_t rva = 0xC9AFB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ResultState"; using Fn = Fn_set_ResultState; };
    ::System::Void set_ResultState(::RPG::Client::B51Racing::EB51RacingResultState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJDKJEIAABG_SET_RESULTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::EB51RacingResultState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJDKJEIAABG_SET_RESULTSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJDKJEIAABG) == 0x48, "MJDKJEIAABG size mismatch");
static_assert(offsetof(MJDKJEIAABG, m_RankFinishTimeSeconds_k_u_BackingField) == 0x10, "MJDKJEIAABG.m_RankFinishTimeSeconds_k_u_BackingField offset mismatch");
static_assert(offsetof(MJDKJEIAABG, m_RaceRanking_k_u_BackingField) == 0x18, "MJDKJEIAABG.m_RaceRanking_k_u_BackingField offset mismatch");
static_assert(offsetof(MJDKJEIAABG, m_RankScoreList_k_u_BackingField) == 0x20, "MJDKJEIAABG.m_RankScoreList_k_u_BackingField offset mismatch");
static_assert(offsetof(MJDKJEIAABG, m_PlayerScoreDeltaText_k_u_BackingField) == 0x28, "MJDKJEIAABG.m_PlayerScoreDeltaText_k_u_BackingField offset mismatch");
static_assert(offsetof(MJDKJEIAABG, m_ResultState_k_u_BackingField) == 0x30, "MJDKJEIAABG.m_ResultState_k_u_BackingField offset mismatch");
static_assert(offsetof(MJDKJEIAABG, m_IsTutorialMatch_k_u_BackingField) == 0x34, "MJDKJEIAABG.m_IsTutorialMatch_k_u_BackingField offset mismatch");
static_assert(offsetof(MJDKJEIAABG, m_MatchId_k_u_BackingField) == 0x38, "MJDKJEIAABG.m_MatchId_k_u_BackingField offset mismatch");
static_assert(offsetof(MJDKJEIAABG, m_PlayerRank_k_u_BackingField) == 0x3C, "MJDKJEIAABG.m_PlayerRank_k_u_BackingField offset mismatch");
static_assert(offsetof(MJDKJEIAABG, m_PlayerTeamId_k_u_BackingField) == 0x40, "MJDKJEIAABG.m_PlayerTeamId_k_u_BackingField offset mismatch");
static_assert(offsetof(MJDKJEIAABG, m_FirstFinishTimeSeconds_k_u_BackingField) == 0x44, "MJDKJEIAABG.m_FirstFinishTimeSeconds_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_CTOR_OFFSET UNITYSDK_OFFSET(0xE9DA940)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_GET_SCORE_OFFSET UNITYSDK_OFFSET(0xE9DA5E0)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_SET_SCORE_OFFSET UNITYSDK_OFFSET(0xE9DA5F0)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_GET_LASTSCORE_OFFSET UNITYSDK_OFFSET(0xE9DA600)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_SET_LASTSCORE_OFFSET UNITYSDK_OFFSET(0xE9DA610)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_GET_RANKDATA_OFFSET UNITYSDK_OFFSET(0xE9DA620)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_GET_LASTRANKDATA_OFFSET UNITYSDK_OFFSET(0xE9DA870)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_CREATE_OFFSET UNITYSDK_OFFSET(0xE9D79E0)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_SYNCSCORE_OFFSET UNITYSDK_OFFSET(0xE9D7020)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_SYNCSOLOSTATISTICS_OFFSET UNITYSDK_OFFSET(0xE9D7070)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_SYNCARENASTATISTICS_OFFSET UNITYSDK_OFFSET(0xE9D72E0)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_GETSTATISTIC_OFFSET UNITYSDK_OFFSET(0xE9DA950)

namespace RPG::Client {
namespace offsets {
struct MatchThreeV2PlayerPvpCareer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69135u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SoloStatistics = 0x10u;
    static constexpr ::std::size_t kField_m_ArenaStatistics = 0x18u;
    static constexpr ::std::size_t kField_m_Score_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_LastScore_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9DA940u;
    static constexpr ::std::uintptr_t kRva_get_Score = 0xE9DA5E0u;
    static constexpr ::std::uintptr_t kRva_set_Score = 0xE9DA5F0u;
    static constexpr ::std::uintptr_t kRva_get_LastScore = 0xE9DA600u;
    static constexpr ::std::uintptr_t kRva_set_LastScore = 0xE9DA610u;
    static constexpr ::std::uintptr_t kRva_get_RankData = 0xE9DA620u;
    static constexpr ::std::uintptr_t kRva_get_LastRankData = 0xE9DA870u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE9D79E0u;
    static constexpr ::std::uintptr_t kRva_SyncScore = 0xE9D7020u;
    static constexpr ::std::uintptr_t kRva_SyncSoloStatistics = 0xE9D7070u;
    static constexpr ::std::uintptr_t kRva_SyncArenaStatistics = 0xE9D72E0u;
    static constexpr ::std::uintptr_t kRva_GetStatistic = 0xE9DA950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2PlayerPvpCareer_TypeDefinitionIndex = 69135u;
#pragma pack(push, 1)
class MatchThreeV2PlayerPvpCareer : public ::Il2CppObject {
public:
    using GameMode = ::RPG::Client::MatchThreeV2PlayerPvpCareer__GameMode;
    using u_u_c = ::RPG::Client::MatchThreeV2PlayerPvpCareer__u_u_c;
    ::Il2CppDictionary<::JHGPKBIJHDE, ::System::UInt32>* m_SoloStatistics; // 0x10
    ::Il2CppDictionary<::JHGPKBIJHDE, ::System::UInt32>* m_ArenaStatistics; // 0x18
    ::System::UInt32 m_Score_k_u_BackingField; // 0x20
    ::System::UInt32 m_LastScore_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9DA940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Score = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Score { static constexpr ::std::uintptr_t rva = 0xE9DA5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Score"; using Fn = Fn_get_Score; };
    ::System::UInt32 get_Score(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_GET_SCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_GET_SCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Score = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Score { static constexpr ::std::uintptr_t rva = 0xE9DA5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Score"; using Fn = Fn_set_Score; };
    ::System::Void set_Score(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_SET_SCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_SET_SCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastScore { static constexpr ::std::uintptr_t rva = 0xE9DA600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastScore"; using Fn = Fn_get_LastScore; };
    ::System::UInt32 get_LastScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_GET_LASTSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_GET_LASTSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastScore { static constexpr ::std::uintptr_t rva = 0xE9DA610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastScore"; using Fn = Fn_set_LastScore; };
    ::System::Void set_LastScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_SET_LASTSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_SET_LASTSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RankData = ::RPG::Client::MatchThreeV2RankData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankData { static constexpr ::std::uintptr_t rva = 0xE9DA620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankData"; using Fn = Fn_get_RankData; };
    ::RPG::Client::MatchThreeV2RankData* get_RankData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_GET_RANKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2RankData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_GET_RANKDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastRankData = ::RPG::Client::MatchThreeV2RankData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastRankData { static constexpr ::std::uintptr_t rva = 0xE9DA870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastRankData"; using Fn = Fn_get_LastRankData; };
    ::RPG::Client::MatchThreeV2RankData* get_LastRankData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_GET_LASTRANKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2RankData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_GET_LASTRANKDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MatchThreeV2PlayerPvpCareer* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE9D79E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MatchThreeV2PlayerPvpCareer* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2PlayerPvpCareer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SyncScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncScore { static constexpr ::std::uintptr_t rva = 0xE9D7020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncScore"; using Fn = Fn_SyncScore; };
    ::System::Void SyncScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_SYNCSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_SYNCSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncSoloStatistics = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncSoloStatistics { static constexpr ::std::uintptr_t rva = 0xE9D7070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncSoloStatistics"; using Fn = Fn_SyncSoloStatistics; };
    ::System::Void SyncSoloStatistics(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_SYNCSOLOSTATISTICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_SYNCSOLOSTATISTICS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncArenaStatistics = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncArenaStatistics { static constexpr ::std::uintptr_t rva = 0xE9D72E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncArenaStatistics"; using Fn = Fn_SyncArenaStatistics; };
    ::System::Void SyncArenaStatistics(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_SYNCARENASTATISTICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_SYNCARENASTATISTICS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStatistic = ::System::Int32 (*)(void*, ::RPG::Client::MatchThreeV2PlayerPvpCareer__GameMode, ::JHGPKBIJHDE, const ::MethodInfo*);
    struct Hook_GetStatistic { static constexpr ::std::uintptr_t rva = 0xE9DA950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatistic"; using Fn = Fn_GetStatistic; };
    ::System::Int32 GetStatistic(::RPG::Client::MatchThreeV2PlayerPvpCareer__GameMode a1, ::JHGPKBIJHDE a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_GETSTATISTIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MatchThreeV2PlayerPvpCareer__GameMode, ::JHGPKBIJHDE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_GETSTATISTIC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2PlayerPvpCareer) == 0x28, "MatchThreeV2PlayerPvpCareer size mismatch");
static_assert(offsetof(MatchThreeV2PlayerPvpCareer, m_SoloStatistics) == 0x10, "MatchThreeV2PlayerPvpCareer.m_SoloStatistics offset mismatch");
static_assert(offsetof(MatchThreeV2PlayerPvpCareer, m_ArenaStatistics) == 0x18, "MatchThreeV2PlayerPvpCareer.m_ArenaStatistics offset mismatch");
static_assert(offsetof(MatchThreeV2PlayerPvpCareer, m_Score_k_u_BackingField) == 0x20, "MatchThreeV2PlayerPvpCareer.m_Score_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeV2PlayerPvpCareer, m_LastScore_k_u_BackingField) == 0x24, "MatchThreeV2PlayerPvpCareer.m_LastScore_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEROYALEPLAYERPVPCAREER_CTOR_OFFSET UNITYSDK_OFFSET(0xE9C1940)
#define RPG_CLIENT_MATCHTHREEROYALEPLAYERPVPCAREER_GET_SCORE_OFFSET UNITYSDK_OFFSET(0xE9C1830)
#define RPG_CLIENT_MATCHTHREEROYALEPLAYERPVPCAREER_SET_SCORE_OFFSET UNITYSDK_OFFSET(0xE9C1840)
#define RPG_CLIENT_MATCHTHREEROYALEPLAYERPVPCAREER_GET_LASTSCORE_OFFSET UNITYSDK_OFFSET(0xE9C1850)
#define RPG_CLIENT_MATCHTHREEROYALEPLAYERPVPCAREER_SET_LASTSCORE_OFFSET UNITYSDK_OFFSET(0xE9C1860)
#define RPG_CLIENT_MATCHTHREEROYALEPLAYERPVPCAREER_GET_RANKDATA_OFFSET UNITYSDK_OFFSET(0xE9C1870)
#define RPG_CLIENT_MATCHTHREEROYALEPLAYERPVPCAREER_GET_LASTRANKDATA_OFFSET UNITYSDK_OFFSET(0xE9AFCD0)
#define RPG_CLIENT_MATCHTHREEROYALEPLAYERPVPCAREER_CREATE_OFFSET UNITYSDK_OFFSET(0xE9C1360)
#define RPG_CLIENT_MATCHTHREEROYALEPLAYERPVPCAREER_SYNCSCORE_OFFSET UNITYSDK_OFFSET(0xE9C1950)

namespace RPG::Client {
namespace offsets {
struct MatchThreeRoyalePlayerPvpCareer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69187u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Score_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LastScore_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9C1940u;
    static constexpr ::std::uintptr_t kRva_get_Score = 0xE9C1830u;
    static constexpr ::std::uintptr_t kRva_set_Score = 0xE9C1840u;
    static constexpr ::std::uintptr_t kRva_get_LastScore = 0xE9C1850u;
    static constexpr ::std::uintptr_t kRva_set_LastScore = 0xE9C1860u;
    static constexpr ::std::uintptr_t kRva_get_RankData = 0xE9C1870u;
    static constexpr ::std::uintptr_t kRva_get_LastRankData = 0xE9AFCD0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE9C1360u;
    static constexpr ::std::uintptr_t kRva_SyncScore = 0xE9C1950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeRoyalePlayerPvpCareer_TypeDefinitionIndex = 69187u;
#pragma pack(push, 1)
class MatchThreeRoyalePlayerPvpCareer : public ::Il2CppObject {
public:
    ::System::UInt32 m_Score_k_u_BackingField; // 0x10
    ::System::UInt32 m_LastScore_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9C1940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPLAYERPVPCAREER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPLAYERPVPCAREER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Score = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Score { static constexpr ::std::uintptr_t rva = 0xE9C1830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Score"; using Fn = Fn_get_Score; };
    ::System::UInt32 get_Score(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPLAYERPVPCAREER_GET_SCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPLAYERPVPCAREER_GET_SCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Score = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Score { static constexpr ::std::uintptr_t rva = 0xE9C1840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Score"; using Fn = Fn_set_Score; };
    ::System::Void set_Score(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPLAYERPVPCAREER_SET_SCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPLAYERPVPCAREER_SET_SCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastScore { static constexpr ::std::uintptr_t rva = 0xE9C1850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastScore"; using Fn = Fn_get_LastScore; };
    ::System::UInt32 get_LastScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPLAYERPVPCAREER_GET_LASTSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPLAYERPVPCAREER_GET_LASTSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastScore { static constexpr ::std::uintptr_t rva = 0xE9C1860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastScore"; using Fn = Fn_set_LastScore; };
    ::System::Void set_LastScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPLAYERPVPCAREER_SET_LASTSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPLAYERPVPCAREER_SET_LASTSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RankData = ::RPG::Client::MatchThreeV2RankData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankData { static constexpr ::std::uintptr_t rva = 0xE9C1870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankData"; using Fn = Fn_get_RankData; };
    ::RPG::Client::MatchThreeV2RankData* get_RankData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPLAYERPVPCAREER_GET_RANKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2RankData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPLAYERPVPCAREER_GET_RANKDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastRankData = ::RPG::Client::MatchThreeV2RankData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastRankData { static constexpr ::std::uintptr_t rva = 0xE9AFCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastRankData"; using Fn = Fn_get_LastRankData; };
    ::RPG::Client::MatchThreeV2RankData* get_LastRankData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPLAYERPVPCAREER_GET_LASTRANKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2RankData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPLAYERPVPCAREER_GET_LASTRANKDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MatchThreeRoyalePlayerPvpCareer* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE9C1360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MatchThreeRoyalePlayerPvpCareer* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPLAYERPVPCAREER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeRoyalePlayerPvpCareer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPLAYERPVPCAREER_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SyncScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncScore { static constexpr ::std::uintptr_t rva = 0xE9C1950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncScore"; using Fn = Fn_SyncScore; };
    ::System::Void SyncScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPLAYERPVPCAREER_SYNCSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPLAYERPVPCAREER_SYNCSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeRoyalePlayerPvpCareer) == 0x18, "MatchThreeRoyalePlayerPvpCareer size mismatch");
static_assert(offsetof(MatchThreeRoyalePlayerPvpCareer, m_Score_k_u_BackingField) == 0x10, "MatchThreeRoyalePlayerPvpCareer.m_Score_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeRoyalePlayerPvpCareer, m_LastScore_k_u_BackingField) == 0x14, "MatchThreeRoyalePlayerPvpCareer.m_LastScore_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

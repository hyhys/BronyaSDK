#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE9DD4A0)
#define RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE9DCBC0)
#define RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_SCOREID_OFFSET UNITYSDK_OFFSET(0xE9DCC20)
#define RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xE9DCC30)
#define RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_SCORETYPE_OFFSET UNITYSDK_OFFSET(0xE9DCCD0)
#define RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xE9DCD70)
#define RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_TITLE2_OFFSET UNITYSDK_OFFSET(0xE9DCE30)
#define RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE9DCEF0)
#define RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_FINISHTYPE_OFFSET UNITYSDK_OFFSET(0xE9DCFB0)
#define RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_PARAM_OFFSET UNITYSDK_OFFSET(0xE9DD050)
#define RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_SCORELIMITMAP_OFFSET UNITYSDK_OFFSET(0xE9DD0F0)
#define RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_FIXEDSCOREMAP_OFFSET UNITYSDK_OFFSET(0xE9DD190)
#define RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_ISHASSCORELIMIT_OFFSET UNITYSDK_OFFSET(0xE9DD230)
#define RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GETFIXEDSCOREBYRANK_OFFSET UNITYSDK_OFFSET(0xE9DD290)
#define RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GETLIMITEDSCOREBYCOUNTANDRANK_OFFSET UNITYSDK_OFFSET(0xE9DD320)
#define RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GETSCORELIMITBYRANK_OFFSET UNITYSDK_OFFSET(0xE9DD390)
#define RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE9DD420)
#define RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_INIT_OFFSET UNITYSDK_OFFSET(0xE9DD4B0)

namespace RPG::Client {
namespace offsets {
struct MatchThreeV2PvpScoreData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69172u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ScoreID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9DD4A0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xE9DCBC0u;
    static constexpr ::std::uintptr_t kRva_get_ScoreID = 0xE9DCC20u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xE9DCC30u;
    static constexpr ::std::uintptr_t kRva_get_ScoreType = 0xE9DCCD0u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xE9DCD70u;
    static constexpr ::std::uintptr_t kRva_get_Title2 = 0xE9DCE30u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE9DCEF0u;
    static constexpr ::std::uintptr_t kRva_get_FinishType = 0xE9DCFB0u;
    static constexpr ::std::uintptr_t kRva_get_Param = 0xE9DD050u;
    static constexpr ::std::uintptr_t kRva_get_ScoreLimitMap = 0xE9DD0F0u;
    static constexpr ::std::uintptr_t kRva_get_FixedScoreMap = 0xE9DD190u;
    static constexpr ::std::uintptr_t kRva_get_IsHasScoreLimit = 0xE9DD230u;
    static constexpr ::std::uintptr_t kRva_GetFixedScoreByRank = 0xE9DD290u;
    static constexpr ::std::uintptr_t kRva_GetLimitedScoreByCountAndRank = 0xE9DD320u;
    static constexpr ::std::uintptr_t kRva_GetScoreLimitByRank = 0xE9DD390u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE9DD420u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE9DD4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2PvpScoreData_TypeDefinitionIndex = 69172u;
#pragma pack(push, 1)
class MatchThreeV2PvpScoreData : public ::Il2CppObject {
public:
    ::System::UInt32 m_ScoreID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9DD4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::MatchThreeV2PVPScoreRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xE9DCBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::MatchThreeV2PVPScoreRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MatchThreeV2PVPScoreRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScoreID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScoreID { static constexpr ::std::uintptr_t rva = 0xE9DCC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScoreID"; using Fn = Fn_get_ScoreID; };
    ::System::UInt32 get_ScoreID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_SCOREID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_SCOREID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rarity = ::RPG::GameCore::MatchThreeRarityType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xE9DCC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::RPG::GameCore::MatchThreeRarityType get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MatchThreeRarityType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScoreType = ::RPG::GameCore::MatchThreeScoreType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScoreType { static constexpr ::std::uintptr_t rva = 0xE9DCCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScoreType"; using Fn = Fn_get_ScoreType; };
    ::RPG::GameCore::MatchThreeScoreType get_ScoreType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_SCORETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MatchThreeScoreType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_SCORETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xE9DCD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title2 = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title2 { static constexpr ::std::uintptr_t rva = 0xE9DCE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title2"; using Fn = Fn_get_Title2; };
    ::RPG::Client::TextID get_Title2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_TITLE2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_TITLE2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE9DCEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishType = ::RPG::GameCore::MatchThreeScoreFinishType (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishType { static constexpr ::std::uintptr_t rva = 0xE9DCFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishType"; using Fn = Fn_get_FinishType; };
    ::RPG::GameCore::MatchThreeScoreFinishType get_FinishType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_FINISHTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MatchThreeScoreFinishType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_FINISHTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Param = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Param { static constexpr ::std::uintptr_t rva = 0xE9DD050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Param"; using Fn = Fn_get_Param; };
    ::System::Int32 get_Param(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_PARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_PARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScoreLimitMap = ::Il2CppDictionary<::System::UInt32, ::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScoreLimitMap { static constexpr ::std::uintptr_t rva = 0xE9DD0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScoreLimitMap"; using Fn = Fn_get_ScoreLimitMap; };
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* get_ScoreLimitMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_SCORELIMITMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_SCORELIMITMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FixedScoreMap = ::Il2CppDictionary<::System::UInt32, ::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FixedScoreMap { static constexpr ::std::uintptr_t rva = 0xE9DD190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FixedScoreMap"; using Fn = Fn_get_FixedScoreMap; };
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* get_FixedScoreMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_FIXEDSCOREMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_FIXEDSCOREMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsHasScoreLimit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHasScoreLimit { static constexpr ::std::uintptr_t rva = 0xE9DD230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHasScoreLimit"; using Fn = Fn_get_IsHasScoreLimit; };
    ::System::Boolean get_IsHasScoreLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_ISHASSCORELIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GET_ISHASSCORELIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFixedScoreByRank = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFixedScoreByRank { static constexpr ::std::uintptr_t rva = 0xE9DD290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFixedScoreByRank"; using Fn = Fn_GetFixedScoreByRank; };
    ::System::Int32 GetFixedScoreByRank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GETFIXEDSCOREBYRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GETFIXEDSCOREBYRANK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLimitedScoreByCountAndRank = ::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLimitedScoreByCountAndRank { static constexpr ::std::uintptr_t rva = 0xE9DD320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLimitedScoreByCountAndRank"; using Fn = Fn_GetLimitedScoreByCountAndRank; };
    ::System::Int32 GetLimitedScoreByCountAndRank(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GETLIMITEDSCOREBYCOUNTANDRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GETLIMITEDSCOREBYCOUNTANDRANK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetScoreLimitByRank = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetScoreLimitByRank { static constexpr ::std::uintptr_t rva = 0xE9DD390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScoreLimitByRank"; using Fn = Fn_GetScoreLimitByRank; };
    ::System::Int32 GetScoreLimitByRank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GETSCORELIMITBYRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_GETSCORELIMITBYRANK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MatchThreeV2PvpScoreData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE9DD420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MatchThreeV2PvpScoreData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2PvpScoreData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE9DD4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PVPSCOREDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2PvpScoreData) == 0x18, "MatchThreeV2PvpScoreData size mismatch");
static_assert(offsetof(MatchThreeV2PvpScoreData, m_ScoreID_k_u_BackingField) == 0x10, "MatchThreeV2PvpScoreData.m_ScoreID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

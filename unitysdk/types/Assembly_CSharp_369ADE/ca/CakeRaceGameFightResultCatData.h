#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDBAD6B0)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_GET_CATDATAITEM_OFFSET UNITYSDK_OFFSET(0xDBAD4A0)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_SET_CATDATAITEM_OFFSET UNITYSDK_OFFSET(0xDBAD4B0)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_GET_CATCONFIGID_OFFSET UNITYSDK_OFFSET(0xDBAD4C0)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_GET_FIGHTRESULTPARTICIPANTDATALIST_OFFSET UNITYSDK_OFFSET(0xDB9F030)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_GET_ODDS_OFFSET UNITYSDK_OFFSET(0xDBAD510)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_GET_SPECIALODDS_OFFSET UNITYSDK_OFFSET(0xDBAD560)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_GET_RANK_OFFSET UNITYSDK_OFFSET(0xDBAD5B0)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_SET_RANK_OFFSET UNITYSDK_OFFSET(0xDBAD5C0)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDBAD5D0)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_SETRANK_OFFSET UNITYSDK_OFFSET(0xDBAD850)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_INIT_OFFSET UNITYSDK_OFFSET(0xDBAD710)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_INITPARTICIPANTDATALIST_OFFSET UNITYSDK_OFFSET(0xDBAD8A0)

namespace RPG::Client {
namespace offsets {
struct CakeRaceGameFightResultCatData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65644u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FightResultCatData = 0x10u;
    static constexpr ::std::size_t kField_m_CatDataItem_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_FightResultParticipantDataList = 0x20u;
    static constexpr ::std::size_t kField_m_ParticipantMap = 0x28u;
    static constexpr ::std::size_t kField_m_Rank_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBAD6B0u;
    static constexpr ::std::uintptr_t kRva_get_CatDataItem = 0xDBAD4A0u;
    static constexpr ::std::uintptr_t kRva_set_CatDataItem = 0xDBAD4B0u;
    static constexpr ::std::uintptr_t kRva_get_CatConfigID = 0xDBAD4C0u;
    static constexpr ::std::uintptr_t kRva_get_FightResultParticipantDataList = 0xDB9F030u;
    static constexpr ::std::uintptr_t kRva_get_Odds = 0xDBAD510u;
    static constexpr ::std::uintptr_t kRva_get_SpecialOdds = 0xDBAD560u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xDBAD5B0u;
    static constexpr ::std::uintptr_t kRva_set_Rank = 0xDBAD5C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBAD5D0u;
    static constexpr ::std::uintptr_t kRva_SetRank = 0xDBAD850u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDBAD710u;
    static constexpr ::std::uintptr_t kRva_m_InitParticipantDataList = 0xDBAD8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceGameFightResultCatData_TypeDefinitionIndex = 65644u;
#pragma pack(push, 1)
class CakeRaceGameFightResultCatData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::CakeRaceGameFightResultCatData__u_u_c;
    ::IAJMCLGLAAC* m_FightResultCatData; // 0x10
    ::RPG::Client::CakeRaceCatDataItem* m_CatDataItem_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::Client::CakeRaceGameFightResultParticipantData*>* m_FightResultParticipantDataList; // 0x20
    ::Il2CppObject* m_ParticipantMap; // 0x28
    ::System::UInt32 m_Rank_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IAJMCLGLAAC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBAD6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IAJMCLGLAAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAJMCLGLAAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CatDataItem = ::RPG::Client::CakeRaceCatDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatDataItem { static constexpr ::std::uintptr_t rva = 0xDBAD4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatDataItem"; using Fn = Fn_get_CatDataItem; };
    ::RPG::Client::CakeRaceCatDataItem* get_CatDataItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_GET_CATDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceCatDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_GET_CATDATAITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CatDataItem = ::System::Void (*)(void*, ::RPG::Client::CakeRaceCatDataItem*, const ::MethodInfo*);
    struct Hook_set_CatDataItem { static constexpr ::std::uintptr_t rva = 0xDBAD4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CatDataItem"; using Fn = Fn_set_CatDataItem; };
    ::System::Void set_CatDataItem(::RPG::Client::CakeRaceCatDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_SET_CATDATAITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRaceCatDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_SET_CATDATAITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CatConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatConfigID { static constexpr ::std::uintptr_t rva = 0xDBAD4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatConfigID"; using Fn = Fn_get_CatConfigID; };
    ::System::UInt32 get_CatConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_GET_CATCONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_GET_CATCONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FightResultParticipantDataList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FightResultParticipantDataList { static constexpr ::std::uintptr_t rva = 0xDB9F030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FightResultParticipantDataList"; using Fn = Fn_get_FightResultParticipantDataList; };
    ::Il2CppObject* get_FightResultParticipantDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_GET_FIGHTRESULTPARTICIPANTDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_GET_FIGHTRESULTPARTICIPANTDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Odds = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Odds { static constexpr ::std::uintptr_t rva = 0xDBAD510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Odds"; using Fn = Fn_get_Odds; };
    ::System::UInt32 get_Odds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_GET_ODDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_GET_ODDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialOdds = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialOdds { static constexpr ::std::uintptr_t rva = 0xDBAD560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialOdds"; using Fn = Fn_get_SpecialOdds; };
    ::System::UInt32 get_SpecialOdds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_GET_SPECIALODDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_GET_SPECIALODDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xDBAD5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::System::UInt32 get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rank = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Rank { static constexpr ::std::uintptr_t rva = 0xDBAD5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rank"; using Fn = Fn_set_Rank; };
    ::System::Void set_Rank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_SET_RANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_SET_RANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRaceGameFightResultCatData* (*)(::IAJMCLGLAAC*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBAD5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRaceGameFightResultCatData* Create(::IAJMCLGLAAC* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceGameFightResultCatData* (*)(::IAJMCLGLAAC*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetRank = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetRank { static constexpr ::std::uintptr_t rva = 0xDBAD850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRank"; using Fn = Fn_SetRank; };
    ::System::Void SetRank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_SETRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_SETRANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDBAD710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitParticipantDataList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitParticipantDataList { static constexpr ::std::uintptr_t rva = 0xDBAD8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitParticipantDataList"; using Fn = Fn_m_InitParticipantDataList; };
    ::System::Void m_InitParticipantDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_INITPARTICIPANTDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTCATDATA_INITPARTICIPANTDATALIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceGameFightResultCatData) == 0x38, "CakeRaceGameFightResultCatData size mismatch");
static_assert(offsetof(CakeRaceGameFightResultCatData, m_FightResultCatData) == 0x10, "CakeRaceGameFightResultCatData.m_FightResultCatData offset mismatch");
static_assert(offsetof(CakeRaceGameFightResultCatData, m_CatDataItem_k_u_BackingField) == 0x18, "CakeRaceGameFightResultCatData.m_CatDataItem_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceGameFightResultCatData, m_FightResultParticipantDataList) == 0x20, "CakeRaceGameFightResultCatData.m_FightResultParticipantDataList offset mismatch");
static_assert(offsetof(CakeRaceGameFightResultCatData, m_ParticipantMap) == 0x28, "CakeRaceGameFightResultCatData.m_ParticipantMap offset mismatch");
static_assert(offsetof(CakeRaceGameFightResultCatData, m_Rank_k_u_BackingField) == 0x30, "CakeRaceGameFightResultCatData.m_Rank_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

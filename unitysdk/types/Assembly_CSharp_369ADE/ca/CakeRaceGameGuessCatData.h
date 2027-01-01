#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDBB34C0)
#define RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_GET_CATDATAITEM_OFFSET UNITYSDK_OFFSET(0xDBB3300)
#define RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_SET_CATDATAITEM_OFFSET UNITYSDK_OFFSET(0xDBB3310)
#define RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_GET_CATCONFIGID_OFFSET UNITYSDK_OFFSET(0xDBB3320)
#define RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_GET_GUESSPARTICIPANTDATALIST_OFFSET UNITYSDK_OFFSET(0xDBB3370)
#define RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_GET_ODDS_OFFSET UNITYSDK_OFFSET(0xDBB3380)
#define RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_GET_RANK_OFFSET UNITYSDK_OFFSET(0xDBB33D0)
#define RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_SET_RANK_OFFSET UNITYSDK_OFFSET(0xDBB33E0)
#define RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDBB33F0)
#define RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_SETRANK_OFFSET UNITYSDK_OFFSET(0xDBB3660)
#define RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_INIT_OFFSET UNITYSDK_OFFSET(0xDBB3520)
#define RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_INITPLAYERIDTOBETCOINMAP_OFFSET UNITYSDK_OFFSET(0xDBB36B0)
#define RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_GETWINRATETYPE_OFFSET UNITYSDK_OFFSET(0xDBB3C60)

namespace RPG::Client {
namespace offsets {
struct CakeRaceGameGuessCatData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65662u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GuessCatData = 0x10u;
    static constexpr ::std::size_t kField_m_CatDataItem_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_GuessParticipantDataList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Rank_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBB34C0u;
    static constexpr ::std::uintptr_t kRva_get_CatDataItem = 0xDBB3300u;
    static constexpr ::std::uintptr_t kRva_set_CatDataItem = 0xDBB3310u;
    static constexpr ::std::uintptr_t kRva_get_CatConfigID = 0xDBB3320u;
    static constexpr ::std::uintptr_t kRva_get_GuessParticipantDataList = 0xDBB3370u;
    static constexpr ::std::uintptr_t kRva_get_Odds = 0xDBB3380u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xDBB33D0u;
    static constexpr ::std::uintptr_t kRva_set_Rank = 0xDBB33E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBB33F0u;
    static constexpr ::std::uintptr_t kRva_SetRank = 0xDBB3660u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDBB3520u;
    static constexpr ::std::uintptr_t kRva_m_InitPlayerIdToBetCoinMap = 0xDBB36B0u;
    static constexpr ::std::uintptr_t kRva_GetWinRateType = 0xDBB3C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceGameGuessCatData_TypeDefinitionIndex = 65662u;
#pragma pack(push, 1)
class CakeRaceGameGuessCatData : public ::Il2CppObject {
public:
    ::IAJMCLGLAAC* m_GuessCatData; // 0x10
    ::RPG::Client::CakeRaceCatDataItem* m_CatDataItem_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::Client::CakeRaceGameGuessParticipantData*>* m_GuessParticipantDataList_k_u_BackingField; // 0x20
    ::System::UInt32 m_Rank_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IAJMCLGLAAC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBB34C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IAJMCLGLAAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAJMCLGLAAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CatDataItem = ::RPG::Client::CakeRaceCatDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatDataItem { static constexpr ::std::uintptr_t rva = 0xDBB3300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatDataItem"; using Fn = Fn_get_CatDataItem; };
    ::RPG::Client::CakeRaceCatDataItem* get_CatDataItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_GET_CATDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceCatDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_GET_CATDATAITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CatDataItem = ::System::Void (*)(void*, ::RPG::Client::CakeRaceCatDataItem*, const ::MethodInfo*);
    struct Hook_set_CatDataItem { static constexpr ::std::uintptr_t rva = 0xDBB3310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CatDataItem"; using Fn = Fn_set_CatDataItem; };
    ::System::Void set_CatDataItem(::RPG::Client::CakeRaceCatDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_SET_CATDATAITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRaceCatDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_SET_CATDATAITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CatConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatConfigID { static constexpr ::std::uintptr_t rva = 0xDBB3320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatConfigID"; using Fn = Fn_get_CatConfigID; };
    ::System::UInt32 get_CatConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_GET_CATCONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_GET_CATCONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GuessParticipantDataList = ::Il2CppList<::RPG::Client::CakeRaceGameGuessParticipantData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GuessParticipantDataList { static constexpr ::std::uintptr_t rva = 0xDBB3370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GuessParticipantDataList"; using Fn = Fn_get_GuessParticipantDataList; };
    ::Il2CppList<::RPG::Client::CakeRaceGameGuessParticipantData*>* get_GuessParticipantDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_GET_GUESSPARTICIPANTDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::CakeRaceGameGuessParticipantData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_GET_GUESSPARTICIPANTDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Odds = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Odds { static constexpr ::std::uintptr_t rva = 0xDBB3380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Odds"; using Fn = Fn_get_Odds; };
    ::System::UInt32 get_Odds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_GET_ODDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_GET_ODDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xDBB33D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::System::UInt32 get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rank = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Rank { static constexpr ::std::uintptr_t rva = 0xDBB33E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rank"; using Fn = Fn_set_Rank; };
    ::System::Void set_Rank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_SET_RANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_SET_RANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRaceGameGuessCatData* (*)(::IAJMCLGLAAC*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBB33F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRaceGameGuessCatData* Create(::IAJMCLGLAAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceGameGuessCatData* (*)(::IAJMCLGLAAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetRank = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetRank { static constexpr ::std::uintptr_t rva = 0xDBB3660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRank"; using Fn = Fn_SetRank; };
    ::System::Void SetRank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_SETRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_SETRANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDBB3520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitPlayerIdToBetCoinMap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPlayerIdToBetCoinMap { static constexpr ::std::uintptr_t rva = 0xDBB36B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPlayerIdToBetCoinMap"; using Fn = Fn_m_InitPlayerIdToBetCoinMap; };
    ::System::Void m_InitPlayerIdToBetCoinMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_INITPLAYERIDTOBETCOINMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_INITPLAYERIDTOBETCOINMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWinRateType = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetWinRateType { static constexpr ::std::uintptr_t rva = 0xDBB3C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWinRateType"; using Fn = Fn_GetWinRateType; };
    ::System::Int32 GetWinRateType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_GETWINRATETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEGUESSCATDATA_GETWINRATETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceGameGuessCatData) == 0x30, "CakeRaceGameGuessCatData size mismatch");
static_assert(offsetof(CakeRaceGameGuessCatData, m_GuessCatData) == 0x10, "CakeRaceGameGuessCatData.m_GuessCatData offset mismatch");
static_assert(offsetof(CakeRaceGameGuessCatData, m_CatDataItem_k_u_BackingField) == 0x18, "CakeRaceGameGuessCatData.m_CatDataItem_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceGameGuessCatData, m_GuessParticipantDataList_k_u_BackingField) == 0x20, "CakeRaceGameGuessCatData.m_GuessParticipantDataList_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceGameGuessCatData, m_Rank_k_u_BackingField) == 0x28, "CakeRaceGameGuessCatData.m_Rank_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

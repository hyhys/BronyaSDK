#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDBB5150)
#define RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_GET_GAMEEND_OFFSET UNITYSDK_OFFSET(0xDBB4E90)
#define RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_SET_GAMEEND_OFFSET UNITYSDK_OFFSET(0xDBB4EA0)
#define RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_GET_RANK_OFFSET UNITYSDK_OFFSET(0xDBB4EB0)
#define RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_GET_TOTALPROFITCOIN_OFFSET UNITYSDK_OFFSET(0xDBB4F00)
#define RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_GET_TOTALPROFITSCORE_OFFSET UNITYSDK_OFFSET(0xDBB4F50)
#define RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_GET_MAXPROFITCOIN_OFFSET UNITYSDK_OFFSET(0xDBB4FA0)
#define RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_GET_MAXPROFITSCORE_OFFSET UNITYSDK_OFFSET(0xDBB4FF0)
#define RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_GET_SCORE_OFFSET UNITYSDK_OFFSET(0xDB9D5A0)
#define RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_GET_SETTLEMENTTITLEDATALIST_OFFSET UNITYSDK_OFFSET(0xDBB5040)
#define RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDBB5080)
#define RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_INIT_OFFSET UNITYSDK_OFFSET(0xDBB51B0)

namespace RPG::Client {
namespace offsets {
struct CakeRaceGameSettlementData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65684u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GameEnd_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SettlementTitleDataList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBB5150u;
    static constexpr ::std::uintptr_t kRva_get_GameEnd = 0xDBB4E90u;
    static constexpr ::std::uintptr_t kRva_set_GameEnd = 0xDBB4EA0u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xDBB4EB0u;
    static constexpr ::std::uintptr_t kRva_get_TotalProfitCoin = 0xDBB4F00u;
    static constexpr ::std::uintptr_t kRva_get_TotalProfitScore = 0xDBB4F50u;
    static constexpr ::std::uintptr_t kRva_get_MaxProfitCoin = 0xDBB4FA0u;
    static constexpr ::std::uintptr_t kRva_get_MaxProfitScore = 0xDBB4FF0u;
    static constexpr ::std::uintptr_t kRva_get_Score = 0xDB9D5A0u;
    static constexpr ::std::uintptr_t kRva_get_SettlementTitleDataList = 0xDBB5040u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBB5080u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDBB51B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceGameSettlementData_TypeDefinitionIndex = 65684u;
#pragma pack(push, 1)
class CakeRaceGameSettlementData : public ::Il2CppObject {
public:
    ::FGJAKGPJCKB* m_GameEnd_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::CakeRaceGameSettlementTitleData*>* m_SettlementTitleDataList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FGJAKGPJCKB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBB5150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FGJAKGPJCKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FGJAKGPJCKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GameEnd = ::FGJAKGPJCKB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameEnd { static constexpr ::std::uintptr_t rva = 0xDBB4E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameEnd"; using Fn = Fn_get_GameEnd; };
    ::FGJAKGPJCKB* get_GameEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_GET_GAMEEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FGJAKGPJCKB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_GET_GAMEEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameEnd = ::System::Void (*)(void*, ::FGJAKGPJCKB*, const ::MethodInfo*);
    struct Hook_set_GameEnd { static constexpr ::std::uintptr_t rva = 0xDBB4EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameEnd"; using Fn = Fn_set_GameEnd; };
    ::System::Void set_GameEnd(::FGJAKGPJCKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_SET_GAMEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FGJAKGPJCKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_SET_GAMEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xDBB4EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::System::UInt32 get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalProfitCoin = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalProfitCoin { static constexpr ::std::uintptr_t rva = 0xDBB4F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalProfitCoin"; using Fn = Fn_get_TotalProfitCoin; };
    ::System::Int32 get_TotalProfitCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_GET_TOTALPROFITCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_GET_TOTALPROFITCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalProfitScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalProfitScore { static constexpr ::std::uintptr_t rva = 0xDBB4F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalProfitScore"; using Fn = Fn_get_TotalProfitScore; };
    ::System::UInt32 get_TotalProfitScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_GET_TOTALPROFITSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_GET_TOTALPROFITSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxProfitCoin = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxProfitCoin { static constexpr ::std::uintptr_t rva = 0xDBB4FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxProfitCoin"; using Fn = Fn_get_MaxProfitCoin; };
    ::System::Int32 get_MaxProfitCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_GET_MAXPROFITCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_GET_MAXPROFITCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxProfitScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxProfitScore { static constexpr ::std::uintptr_t rva = 0xDBB4FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxProfitScore"; using Fn = Fn_get_MaxProfitScore; };
    ::System::UInt32 get_MaxProfitScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_GET_MAXPROFITSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_GET_MAXPROFITSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Score = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Score { static constexpr ::std::uintptr_t rva = 0xDB9D5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Score"; using Fn = Fn_get_Score; };
    ::System::UInt32 get_Score(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_GET_SCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_GET_SCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SettlementTitleDataList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SettlementTitleDataList { static constexpr ::std::uintptr_t rva = 0xDBB5040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SettlementTitleDataList"; using Fn = Fn_get_SettlementTitleDataList; };
    ::Il2CppObject* get_SettlementTitleDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_GET_SETTLEMENTTITLEDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_GET_SETTLEMENTTITLEDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRaceGameSettlementData* (*)(::FGJAKGPJCKB*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBB5080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRaceGameSettlementData* Create(::FGJAKGPJCKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceGameSettlementData* (*)(::FGJAKGPJCKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDBB51B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMESETTLEMENTDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceGameSettlementData) == 0x20, "CakeRaceGameSettlementData size mismatch");
static_assert(offsetof(CakeRaceGameSettlementData, m_GameEnd_k_u_BackingField) == 0x10, "CakeRaceGameSettlementData.m_GameEnd_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceGameSettlementData, m_SettlementTitleDataList) == 0x18, "CakeRaceGameSettlementData.m_SettlementTitleDataList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

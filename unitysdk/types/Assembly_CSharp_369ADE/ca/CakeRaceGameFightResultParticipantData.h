#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDBB3160)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_GET_PARTICIPANTDATA_OFFSET UNITYSDK_OFFSET(0xDBB3100)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_SET_PARTICIPANTDATA_OFFSET UNITYSDK_OFFSET(0xDBB3110)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_GET_PARTICIPANTID_OFFSET UNITYSDK_OFFSET(0xDBB3120)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_SET_PARTICIPANTID_OFFSET UNITYSDK_OFFSET(0xDBB3130)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_GET_RANK_OFFSET UNITYSDK_OFFSET(0xDBB3140)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_SET_RANK_OFFSET UNITYSDK_OFFSET(0xDBB3150)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_SETRANK_OFFSET UNITYSDK_OFFSET(0xDBB2B40)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_SETISONLINE_OFFSET UNITYSDK_OFFSET(0xDBB29B0)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDBB28A0)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_CREATEOFFLINE_OFFSET UNITYSDK_OFFSET(0xDBB2EE0)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_INIT_OFFSET UNITYSDK_OFFSET(0xDBB3170)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_GET_BETCOIN_OFFSET UNITYSDK_OFFSET(0xDBB31B0)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_GET_WINCOIN_OFFSET UNITYSDK_OFFSET(0xDBB3200)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_SET_WINCOIN_OFFSET UNITYSDK_OFFSET(0xDBB3210)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_GET_INCOME_OFFSET UNITYSDK_OFFSET(0xDBB3220)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_GET_SUMBETCOIN_OFFSET UNITYSDK_OFFSET(0xDBB32A0)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_SET_SUMBETCOIN_OFFSET UNITYSDK_OFFSET(0xDBB32B0)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_GET_SUMWINCOIN_OFFSET UNITYSDK_OFFSET(0xDBB32C0)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_SET_SUMWINCOIN_OFFSET UNITYSDK_OFFSET(0xDBB32D0)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_GET_SUMINCOME_OFFSET UNITYSDK_OFFSET(0xDBB2AF0)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_GET_ISSELF_OFFSET UNITYSDK_OFFSET(0xDB9CE20)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_GET_ISONLINE_OFFSET UNITYSDK_OFFSET(0xDBB32E0)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_SET_ISONLINE_OFFSET UNITYSDK_OFFSET(0xDBB32F0)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_ADDBETCOIN_OFFSET UNITYSDK_OFFSET(0xDBB2A00)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_ADDWINCOIN_OFFSET UNITYSDK_OFFSET(0xDBB2A50)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_SETWINCOIN_OFFSET UNITYSDK_OFFSET(0xDBB2AA0)

namespace RPG::Client {
namespace offsets {
struct CakeRaceGameFightResultParticipantData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65646u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParticipantData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FightResultPlayerData = 0x18u;
    static constexpr ::std::size_t kField_m_SumBetCoin_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsOnline_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_SumWinCoin_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ParticipantID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_Rank_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_WinCoin_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBB3160u;
    static constexpr ::std::uintptr_t kRva_get_ParticipantData = 0xDBB3100u;
    static constexpr ::std::uintptr_t kRva_set_ParticipantData = 0xDBB3110u;
    static constexpr ::std::uintptr_t kRva_get_ParticipantID = 0xDBB3120u;
    static constexpr ::std::uintptr_t kRva_set_ParticipantID = 0xDBB3130u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xDBB3140u;
    static constexpr ::std::uintptr_t kRva_set_Rank = 0xDBB3150u;
    static constexpr ::std::uintptr_t kRva_SetRank = 0xDBB2B40u;
    static constexpr ::std::uintptr_t kRva_SetIsOnline = 0xDBB29B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBB28A0u;
    static constexpr ::std::uintptr_t kRva_CreateOffline = 0xDBB2EE0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDBB3170u;
    static constexpr ::std::uintptr_t kRva_get_BetCoin = 0xDBB31B0u;
    static constexpr ::std::uintptr_t kRva_get_WinCoin = 0xDBB3200u;
    static constexpr ::std::uintptr_t kRva_set_WinCoin = 0xDBB3210u;
    static constexpr ::std::uintptr_t kRva_get_Income = 0xDBB3220u;
    static constexpr ::std::uintptr_t kRva_get_SumBetCoin = 0xDBB32A0u;
    static constexpr ::std::uintptr_t kRva_set_SumBetCoin = 0xDBB32B0u;
    static constexpr ::std::uintptr_t kRva_get_SumWinCoin = 0xDBB32C0u;
    static constexpr ::std::uintptr_t kRva_set_SumWinCoin = 0xDBB32D0u;
    static constexpr ::std::uintptr_t kRva_get_SumIncome = 0xDBB2AF0u;
    static constexpr ::std::uintptr_t kRva_get_IsSelf = 0xDB9CE20u;
    static constexpr ::std::uintptr_t kRva_get_IsOnline = 0xDBB32E0u;
    static constexpr ::std::uintptr_t kRva_set_IsOnline = 0xDBB32F0u;
    static constexpr ::std::uintptr_t kRva_AddBetCoin = 0xDBB2A00u;
    static constexpr ::std::uintptr_t kRva_AddWinCoin = 0xDBB2A50u;
    static constexpr ::std::uintptr_t kRva_SetWinCoin = 0xDBB2AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceGameFightResultParticipantData_TypeDefinitionIndex = 65646u;
#pragma pack(push, 1)
class CakeRaceGameFightResultParticipantData : public ::Il2CppObject {
public:
    ::RPG::Client::CakeRaceParticipantData* m_ParticipantData_k_u_BackingField; // 0x10
    ::FHHGBMIEBOE* m_FightResultPlayerData; // 0x18
    ::System::UInt32 m_SumBetCoin_k_u_BackingField; // 0x20
    ::System::Boolean m_IsOnline_k_u_BackingField; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::UInt32 m_SumWinCoin_k_u_BackingField; // 0x28
    ::System::UInt32 m_ParticipantID_k_u_BackingField; // 0x2C
    ::System::UInt32 m_Rank_k_u_BackingField; // 0x30
    ::System::UInt32 m_WinCoin_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FHHGBMIEBOE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBB3160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FHHGBMIEBOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FHHGBMIEBOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParticipantData = ::RPG::Client::CakeRaceParticipantData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParticipantData { static constexpr ::std::uintptr_t rva = 0xDBB3100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParticipantData"; using Fn = Fn_get_ParticipantData; };
    ::RPG::Client::CakeRaceParticipantData* get_ParticipantData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_GET_PARTICIPANTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceParticipantData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_GET_PARTICIPANTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParticipantData = ::System::Void (*)(void*, ::RPG::Client::CakeRaceParticipantData*, const ::MethodInfo*);
    struct Hook_set_ParticipantData { static constexpr ::std::uintptr_t rva = 0xDBB3110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParticipantData"; using Fn = Fn_set_ParticipantData; };
    ::System::Void set_ParticipantData(::RPG::Client::CakeRaceParticipantData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_SET_PARTICIPANTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRaceParticipantData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_SET_PARTICIPANTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParticipantID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParticipantID { static constexpr ::std::uintptr_t rva = 0xDBB3120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParticipantID"; using Fn = Fn_get_ParticipantID; };
    ::System::UInt32 get_ParticipantID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_GET_PARTICIPANTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_GET_PARTICIPANTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParticipantID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ParticipantID { static constexpr ::std::uintptr_t rva = 0xDBB3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParticipantID"; using Fn = Fn_set_ParticipantID; };
    ::System::Void set_ParticipantID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_SET_PARTICIPANTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_SET_PARTICIPANTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xDBB3140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::System::UInt32 get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rank = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Rank { static constexpr ::std::uintptr_t rva = 0xDBB3150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rank"; using Fn = Fn_set_Rank; };
    ::System::Void set_Rank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_SET_RANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_SET_RANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRank = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetRank { static constexpr ::std::uintptr_t rva = 0xDBB2B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRank"; using Fn = Fn_SetRank; };
    ::System::Void SetRank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_SETRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_SETRANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetIsOnline = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsOnline { static constexpr ::std::uintptr_t rva = 0xDBB29B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsOnline"; using Fn = Fn_SetIsOnline; };
    ::System::Void SetIsOnline(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_SETISONLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_SETISONLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRaceGameFightResultParticipantData* (*)(::FHHGBMIEBOE*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBB28A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRaceGameFightResultParticipantData* Create(::FHHGBMIEBOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceGameFightResultParticipantData* (*)(::FHHGBMIEBOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateOffline = ::RPG::Client::CakeRaceGameFightResultParticipantData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateOffline { static constexpr ::std::uintptr_t rva = 0xDBB2EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateOffline"; using Fn = Fn_CreateOffline; };
    static ::RPG::Client::CakeRaceGameFightResultParticipantData* CreateOffline(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_CREATEOFFLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceGameFightResultParticipantData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_CREATEOFFLINE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDBB3170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BetCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BetCoin { static constexpr ::std::uintptr_t rva = 0xDBB31B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BetCoin"; using Fn = Fn_get_BetCoin; };
    ::System::UInt32 get_BetCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_GET_BETCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_GET_BETCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WinCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WinCoin { static constexpr ::std::uintptr_t rva = 0xDBB3200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WinCoin"; using Fn = Fn_get_WinCoin; };
    ::System::UInt32 get_WinCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_GET_WINCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_GET_WINCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WinCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WinCoin { static constexpr ::std::uintptr_t rva = 0xDBB3210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WinCoin"; using Fn = Fn_set_WinCoin; };
    ::System::Void set_WinCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_SET_WINCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_SET_WINCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Income = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Income { static constexpr ::std::uintptr_t rva = 0xDBB3220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Income"; using Fn = Fn_get_Income; };
    ::System::Int32 get_Income(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_GET_INCOME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_GET_INCOME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SumBetCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SumBetCoin { static constexpr ::std::uintptr_t rva = 0xDBB32A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SumBetCoin"; using Fn = Fn_get_SumBetCoin; };
    ::System::UInt32 get_SumBetCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_GET_SUMBETCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_GET_SUMBETCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SumBetCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SumBetCoin { static constexpr ::std::uintptr_t rva = 0xDBB32B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SumBetCoin"; using Fn = Fn_set_SumBetCoin; };
    ::System::Void set_SumBetCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_SET_SUMBETCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_SET_SUMBETCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SumWinCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SumWinCoin { static constexpr ::std::uintptr_t rva = 0xDBB32C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SumWinCoin"; using Fn = Fn_get_SumWinCoin; };
    ::System::UInt32 get_SumWinCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_GET_SUMWINCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_GET_SUMWINCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SumWinCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SumWinCoin { static constexpr ::std::uintptr_t rva = 0xDBB32D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SumWinCoin"; using Fn = Fn_set_SumWinCoin; };
    ::System::Void set_SumWinCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_SET_SUMWINCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_SET_SUMWINCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SumIncome = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SumIncome { static constexpr ::std::uintptr_t rva = 0xDBB2AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SumIncome"; using Fn = Fn_get_SumIncome; };
    ::System::Int32 get_SumIncome(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_GET_SUMINCOME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_GET_SUMINCOME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSelf = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelf { static constexpr ::std::uintptr_t rva = 0xDB9CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelf"; using Fn = Fn_get_IsSelf; };
    ::System::Boolean get_IsSelf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_GET_ISSELF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_GET_ISSELF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOnline = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOnline { static constexpr ::std::uintptr_t rva = 0xDBB32E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOnline"; using Fn = Fn_get_IsOnline; };
    ::System::Boolean get_IsOnline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_GET_ISONLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_GET_ISONLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsOnline = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsOnline { static constexpr ::std::uintptr_t rva = 0xDBB32F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOnline"; using Fn = Fn_set_IsOnline; };
    ::System::Void set_IsOnline(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_SET_ISONLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_SET_ISONLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddBetCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddBetCoin { static constexpr ::std::uintptr_t rva = 0xDBB2A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBetCoin"; using Fn = Fn_AddBetCoin; };
    ::System::Void AddBetCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_ADDBETCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_ADDBETCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddWinCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddWinCoin { static constexpr ::std::uintptr_t rva = 0xDBB2A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddWinCoin"; using Fn = Fn_AddWinCoin; };
    ::System::Void AddWinCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_ADDWINCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_ADDWINCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetWinCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetWinCoin { static constexpr ::std::uintptr_t rva = 0xDBB2AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWinCoin"; using Fn = Fn_SetWinCoin; };
    ::System::Void SetWinCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_SETWINCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTPARTICIPANTDATA_SETWINCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceGameFightResultParticipantData) == 0x38, "CakeRaceGameFightResultParticipantData size mismatch");
static_assert(offsetof(CakeRaceGameFightResultParticipantData, m_ParticipantData_k_u_BackingField) == 0x10, "CakeRaceGameFightResultParticipantData.m_ParticipantData_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceGameFightResultParticipantData, m_FightResultPlayerData) == 0x18, "CakeRaceGameFightResultParticipantData.m_FightResultPlayerData offset mismatch");
static_assert(offsetof(CakeRaceGameFightResultParticipantData, m_SumBetCoin_k_u_BackingField) == 0x20, "CakeRaceGameFightResultParticipantData.m_SumBetCoin_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceGameFightResultParticipantData, m_IsOnline_k_u_BackingField) == 0x24, "CakeRaceGameFightResultParticipantData.m_IsOnline_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceGameFightResultParticipantData, m_SumWinCoin_k_u_BackingField) == 0x28, "CakeRaceGameFightResultParticipantData.m_SumWinCoin_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceGameFightResultParticipantData, m_ParticipantID_k_u_BackingField) == 0x2C, "CakeRaceGameFightResultParticipantData.m_ParticipantID_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceGameFightResultParticipantData, m_Rank_k_u_BackingField) == 0x30, "CakeRaceGameFightResultParticipantData.m_Rank_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceGameFightResultParticipantData, m_WinCoin_k_u_BackingField) == 0x34, "CakeRaceGameFightResultParticipantData.m_WinCoin_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Numerics_E3728E/BigInteger.h"

#define RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xEFAD8B0)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_CREATE_OFFSET UNITYSDK_OFFSET(0xEFAD1D0)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_ISGAMEOVER_OFFSET UNITYSDK_OFFSET(0xEFAD8C0)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_SET_ISGAMEOVER_OFFSET UNITYSDK_OFFSET(0xEFAD8D0)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_ISMATCH_OFFSET UNITYSDK_OFFSET(0xEFAD8E0)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_SET_ISMATCH_OFFSET UNITYSDK_OFFSET(0xEFAD8F0)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_LASTPOS_OFFSET UNITYSDK_OFFSET(0xEFAD900)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_SET_LASTPOS_OFFSET UNITYSDK_OFFSET(0xEFAD910)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_CURRENTPOS_OFFSET UNITYSDK_OFFSET(0xEFAD920)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_SET_CURRENTPOS_OFFSET UNITYSDK_OFFSET(0xEFAD930)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_RATIO_OFFSET UNITYSDK_OFFSET(0xEFAD940)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_SET_RATIO_OFFSET UNITYSDK_OFFSET(0xEFAD950)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_DIAMONDNUM_OFFSET UNITYSDK_OFFSET(0xEFAD960)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_SET_DIAMONDNUM_OFFSET UNITYSDK_OFFSET(0xEFAD970)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_COINNUM_OFFSET UNITYSDK_OFFSET(0xEFAD980)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_SET_COINNUM_OFFSET UNITYSDK_OFFSET(0xEFAD990)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_COINSTRING_OFFSET UNITYSDK_OFFSET(0xEFAD9A0)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_ORIGINCOINNUM_OFFSET UNITYSDK_OFFSET(0xEFADA20)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_ORIGINCOINSTRING_OFFSET UNITYSDK_OFFSET(0xEFADB10)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_ORIGINDIAMONDNUM_OFFSET UNITYSDK_OFFSET(0xEFADB90)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_DIAMONDITEMID_OFFSET UNITYSDK_OFFSET(0xEFADBE0)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_DIAMONDICON_OFFSET UNITYSDK_OFFSET(0xEFADD50)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_COINITEMID_OFFSET UNITYSDK_OFFSET(0xEFADE70)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_GOLDICON_OFFSET UNITYSDK_OFFSET(0xEFADF50)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_MODULE_OFFSET UNITYSDK_OFFSET(0xEFADCC0)

namespace RPG::Client {
namespace offsets {
struct PlanetFesMiniGameBingoFlipResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69737u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CoinNum_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsMatch_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsGameOver_k_u_BackingField = 0x21u;
    static constexpr ::std::size_t kField_m_Ratio_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_LastPos_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_DiamondNum_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_CurrentPos_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFAD8B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEFAD1D0u;
    static constexpr ::std::uintptr_t kRva_get_IsGameOver = 0xEFAD8C0u;
    static constexpr ::std::uintptr_t kRva_set_IsGameOver = 0xEFAD8D0u;
    static constexpr ::std::uintptr_t kRva_get_IsMatch = 0xEFAD8E0u;
    static constexpr ::std::uintptr_t kRva_set_IsMatch = 0xEFAD8F0u;
    static constexpr ::std::uintptr_t kRva_get_LastPos = 0xEFAD900u;
    static constexpr ::std::uintptr_t kRva_set_LastPos = 0xEFAD910u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPos = 0xEFAD920u;
    static constexpr ::std::uintptr_t kRva_set_CurrentPos = 0xEFAD930u;
    static constexpr ::std::uintptr_t kRva_get_Ratio = 0xEFAD940u;
    static constexpr ::std::uintptr_t kRva_set_Ratio = 0xEFAD950u;
    static constexpr ::std::uintptr_t kRva_get_DiamondNum = 0xEFAD960u;
    static constexpr ::std::uintptr_t kRva_set_DiamondNum = 0xEFAD970u;
    static constexpr ::std::uintptr_t kRva_get_CoinNum = 0xEFAD980u;
    static constexpr ::std::uintptr_t kRva_set_CoinNum = 0xEFAD990u;
    static constexpr ::std::uintptr_t kRva_get_CoinString = 0xEFAD9A0u;
    static constexpr ::std::uintptr_t kRva_get_OriginCoinNum = 0xEFADA20u;
    static constexpr ::std::uintptr_t kRva_get_OriginCoinString = 0xEFADB10u;
    static constexpr ::std::uintptr_t kRva_get_OriginDiamondNum = 0xEFADB90u;
    static constexpr ::std::uintptr_t kRva_get_DiamondItemID = 0xEFADBE0u;
    static constexpr ::std::uintptr_t kRva_get_DiamondIcon = 0xEFADD50u;
    static constexpr ::std::uintptr_t kRva_get_CoinItemID = 0xEFADE70u;
    static constexpr ::std::uintptr_t kRva_get_GoldIcon = 0xEFADF50u;
    static constexpr ::std::uintptr_t kRva_get_u_Module = 0xEFADCC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesMiniGameBingoFlipResult_TypeDefinitionIndex = 69737u;
#pragma pack(push, 1)
class PlanetFesMiniGameBingoFlipResult : public ::Il2CppObject {
public:
    ::System::Numerics::BigInteger m_CoinNum_k_u_BackingField; // 0x10
    ::System::Boolean m_IsMatch_k_u_BackingField; // 0x20
    ::System::Boolean m_IsGameOver_k_u_BackingField; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::UInt32 m_Ratio_k_u_BackingField; // 0x24
    ::System::UInt32 m_LastPos_k_u_BackingField; // 0x28
    ::System::UInt32 m_DiamondNum_k_u_BackingField; // 0x2C
    ::System::UInt32 m_CurrentPos_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFAD8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlanetFesMiniGameBingoFlipResult* (*)(::RPG::Client::PlanetFesMiniGameBingoData*, ::CPLFEKKNLDO*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEFAD1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlanetFesMiniGameBingoFlipResult* Create(::RPG::Client::PlanetFesMiniGameBingoData* a1, ::CPLFEKKNLDO* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesMiniGameBingoFlipResult* (*)(::RPG::Client::PlanetFesMiniGameBingoData*, ::CPLFEKKNLDO*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_IsGameOver = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGameOver { static constexpr ::std::uintptr_t rva = 0xEFAD8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGameOver"; using Fn = Fn_get_IsGameOver; };
    ::System::Boolean get_IsGameOver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_ISGAMEOVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_ISGAMEOVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsGameOver = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsGameOver { static constexpr ::std::uintptr_t rva = 0xEFAD8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsGameOver"; using Fn = Fn_set_IsGameOver; };
    ::System::Void set_IsGameOver(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_SET_ISGAMEOVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_SET_ISGAMEOVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMatch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMatch { static constexpr ::std::uintptr_t rva = 0xEFAD8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMatch"; using Fn = Fn_get_IsMatch; };
    ::System::Boolean get_IsMatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_ISMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_ISMATCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsMatch = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMatch { static constexpr ::std::uintptr_t rva = 0xEFAD8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsMatch"; using Fn = Fn_set_IsMatch; };
    ::System::Void set_IsMatch(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_SET_ISMATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_SET_ISMATCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastPos = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastPos { static constexpr ::std::uintptr_t rva = 0xEFAD900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastPos"; using Fn = Fn_get_LastPos; };
    ::System::UInt32 get_LastPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_LASTPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_LASTPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastPos = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastPos { static constexpr ::std::uintptr_t rva = 0xEFAD910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastPos"; using Fn = Fn_set_LastPos; };
    ::System::Void set_LastPos(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_SET_LASTPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_SET_LASTPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentPos = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPos { static constexpr ::std::uintptr_t rva = 0xEFAD920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPos"; using Fn = Fn_get_CurrentPos; };
    ::System::UInt32 get_CurrentPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_CURRENTPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_CURRENTPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentPos = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentPos { static constexpr ::std::uintptr_t rva = 0xEFAD930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentPos"; using Fn = Fn_set_CurrentPos; };
    ::System::Void set_CurrentPos(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_SET_CURRENTPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_SET_CURRENTPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Ratio = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ratio { static constexpr ::std::uintptr_t rva = 0xEFAD940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Ratio"; using Fn = Fn_get_Ratio; };
    ::System::UInt32 get_Ratio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_RATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_RATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Ratio = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Ratio { static constexpr ::std::uintptr_t rva = 0xEFAD950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Ratio"; using Fn = Fn_set_Ratio; };
    ::System::Void set_Ratio(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_SET_RATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_SET_RATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DiamondNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiamondNum { static constexpr ::std::uintptr_t rva = 0xEFAD960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiamondNum"; using Fn = Fn_get_DiamondNum; };
    ::System::UInt32 get_DiamondNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_DIAMONDNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_DIAMONDNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DiamondNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DiamondNum { static constexpr ::std::uintptr_t rva = 0xEFAD970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DiamondNum"; using Fn = Fn_set_DiamondNum; };
    ::System::Void set_DiamondNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_SET_DIAMONDNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_SET_DIAMONDNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CoinNum = ::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinNum { static constexpr ::std::uintptr_t rva = 0xEFAD980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinNum"; using Fn = Fn_get_CoinNum; };
    ::System::Numerics::BigInteger get_CoinNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_COINNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_COINNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CoinNum = ::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*);
    struct Hook_set_CoinNum { static constexpr ::std::uintptr_t rva = 0xEFAD990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoinNum"; using Fn = Fn_set_CoinNum; };
    ::System::Void set_CoinNum(::System::Numerics::BigInteger a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_SET_COINNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_SET_COINNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CoinString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinString { static constexpr ::std::uintptr_t rva = 0xEFAD9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinString"; using Fn = Fn_get_CoinString; };
    ::System::String* get_CoinString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_COINSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_COINSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OriginCoinNum = ::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginCoinNum { static constexpr ::std::uintptr_t rva = 0xEFADA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginCoinNum"; using Fn = Fn_get_OriginCoinNum; };
    ::System::Numerics::BigInteger get_OriginCoinNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_ORIGINCOINNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_ORIGINCOINNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OriginCoinString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginCoinString { static constexpr ::std::uintptr_t rva = 0xEFADB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginCoinString"; using Fn = Fn_get_OriginCoinString; };
    ::System::String* get_OriginCoinString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_ORIGINCOINSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_ORIGINCOINSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OriginDiamondNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginDiamondNum { static constexpr ::std::uintptr_t rva = 0xEFADB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginDiamondNum"; using Fn = Fn_get_OriginDiamondNum; };
    ::System::UInt32 get_OriginDiamondNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_ORIGINDIAMONDNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_ORIGINDIAMONDNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiamondItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiamondItemID { static constexpr ::std::uintptr_t rva = 0xEFADBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiamondItemID"; using Fn = Fn_get_DiamondItemID; };
    ::System::UInt32 get_DiamondItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_DIAMONDITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_DIAMONDITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiamondIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiamondIcon { static constexpr ::std::uintptr_t rva = 0xEFADD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiamondIcon"; using Fn = Fn_get_DiamondIcon; };
    ::System::String* get_DiamondIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_DIAMONDICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_DIAMONDICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CoinItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinItemID { static constexpr ::std::uintptr_t rva = 0xEFADE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinItemID"; using Fn = Fn_get_CoinItemID; };
    ::System::UInt32 get_CoinItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_COINITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_COINITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GoldIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoldIcon { static constexpr ::std::uintptr_t rva = 0xEFADF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoldIcon"; using Fn = Fn_get_GoldIcon; };
    ::System::String* get_GoldIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_GOLDICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_GOLDICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Module = ::RPG::Client::PlanetFesModule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Module { static constexpr ::std::uintptr_t rva = 0xEFADCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Module"; using Fn = Fn_get_u_Module; };
    ::RPG::Client::PlanetFesModule* get_u_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGOFLIPRESULT_GET_MODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesMiniGameBingoFlipResult) == 0x38, "PlanetFesMiniGameBingoFlipResult size mismatch");
static_assert(offsetof(PlanetFesMiniGameBingoFlipResult, m_CoinNum_k_u_BackingField) == 0x10, "PlanetFesMiniGameBingoFlipResult.m_CoinNum_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesMiniGameBingoFlipResult, m_IsMatch_k_u_BackingField) == 0x20, "PlanetFesMiniGameBingoFlipResult.m_IsMatch_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesMiniGameBingoFlipResult, m_IsGameOver_k_u_BackingField) == 0x21, "PlanetFesMiniGameBingoFlipResult.m_IsGameOver_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesMiniGameBingoFlipResult, m_Ratio_k_u_BackingField) == 0x24, "PlanetFesMiniGameBingoFlipResult.m_Ratio_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesMiniGameBingoFlipResult, m_LastPos_k_u_BackingField) == 0x28, "PlanetFesMiniGameBingoFlipResult.m_LastPos_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesMiniGameBingoFlipResult, m_DiamondNum_k_u_BackingField) == 0x2C, "PlanetFesMiniGameBingoFlipResult.m_DiamondNum_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesMiniGameBingoFlipResult, m_CurrentPos_k_u_BackingField) == 0x30, "PlanetFesMiniGameBingoFlipResult.m_CurrentPos_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

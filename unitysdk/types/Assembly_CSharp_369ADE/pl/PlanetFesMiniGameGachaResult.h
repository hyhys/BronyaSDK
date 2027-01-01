#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Numerics_E3728E/BigInteger.h"

#define RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xEFAE2D0)
#define RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_CREATE_OFFSET UNITYSDK_OFFSET(0xEFAE220)
#define RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_CREATEFAKENORMALREWARD_OFFSET UNITYSDK_OFFSET(0xEFAE2E0)
#define RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_CREATEFAKERATIOREWARD_OFFSET UNITYSDK_OFFSET(0xEFAE480)
#define RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_CREATEFAKEBIGREWARD_OFFSET UNITYSDK_OFFSET(0xEFAE620)
#define RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_CREATEFAKEBIGRATIOREWARD_OFFSET UNITYSDK_OFFSET(0xEFAE7C0)
#define RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GETISBIGREWARD_OFFSET UNITYSDK_OFFSET(0xEFAE960)
#define RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_DIAMONDNUM_OFFSET UNITYSDK_OFFSET(0xEFAEA20)
#define RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_SET_DIAMONDNUM_OFFSET UNITYSDK_OFFSET(0xEFAEA30)
#define RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_COINNUM_OFFSET UNITYSDK_OFFSET(0xEFAEA40)
#define RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_SET_COINNUM_OFFSET UNITYSDK_OFFSET(0xEFAEA50)
#define RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_ROLLIDS_OFFSET UNITYSDK_OFFSET(0xEFAEA60)
#define RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_SET_ROLLIDS_OFFSET UNITYSDK_OFFSET(0xEFAEA70)
#define RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_RATIO_OFFSET UNITYSDK_OFFSET(0xEFAEA80)
#define RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_SET_RATIO_OFFSET UNITYSDK_OFFSET(0xEFAEA90)
#define RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_COINSTRING_OFFSET UNITYSDK_OFFSET(0xEFAEAA0)
#define RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_ORIGINCOINNUM_OFFSET UNITYSDK_OFFSET(0xEFAEB20)
#define RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_ORIGINCOINSTRING_OFFSET UNITYSDK_OFFSET(0xEFAEC10)
#define RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_ORIGINDIAMONDNUM_OFFSET UNITYSDK_OFFSET(0xEFAEC90)
#define RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_DIAMONDITEMID_OFFSET UNITYSDK_OFFSET(0xEFAECE0)
#define RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_DIAMONDICON_OFFSET UNITYSDK_OFFSET(0xEFAEE50)
#define RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_COINITEMID_OFFSET UNITYSDK_OFFSET(0xEFAEF80)
#define RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_GOLDICON_OFFSET UNITYSDK_OFFSET(0xEFAF060)
#define RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_MODULE_OFFSET UNITYSDK_OFFSET(0xEFAEDC0)

namespace RPG::Client {
namespace offsets {
struct PlanetFesMiniGameGachaResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69741u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CoinNum_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RollIDs_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DiamondNum_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Ratio_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFAE2D0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEFAE220u;
    static constexpr ::std::uintptr_t kRva_CreateFakeNormalReward = 0xEFAE2E0u;
    static constexpr ::std::uintptr_t kRva_CreateFakeRatioReward = 0xEFAE480u;
    static constexpr ::std::uintptr_t kRva_CreateFakeBigReward = 0xEFAE620u;
    static constexpr ::std::uintptr_t kRva_CreateFakeBigRatioReward = 0xEFAE7C0u;
    static constexpr ::std::uintptr_t kRva_GetIsBigReward = 0xEFAE960u;
    static constexpr ::std::uintptr_t kRva_get_DiamondNum = 0xEFAEA20u;
    static constexpr ::std::uintptr_t kRva_set_DiamondNum = 0xEFAEA30u;
    static constexpr ::std::uintptr_t kRva_get_CoinNum = 0xEFAEA40u;
    static constexpr ::std::uintptr_t kRva_set_CoinNum = 0xEFAEA50u;
    static constexpr ::std::uintptr_t kRva_get_RollIDs = 0xEFAEA60u;
    static constexpr ::std::uintptr_t kRva_set_RollIDs = 0xEFAEA70u;
    static constexpr ::std::uintptr_t kRva_get_Ratio = 0xEFAEA80u;
    static constexpr ::std::uintptr_t kRva_set_Ratio = 0xEFAEA90u;
    static constexpr ::std::uintptr_t kRva_get_CoinString = 0xEFAEAA0u;
    static constexpr ::std::uintptr_t kRva_get_OriginCoinNum = 0xEFAEB20u;
    static constexpr ::std::uintptr_t kRva_get_OriginCoinString = 0xEFAEC10u;
    static constexpr ::std::uintptr_t kRva_get_OriginDiamondNum = 0xEFAEC90u;
    static constexpr ::std::uintptr_t kRva_get_DiamondItemID = 0xEFAECE0u;
    static constexpr ::std::uintptr_t kRva_get_DiamondIcon = 0xEFAEE50u;
    static constexpr ::std::uintptr_t kRva_get_CoinItemID = 0xEFAEF80u;
    static constexpr ::std::uintptr_t kRva_get_GoldIcon = 0xEFAF060u;
    static constexpr ::std::uintptr_t kRva_get_u_Module = 0xEFAEDC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesMiniGameGachaResult_TypeDefinitionIndex = 69741u;
#pragma pack(push, 1)
class PlanetFesMiniGameGachaResult : public ::Il2CppObject {
public:
    ::System::Numerics::BigInteger m_CoinNum_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_RollIDs_k_u_BackingField; // 0x20
    ::System::UInt32 m_DiamondNum_k_u_BackingField; // 0x28
    ::System::UInt32 m_Ratio_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFAE2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlanetFesMiniGameGachaResult* (*)(::System::Numerics::BigInteger, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEFAE220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlanetFesMiniGameGachaResult* Create(::System::Numerics::BigInteger a1, ::System::UInt32 a2, ::Il2CppList<::System::UInt32>* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesMiniGameGachaResult* (*)(::System::Numerics::BigInteger, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateFakeNormalReward = ::RPG::Client::PlanetFesMiniGameGachaResult* (*)(const ::MethodInfo*);
    struct Hook_CreateFakeNormalReward { static constexpr ::std::uintptr_t rva = 0xEFAE2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFakeNormalReward"; using Fn = Fn_CreateFakeNormalReward; };
    static ::RPG::Client::PlanetFesMiniGameGachaResult* CreateFakeNormalReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_CREATEFAKENORMALREWARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesMiniGameGachaResult* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_CREATEFAKENORMALREWARD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateFakeRatioReward = ::RPG::Client::PlanetFesMiniGameGachaResult* (*)(const ::MethodInfo*);
    struct Hook_CreateFakeRatioReward { static constexpr ::std::uintptr_t rva = 0xEFAE480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFakeRatioReward"; using Fn = Fn_CreateFakeRatioReward; };
    static ::RPG::Client::PlanetFesMiniGameGachaResult* CreateFakeRatioReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_CREATEFAKERATIOREWARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesMiniGameGachaResult* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_CREATEFAKERATIOREWARD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateFakeBigReward = ::RPG::Client::PlanetFesMiniGameGachaResult* (*)(const ::MethodInfo*);
    struct Hook_CreateFakeBigReward { static constexpr ::std::uintptr_t rva = 0xEFAE620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFakeBigReward"; using Fn = Fn_CreateFakeBigReward; };
    static ::RPG::Client::PlanetFesMiniGameGachaResult* CreateFakeBigReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_CREATEFAKEBIGREWARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesMiniGameGachaResult* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_CREATEFAKEBIGREWARD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateFakeBigRatioReward = ::RPG::Client::PlanetFesMiniGameGachaResult* (*)(const ::MethodInfo*);
    struct Hook_CreateFakeBigRatioReward { static constexpr ::std::uintptr_t rva = 0xEFAE7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFakeBigRatioReward"; using Fn = Fn_CreateFakeBigRatioReward; };
    static ::RPG::Client::PlanetFesMiniGameGachaResult* CreateFakeBigRatioReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_CREATEFAKEBIGRATIOREWARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesMiniGameGachaResult* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_CREATEFAKEBIGRATIOREWARD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetIsBigReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetIsBigReward { static constexpr ::std::uintptr_t rva = 0xEFAE960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsBigReward"; using Fn = Fn_GetIsBigReward; };
    ::System::Boolean GetIsBigReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GETISBIGREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GETISBIGREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiamondNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiamondNum { static constexpr ::std::uintptr_t rva = 0xEFAEA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiamondNum"; using Fn = Fn_get_DiamondNum; };
    ::System::UInt32 get_DiamondNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_DIAMONDNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_DIAMONDNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DiamondNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DiamondNum { static constexpr ::std::uintptr_t rva = 0xEFAEA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DiamondNum"; using Fn = Fn_set_DiamondNum; };
    ::System::Void set_DiamondNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_SET_DIAMONDNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_SET_DIAMONDNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CoinNum = ::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinNum { static constexpr ::std::uintptr_t rva = 0xEFAEA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinNum"; using Fn = Fn_get_CoinNum; };
    ::System::Numerics::BigInteger get_CoinNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_COINNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_COINNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CoinNum = ::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*);
    struct Hook_set_CoinNum { static constexpr ::std::uintptr_t rva = 0xEFAEA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoinNum"; using Fn = Fn_set_CoinNum; };
    ::System::Void set_CoinNum(::System::Numerics::BigInteger a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_SET_COINNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_SET_COINNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RollIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RollIDs { static constexpr ::std::uintptr_t rva = 0xEFAEA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RollIDs"; using Fn = Fn_get_RollIDs; };
    ::Il2CppList<::System::UInt32>* get_RollIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_ROLLIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_ROLLIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RollIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_RollIDs { static constexpr ::std::uintptr_t rva = 0xEFAEA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RollIDs"; using Fn = Fn_set_RollIDs; };
    ::System::Void set_RollIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_SET_ROLLIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_SET_ROLLIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Ratio = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ratio { static constexpr ::std::uintptr_t rva = 0xEFAEA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Ratio"; using Fn = Fn_get_Ratio; };
    ::System::UInt32 get_Ratio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_RATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_RATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Ratio = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Ratio { static constexpr ::std::uintptr_t rva = 0xEFAEA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Ratio"; using Fn = Fn_set_Ratio; };
    ::System::Void set_Ratio(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_SET_RATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_SET_RATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CoinString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinString { static constexpr ::std::uintptr_t rva = 0xEFAEAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinString"; using Fn = Fn_get_CoinString; };
    ::System::String* get_CoinString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_COINSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_COINSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OriginCoinNum = ::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginCoinNum { static constexpr ::std::uintptr_t rva = 0xEFAEB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginCoinNum"; using Fn = Fn_get_OriginCoinNum; };
    ::System::Numerics::BigInteger get_OriginCoinNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_ORIGINCOINNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_ORIGINCOINNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OriginCoinString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginCoinString { static constexpr ::std::uintptr_t rva = 0xEFAEC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginCoinString"; using Fn = Fn_get_OriginCoinString; };
    ::System::String* get_OriginCoinString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_ORIGINCOINSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_ORIGINCOINSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OriginDiamondNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginDiamondNum { static constexpr ::std::uintptr_t rva = 0xEFAEC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginDiamondNum"; using Fn = Fn_get_OriginDiamondNum; };
    ::System::UInt32 get_OriginDiamondNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_ORIGINDIAMONDNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_ORIGINDIAMONDNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiamondItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiamondItemID { static constexpr ::std::uintptr_t rva = 0xEFAECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiamondItemID"; using Fn = Fn_get_DiamondItemID; };
    ::System::UInt32 get_DiamondItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_DIAMONDITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_DIAMONDITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiamondIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiamondIcon { static constexpr ::std::uintptr_t rva = 0xEFAEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiamondIcon"; using Fn = Fn_get_DiamondIcon; };
    ::System::String* get_DiamondIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_DIAMONDICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_DIAMONDICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CoinItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinItemID { static constexpr ::std::uintptr_t rva = 0xEFAEF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinItemID"; using Fn = Fn_get_CoinItemID; };
    ::System::UInt32 get_CoinItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_COINITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_COINITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GoldIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoldIcon { static constexpr ::std::uintptr_t rva = 0xEFAF060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoldIcon"; using Fn = Fn_get_GoldIcon; };
    ::System::String* get_GoldIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_GOLDICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_GOLDICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Module = ::RPG::Client::PlanetFesModule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Module { static constexpr ::std::uintptr_t rva = 0xEFAEDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Module"; using Fn = Fn_get_u_Module; };
    ::RPG::Client::PlanetFesModule* get_u_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEGACHARESULT_GET_MODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesMiniGameGachaResult) == 0x30, "PlanetFesMiniGameGachaResult size mismatch");
static_assert(offsetof(PlanetFesMiniGameGachaResult, m_CoinNum_k_u_BackingField) == 0x10, "PlanetFesMiniGameGachaResult.m_CoinNum_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesMiniGameGachaResult, m_RollIDs_k_u_BackingField) == 0x20, "PlanetFesMiniGameGachaResult.m_RollIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesMiniGameGachaResult, m_DiamondNum_k_u_BackingField) == 0x28, "PlanetFesMiniGameGachaResult.m_DiamondNum_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesMiniGameGachaResult, m_Ratio_k_u_BackingField) == 0x2C, "PlanetFesMiniGameGachaResult.m_Ratio_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

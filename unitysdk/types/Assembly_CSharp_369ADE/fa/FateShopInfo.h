#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATESHOPINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE2DDDC0)
#define RPG_CLIENT_FATESHOPINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xE2DDDD0)
#define RPG_CLIENT_FATESHOPINFO_SYNCUPDATESHOP_OFFSET UNITYSDK_OFFSET(0xE2DE020)
#define RPG_CLIENT_FATESHOPINFO_SYNCCOIN_OFFSET UNITYSDK_OFFSET(0xE2DE0F0)
#define RPG_CLIENT_FATESHOPINFO_SYNCREFRESHGOODS_OFFSET UNITYSDK_OFFSET(0xE2DE1B0)
#define RPG_CLIENT_FATESHOPINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE2DE2A0)
#define RPG_CLIENT_FATESHOPINFO_REFRESHSHOPBASEINFO_OFFSET UNITYSDK_OFFSET(0xE2DDF90)
#define RPG_CLIENT_FATESHOPINFO_REFRESHCOIN_OFFSET UNITYSDK_OFFSET(0xE2DE160)
#define RPG_CLIENT_FATESHOPINFO_REFRESHINCOMESTAT_OFFSET UNITYSDK_OFFSET(0xE2DE350)
#define RPG_CLIENT_FATESHOPINFO_GET_COIN_OFFSET UNITYSDK_OFFSET(0xE2DE5B0)
#define RPG_CLIENT_FATESHOPINFO_SET_COIN_OFFSET UNITYSDK_OFFSET(0xE2DE5C0)
#define RPG_CLIENT_FATESHOPINFO_GET_COININCOMESTATDICT_OFFSET UNITYSDK_OFFSET(0xE2DE4D0)
#define RPG_CLIENT_FATESHOPINFO_GET_BUFFSHOPDATA_OFFSET UNITYSDK_OFFSET(0xE2DDF10)

namespace RPG::Client {
namespace offsets {
struct FateShopInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66759u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BuffShopData = 0x10u;
    static constexpr ::std::size_t kField_m_CoinIncomeStatDict = 0x18u;
    static constexpr ::std::size_t kField_m_Coin_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2DDDC0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE2DDDD0u;
    static constexpr ::std::uintptr_t kRva_SyncUpdateShop = 0xE2DE020u;
    static constexpr ::std::uintptr_t kRva_SyncCoin = 0xE2DE0F0u;
    static constexpr ::std::uintptr_t kRva_SyncRefreshGoods = 0xE2DE1B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE2DE2A0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshShopBaseInfo = 0xE2DDF90u;
    static constexpr ::std::uintptr_t kRva_m_RefreshCoin = 0xE2DE160u;
    static constexpr ::std::uintptr_t kRva_m_RefreshIncomeStat = 0xE2DE350u;
    static constexpr ::std::uintptr_t kRva_get_Coin = 0xE2DE5B0u;
    static constexpr ::std::uintptr_t kRva_set_Coin = 0xE2DE5C0u;
    static constexpr ::std::uintptr_t kRva_get_CoinIncomeStatDict = 0xE2DE4D0u;
    static constexpr ::std::uintptr_t kRva_get_BuffShopData = 0xE2DDF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateShopInfo_TypeDefinitionIndex = 66759u;
#pragma pack(push, 1)
class FateShopInfo : public ::Il2CppObject {
public:
    ::RPG::Client::FateBuffShopData* m_BuffShopData; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::FateCoinIncomeType, ::System::UInt32>* m_CoinIncomeStatDict; // 0x18
    ::System::UInt32 m_Coin_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2DDDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESHOPINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESHOPINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::JIMNPPNNHEL*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE2DDDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::JIMNPPNNHEL* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESHOPINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JIMNPPNNHEL*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESHOPINFO_SYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncUpdateShop = ::System::Void (*)(void*, ::JIMNPPNNHEL*, const ::MethodInfo*);
    struct Hook_SyncUpdateShop { static constexpr ::std::uintptr_t rva = 0xE2DE020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncUpdateShop"; using Fn = Fn_SyncUpdateShop; };
    ::System::Void SyncUpdateShop(::JIMNPPNNHEL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESHOPINFO_SYNCUPDATESHOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JIMNPPNNHEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESHOPINFO_SYNCUPDATESHOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncCoin { static constexpr ::std::uintptr_t rva = 0xE2DE0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncCoin"; using Fn = Fn_SyncCoin; };
    ::System::Void SyncCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESHOPINFO_SYNCCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESHOPINFO_SYNCCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncRefreshGoods = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncRefreshGoods { static constexpr ::std::uintptr_t rva = 0xE2DE1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncRefreshGoods"; using Fn = Fn_SyncRefreshGoods; };
    ::System::Void SyncRefreshGoods(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESHOPINFO_SYNCREFRESHGOODS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESHOPINFO_SYNCREFRESHGOODS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE2DE2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESHOPINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESHOPINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshShopBaseInfo = ::System::Void (*)(void*, ::JIMNPPNNHEL*, const ::MethodInfo*);
    struct Hook_m_RefreshShopBaseInfo { static constexpr ::std::uintptr_t rva = 0xE2DDF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshShopBaseInfo"; using Fn = Fn_m_RefreshShopBaseInfo; };
    ::System::Void m_RefreshShopBaseInfo(::JIMNPPNNHEL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESHOPINFO_REFRESHSHOPBASEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JIMNPPNNHEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESHOPINFO_REFRESHSHOPBASEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RefreshCoin { static constexpr ::std::uintptr_t rva = 0xE2DE160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshCoin"; using Fn = Fn_m_RefreshCoin; };
    ::System::Void m_RefreshCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESHOPINFO_REFRESHCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESHOPINFO_REFRESHCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshIncomeStat = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshIncomeStat { static constexpr ::std::uintptr_t rva = 0xE2DE350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshIncomeStat"; using Fn = Fn_m_RefreshIncomeStat; };
    ::System::Void m_RefreshIncomeStat(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESHOPINFO_REFRESHINCOMESTAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESHOPINFO_REFRESHINCOMESTAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Coin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Coin { static constexpr ::std::uintptr_t rva = 0xE2DE5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Coin"; using Fn = Fn_get_Coin; };
    ::System::UInt32 get_Coin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESHOPINFO_GET_COIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESHOPINFO_GET_COIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Coin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Coin { static constexpr ::std::uintptr_t rva = 0xE2DE5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Coin"; using Fn = Fn_set_Coin; };
    ::System::Void set_Coin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESHOPINFO_SET_COIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESHOPINFO_SET_COIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CoinIncomeStatDict = ::Il2CppDictionary<::RPG::GameCore::FateCoinIncomeType, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinIncomeStatDict { static constexpr ::std::uintptr_t rva = 0xE2DE4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinIncomeStatDict"; using Fn = Fn_get_CoinIncomeStatDict; };
    ::Il2CppDictionary<::RPG::GameCore::FateCoinIncomeType, ::System::UInt32>* get_CoinIncomeStatDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESHOPINFO_GET_COININCOMESTATDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::FateCoinIncomeType, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESHOPINFO_GET_COININCOMESTATDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffShopData = ::RPG::Client::FateBuffShopData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffShopData { static constexpr ::std::uintptr_t rva = 0xE2DDF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffShopData"; using Fn = Fn_get_BuffShopData; };
    ::RPG::Client::FateBuffShopData* get_BuffShopData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESHOPINFO_GET_BUFFSHOPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateBuffShopData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESHOPINFO_GET_BUFFSHOPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateShopInfo) == 0x28, "FateShopInfo size mismatch");
static_assert(offsetof(FateShopInfo, m_BuffShopData) == 0x10, "FateShopInfo.m_BuffShopData offset mismatch");
static_assert(offsetof(FateShopInfo, m_CoinIncomeStatDict) == 0x18, "FateShopInfo.m_CoinIncomeStatDict offset mismatch");
static_assert(offsetof(FateShopInfo, m_Coin_k_u_BackingField) == 0x20, "FateShopInfo.m_Coin_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

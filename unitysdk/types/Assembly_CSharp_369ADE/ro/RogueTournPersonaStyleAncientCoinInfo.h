#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF4598B0)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_CREATE_OFFSET UNITYSDK_OFFSET(0xF459830)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_ISANCIENTCOINSTYLE_OFFSET UNITYSDK_OFFSET(0xF459A50)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_ISANCIENTCOINAVAILABLE_OFFSET UNITYSDK_OFFSET(0xF459B20)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_REFRESH_OFFSET UNITYSDK_OFFSET(0xF459B70)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_REFRESH_OFFSET_2 UNITYSDK_OFFSET(0xF4598C0)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_TRYGETANCIENTCOINMODIFIER_OFFSET UNITYSDK_OFFSET(0xF459BC0)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GETPRICE_OFFSET UNITYSDK_OFFSET(0xF45A130)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GETINCREASERATE_OFFSET UNITYSDK_OFFSET(0xF45A530)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GET_OWNANCIENTCOIN_OFFSET UNITYSDK_OFFSET(0xF45AA40)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_SET_OWNANCIENTCOIN_OFFSET UNITYSDK_OFFSET(0xF45AA50)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GET_OWNCOIN_OFFSET UNITYSDK_OFFSET(0xF45AA60)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GET_CURPRICE_OFFSET UNITYSDK_OFFSET(0xF45AB40)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_SET_CURPRICE_OFFSET UNITYSDK_OFFSET(0xF45AB50)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GET_CURBUYPRICE_OFFSET UNITYSDK_OFFSET(0xF45AB60)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_SET_CURBUYPRICE_OFFSET UNITYSDK_OFFSET(0xF45AB70)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GET_CURSELLPRICE_OFFSET UNITYSDK_OFFSET(0xF45AB80)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_SET_CURSELLPRICE_OFFSET UNITYSDK_OFFSET(0xF45AB90)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GET_HISTORYPRICES_OFFSET UNITYSDK_OFFSET(0xF45ABA0)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_SET_HISTORYPRICES_OFFSET UNITYSDK_OFFSET(0xF45ABB0)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GET_TOTALBUYCOST_OFFSET UNITYSDK_OFFSET(0xF45ABC0)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_SET_TOTALBUYCOST_OFFSET UNITYSDK_OFFSET(0xF45ABD0)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GET_TOTALSELLREVENUE_OFFSET UNITYSDK_OFFSET(0xF45ABE0)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_SET_TOTALSELLREVENUE_OFFSET UNITYSDK_OFFSET(0xF45ABF0)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GET_INCREASERATE_OFFSET UNITYSDK_OFFSET(0xF45AC00)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_SET_INCREASERATE_OFFSET UNITYSDK_OFFSET(0xF45AC10)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GET_INCREASERATEPERCENTSTR_OFFSET UNITYSDK_OFFSET(0xF45AC20)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_SET_INCREASERATEPERCENTSTR_OFFSET UNITYSDK_OFFSET(0xF45AC30)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GET_PROFITLOSSNUM_OFFSET UNITYSDK_OFFSET(0xF45AC40)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_SET_PROFITLOSSNUM_OFFSET UNITYSDK_OFFSET(0xF45AC50)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaStyleAncientCoinInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70896u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HistoryPrices_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IncreaseRatePercentStr_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IncreaseRate_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OwnAncientCoin_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_CurSellPrice_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CurPrice_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_TotalBuyCost_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ProfitLossNum_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_TotalSellRevenue_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_CurBuyPrice_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4598B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF459830u;
    static constexpr ::std::uintptr_t kRva_IsAncientCoinStyle = 0xF459A50u;
    static constexpr ::std::uintptr_t kRva_IsAncientCoinAvailable = 0xF459B20u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xF459B70u;
    static constexpr ::std::uintptr_t kRva_m_Refresh = 0xF4598C0u;
    static constexpr ::std::uintptr_t kRva_m_TryGetAncientCoinModifier = 0xF459BC0u;
    static constexpr ::std::uintptr_t kRva_m_GetPrice = 0xF45A130u;
    static constexpr ::std::uintptr_t kRva_m_GetIncreaseRate = 0xF45A530u;
    static constexpr ::std::uintptr_t kRva_get_OwnAncientCoin = 0xF45AA40u;
    static constexpr ::std::uintptr_t kRva_set_OwnAncientCoin = 0xF45AA50u;
    static constexpr ::std::uintptr_t kRva_get_OwnCoin = 0xF45AA60u;
    static constexpr ::std::uintptr_t kRva_get_CurPrice = 0xF45AB40u;
    static constexpr ::std::uintptr_t kRva_set_CurPrice = 0xF45AB50u;
    static constexpr ::std::uintptr_t kRva_get_CurBuyPrice = 0xF45AB60u;
    static constexpr ::std::uintptr_t kRva_set_CurBuyPrice = 0xF45AB70u;
    static constexpr ::std::uintptr_t kRva_get_CurSellPrice = 0xF45AB80u;
    static constexpr ::std::uintptr_t kRva_set_CurSellPrice = 0xF45AB90u;
    static constexpr ::std::uintptr_t kRva_get_HistoryPrices = 0xF45ABA0u;
    static constexpr ::std::uintptr_t kRva_set_HistoryPrices = 0xF45ABB0u;
    static constexpr ::std::uintptr_t kRva_get_TotalBuyCost = 0xF45ABC0u;
    static constexpr ::std::uintptr_t kRva_set_TotalBuyCost = 0xF45ABD0u;
    static constexpr ::std::uintptr_t kRva_get_TotalSellRevenue = 0xF45ABE0u;
    static constexpr ::std::uintptr_t kRva_set_TotalSellRevenue = 0xF45ABF0u;
    static constexpr ::std::uintptr_t kRva_get_IncreaseRate = 0xF45AC00u;
    static constexpr ::std::uintptr_t kRva_set_IncreaseRate = 0xF45AC10u;
    static constexpr ::std::uintptr_t kRva_get_IncreaseRatePercentStr = 0xF45AC20u;
    static constexpr ::std::uintptr_t kRva_set_IncreaseRatePercentStr = 0xF45AC30u;
    static constexpr ::std::uintptr_t kRva_get_ProfitLossNum = 0xF45AC40u;
    static constexpr ::std::uintptr_t kRva_set_ProfitLossNum = 0xF45AC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaStyleAncientCoinInfo_TypeDefinitionIndex = 70896u;
#pragma pack(push, 1)
class RogueTournPersonaStyleAncientCoinInfo : public ::Il2CppObject {
public:
    ::Il2CppObject* m_HistoryPrices_k_u_BackingField; // 0x10
    ::System::String* m_IncreaseRatePercentStr_k_u_BackingField; // 0x18
    ::System::Single m_IncreaseRate_k_u_BackingField; // 0x20
    ::System::UInt32 m_OwnAncientCoin_k_u_BackingField; // 0x24
    ::System::UInt32 m_CurSellPrice_k_u_BackingField; // 0x28
    ::System::UInt32 m_CurPrice_k_u_BackingField; // 0x2C
    ::System::UInt32 m_TotalBuyCost_k_u_BackingField; // 0x30
    ::System::Int32 m_ProfitLossNum_k_u_BackingField; // 0x34
    ::System::UInt32 m_TotalSellRevenue_k_u_BackingField; // 0x38
    ::System::UInt32 m_CurBuyPrice_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4598B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTournPersonaStyleAncientCoinInfo* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF459830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournPersonaStyleAncientCoinInfo* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaStyleAncientCoinInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsAncientCoinStyle = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsAncientCoinStyle { static constexpr ::std::uintptr_t rva = 0xF459A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAncientCoinStyle"; using Fn = Fn_IsAncientCoinStyle; };
    static ::System::Boolean IsAncientCoinStyle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_ISANCIENTCOINSTYLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_ISANCIENTCOINSTYLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsAncientCoinAvailable = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsAncientCoinAvailable { static constexpr ::std::uintptr_t rva = 0xF459B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAncientCoinAvailable"; using Fn = Fn_IsAncientCoinAvailable; };
    static ::System::Boolean IsAncientCoinAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_ISANCIENTCOINAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_ISANCIENTCOINAVAILABLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xF459B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Refresh { static constexpr ::std::uintptr_t rva = 0xF4598C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Refresh"; using Fn = Fn_m_Refresh; };
    ::System::Void m_Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_REFRESH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_REFRESH_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryGetAncientCoinModifier = ::RPG::Client::IRogueTournPersonaStyleAncientCoinModifier* (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryGetAncientCoinModifier { static constexpr ::std::uintptr_t rva = 0xF459BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetAncientCoinModifier"; using Fn = Fn_m_TryGetAncientCoinModifier; };
    ::RPG::Client::IRogueTournPersonaStyleAncientCoinModifier* m_TryGetAncientCoinModifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_TRYGETANCIENTCOINMODIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournPersonaStyleAncientCoinModifier* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_TRYGETANCIENTCOINMODIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPrice = ::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetPrice { static constexpr ::std::uintptr_t rva = 0xF45A130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPrice"; using Fn = Fn_m_GetPrice; };
    ::System::UInt32 m_GetPrice(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GETPRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GETPRICE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetIncreaseRate = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetIncreaseRate { static constexpr ::std::uintptr_t rva = 0xF45A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetIncreaseRate"; using Fn = Fn_m_GetIncreaseRate; };
    ::System::Single m_GetIncreaseRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GETINCREASERATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GETINCREASERATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnAncientCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnAncientCoin { static constexpr ::std::uintptr_t rva = 0xF45AA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnAncientCoin"; using Fn = Fn_get_OwnAncientCoin; };
    ::System::UInt32 get_OwnAncientCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GET_OWNANCIENTCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GET_OWNANCIENTCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnAncientCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OwnAncientCoin { static constexpr ::std::uintptr_t rva = 0xF45AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnAncientCoin"; using Fn = Fn_set_OwnAncientCoin; };
    ::System::Void set_OwnAncientCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_SET_OWNANCIENTCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_SET_OWNANCIENTCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnCoin { static constexpr ::std::uintptr_t rva = 0xF45AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnCoin"; using Fn = Fn_get_OwnCoin; };
    ::System::UInt32 get_OwnCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GET_OWNCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GET_OWNCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurPrice = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurPrice { static constexpr ::std::uintptr_t rva = 0xF45AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurPrice"; using Fn = Fn_get_CurPrice; };
    ::System::UInt32 get_CurPrice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GET_CURPRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GET_CURPRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurPrice = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurPrice { static constexpr ::std::uintptr_t rva = 0xF45AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurPrice"; using Fn = Fn_set_CurPrice; };
    ::System::Void set_CurPrice(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_SET_CURPRICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_SET_CURPRICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurBuyPrice = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurBuyPrice { static constexpr ::std::uintptr_t rva = 0xF45AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurBuyPrice"; using Fn = Fn_get_CurBuyPrice; };
    ::System::UInt32 get_CurBuyPrice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GET_CURBUYPRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GET_CURBUYPRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurBuyPrice = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurBuyPrice { static constexpr ::std::uintptr_t rva = 0xF45AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurBuyPrice"; using Fn = Fn_set_CurBuyPrice; };
    ::System::Void set_CurBuyPrice(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_SET_CURBUYPRICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_SET_CURBUYPRICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurSellPrice = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurSellPrice { static constexpr ::std::uintptr_t rva = 0xF45AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurSellPrice"; using Fn = Fn_get_CurSellPrice; };
    ::System::UInt32 get_CurSellPrice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GET_CURSELLPRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GET_CURSELLPRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurSellPrice = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurSellPrice { static constexpr ::std::uintptr_t rva = 0xF45AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurSellPrice"; using Fn = Fn_set_CurSellPrice; };
    ::System::Void set_CurSellPrice(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_SET_CURSELLPRICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_SET_CURSELLPRICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HistoryPrices = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HistoryPrices { static constexpr ::std::uintptr_t rva = 0xF45ABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HistoryPrices"; using Fn = Fn_get_HistoryPrices; };
    ::Il2CppObject* get_HistoryPrices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GET_HISTORYPRICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GET_HISTORYPRICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HistoryPrices = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_HistoryPrices { static constexpr ::std::uintptr_t rva = 0xF45ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HistoryPrices"; using Fn = Fn_set_HistoryPrices; };
    ::System::Void set_HistoryPrices(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_SET_HISTORYPRICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_SET_HISTORYPRICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalBuyCost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalBuyCost { static constexpr ::std::uintptr_t rva = 0xF45ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalBuyCost"; using Fn = Fn_get_TotalBuyCost; };
    ::System::UInt32 get_TotalBuyCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GET_TOTALBUYCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GET_TOTALBUYCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalBuyCost = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalBuyCost { static constexpr ::std::uintptr_t rva = 0xF45ABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalBuyCost"; using Fn = Fn_set_TotalBuyCost; };
    ::System::Void set_TotalBuyCost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_SET_TOTALBUYCOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_SET_TOTALBUYCOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalSellRevenue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalSellRevenue { static constexpr ::std::uintptr_t rva = 0xF45ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalSellRevenue"; using Fn = Fn_get_TotalSellRevenue; };
    ::System::UInt32 get_TotalSellRevenue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GET_TOTALSELLREVENUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GET_TOTALSELLREVENUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalSellRevenue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalSellRevenue { static constexpr ::std::uintptr_t rva = 0xF45ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalSellRevenue"; using Fn = Fn_set_TotalSellRevenue; };
    ::System::Void set_TotalSellRevenue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_SET_TOTALSELLREVENUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_SET_TOTALSELLREVENUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IncreaseRate = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_IncreaseRate { static constexpr ::std::uintptr_t rva = 0xF45AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IncreaseRate"; using Fn = Fn_get_IncreaseRate; };
    ::System::Single get_IncreaseRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GET_INCREASERATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GET_INCREASERATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IncreaseRate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_IncreaseRate { static constexpr ::std::uintptr_t rva = 0xF45AC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IncreaseRate"; using Fn = Fn_set_IncreaseRate; };
    ::System::Void set_IncreaseRate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_SET_INCREASERATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_SET_INCREASERATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IncreaseRatePercentStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IncreaseRatePercentStr { static constexpr ::std::uintptr_t rva = 0xF45AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IncreaseRatePercentStr"; using Fn = Fn_get_IncreaseRatePercentStr; };
    ::System::String* get_IncreaseRatePercentStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GET_INCREASERATEPERCENTSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GET_INCREASERATEPERCENTSTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IncreaseRatePercentStr = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IncreaseRatePercentStr { static constexpr ::std::uintptr_t rva = 0xF45AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IncreaseRatePercentStr"; using Fn = Fn_set_IncreaseRatePercentStr; };
    ::System::Void set_IncreaseRatePercentStr(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_SET_INCREASERATEPERCENTSTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_SET_INCREASERATEPERCENTSTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProfitLossNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProfitLossNum { static constexpr ::std::uintptr_t rva = 0xF45AC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProfitLossNum"; using Fn = Fn_get_ProfitLossNum; };
    ::System::Int32 get_ProfitLossNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GET_PROFITLOSSNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_GET_PROFITLOSSNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProfitLossNum = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ProfitLossNum { static constexpr ::std::uintptr_t rva = 0xF45AC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProfitLossNum"; using Fn = Fn_set_ProfitLossNum; };
    ::System::Void set_ProfitLossNum(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_SET_PROFITLOSSNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEANCIENTCOININFO_SET_PROFITLOSSNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaStyleAncientCoinInfo) == 0x40, "RogueTournPersonaStyleAncientCoinInfo size mismatch");
static_assert(offsetof(RogueTournPersonaStyleAncientCoinInfo, m_HistoryPrices_k_u_BackingField) == 0x10, "RogueTournPersonaStyleAncientCoinInfo.m_HistoryPrices_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleAncientCoinInfo, m_IncreaseRatePercentStr_k_u_BackingField) == 0x18, "RogueTournPersonaStyleAncientCoinInfo.m_IncreaseRatePercentStr_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleAncientCoinInfo, m_IncreaseRate_k_u_BackingField) == 0x20, "RogueTournPersonaStyleAncientCoinInfo.m_IncreaseRate_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleAncientCoinInfo, m_OwnAncientCoin_k_u_BackingField) == 0x24, "RogueTournPersonaStyleAncientCoinInfo.m_OwnAncientCoin_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleAncientCoinInfo, m_CurSellPrice_k_u_BackingField) == 0x28, "RogueTournPersonaStyleAncientCoinInfo.m_CurSellPrice_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleAncientCoinInfo, m_CurPrice_k_u_BackingField) == 0x2C, "RogueTournPersonaStyleAncientCoinInfo.m_CurPrice_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleAncientCoinInfo, m_TotalBuyCost_k_u_BackingField) == 0x30, "RogueTournPersonaStyleAncientCoinInfo.m_TotalBuyCost_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleAncientCoinInfo, m_ProfitLossNum_k_u_BackingField) == 0x34, "RogueTournPersonaStyleAncientCoinInfo.m_ProfitLossNum_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleAncientCoinInfo, m_TotalSellRevenue_k_u_BackingField) == 0x38, "RogueTournPersonaStyleAncientCoinInfo.m_TotalSellRevenue_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleAncientCoinInfo, m_CurBuyPrice_k_u_BackingField) == 0x3C, "RogueTournPersonaStyleAncientCoinInfo.m_CurBuyPrice_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

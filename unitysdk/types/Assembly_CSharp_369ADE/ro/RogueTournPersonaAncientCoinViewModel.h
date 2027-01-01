#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueTournPersonaBaseViewModel.h"

#define RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF43C100)
#define RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xF43AE30)
#define RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_REFRESHCOININFO_OFFSET UNITYSDK_OFFSET(0xF43BBC0)
#define RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xF43BCE0)
#define RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_REFRESHCOININFO_OFFSET_2 UNITYSDK_OFFSET(0xF43BD90)
#define RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_GET_OWNANCIENTCOIN_OFFSET UNITYSDK_OFFSET(0xF43BE20)
#define RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_GET_OWNCOIN_OFFSET UNITYSDK_OFFSET(0xF43BE70)
#define RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_GET_CURPRICE_OFFSET UNITYSDK_OFFSET(0xF43BEC0)
#define RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_GET_CURBUYPRICE_OFFSET UNITYSDK_OFFSET(0xF43BF10)
#define RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_GET_CURSELLPRICE_OFFSET UNITYSDK_OFFSET(0xF43BF60)
#define RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_GET_HISTORYPRICES_OFFSET UNITYSDK_OFFSET(0xF43BFB0)
#define RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_GET_ISINCREASE_OFFSET UNITYSDK_OFFSET(0xF43C000)
#define RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_GET_INCREASERATEPERCENTSTR_OFFSET UNITYSDK_OFFSET(0xF43C060)
#define RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_GET_PROFITLOSSNUM_OFFSET UNITYSDK_OFFSET(0xF43C0B0)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaAncientCoinViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76215u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AncientCoinInfo = 0x20u;
    static constexpr ::std::size_t kField_m_IsSelfInfo = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF43C100u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF43AE30u;
    static constexpr ::std::uintptr_t kRva_RefreshCoinInfo = 0xF43BBC0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xF43BCE0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshCoinInfo = 0xF43BD90u;
    static constexpr ::std::uintptr_t kRva_get_OwnAncientCoin = 0xF43BE20u;
    static constexpr ::std::uintptr_t kRva_get_OwnCoin = 0xF43BE70u;
    static constexpr ::std::uintptr_t kRva_get_CurPrice = 0xF43BEC0u;
    static constexpr ::std::uintptr_t kRva_get_CurBuyPrice = 0xF43BF10u;
    static constexpr ::std::uintptr_t kRva_get_CurSellPrice = 0xF43BF60u;
    static constexpr ::std::uintptr_t kRva_get_HistoryPrices = 0xF43BFB0u;
    static constexpr ::std::uintptr_t kRva_get_IsIncrease = 0xF43C000u;
    static constexpr ::std::uintptr_t kRva_get_IncreaseRatePercentStr = 0xF43C060u;
    static constexpr ::std::uintptr_t kRva_get_ProfitLossNum = 0xF43C0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaAncientCoinViewModel_TypeDefinitionIndex = 76215u;
#pragma pack(push, 1)
class RogueTournPersonaAncientCoinViewModel : public ::RPG::Client::RogueTournPersonaBaseViewModel {
public:
    using RogueTournPersonaAncientCoinMessage = ::RPG::Client::RogueTournPersonaAncientCoinViewModel__RogueTournPersonaAncientCoinMessage;
    ::RPG::Client::RogueTournPersonaStyleAncientCoinInfo* m_AncientCoinInfo; // 0x20
    ::System::Boolean m_IsSelfInfo; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF43C100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTournPersonaAncientCoinViewModel* (*)(::RPG::Client::RogueTournPersonaStyleAncientCoinInfo*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF43AE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournPersonaAncientCoinViewModel* Create(::RPG::Client::RogueTournPersonaStyleAncientCoinInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaAncientCoinViewModel* (*)(::RPG::Client::RogueTournPersonaStyleAncientCoinInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RefreshCoinInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshCoinInfo { static constexpr ::std::uintptr_t rva = 0xF43BBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCoinInfo"; using Fn = Fn_RefreshCoinInfo; };
    ::System::Void RefreshCoinInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_REFRESHCOININFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_REFRESHCOININFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xF43BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshCoinInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshCoinInfo { static constexpr ::std::uintptr_t rva = 0xF43BD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshCoinInfo"; using Fn = Fn_m_RefreshCoinInfo; };
    ::System::Void m_RefreshCoinInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_REFRESHCOININFO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_REFRESHCOININFO_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnAncientCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnAncientCoin { static constexpr ::std::uintptr_t rva = 0xF43BE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnAncientCoin"; using Fn = Fn_get_OwnAncientCoin; };
    ::System::UInt32 get_OwnAncientCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_GET_OWNANCIENTCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_GET_OWNANCIENTCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnCoin { static constexpr ::std::uintptr_t rva = 0xF43BE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnCoin"; using Fn = Fn_get_OwnCoin; };
    ::System::UInt32 get_OwnCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_GET_OWNCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_GET_OWNCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurPrice = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurPrice { static constexpr ::std::uintptr_t rva = 0xF43BEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurPrice"; using Fn = Fn_get_CurPrice; };
    ::System::UInt32 get_CurPrice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_GET_CURPRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_GET_CURPRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurBuyPrice = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurBuyPrice { static constexpr ::std::uintptr_t rva = 0xF43BF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurBuyPrice"; using Fn = Fn_get_CurBuyPrice; };
    ::System::UInt32 get_CurBuyPrice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_GET_CURBUYPRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_GET_CURBUYPRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurSellPrice = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurSellPrice { static constexpr ::std::uintptr_t rva = 0xF43BF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurSellPrice"; using Fn = Fn_get_CurSellPrice; };
    ::System::UInt32 get_CurSellPrice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_GET_CURSELLPRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_GET_CURSELLPRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HistoryPrices = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HistoryPrices { static constexpr ::std::uintptr_t rva = 0xF43BFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HistoryPrices"; using Fn = Fn_get_HistoryPrices; };
    ::Il2CppObject* get_HistoryPrices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_GET_HISTORYPRICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_GET_HISTORYPRICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsIncrease = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsIncrease { static constexpr ::std::uintptr_t rva = 0xF43C000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsIncrease"; using Fn = Fn_get_IsIncrease; };
    ::System::Boolean get_IsIncrease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_GET_ISINCREASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_GET_ISINCREASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IncreaseRatePercentStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IncreaseRatePercentStr { static constexpr ::std::uintptr_t rva = 0xF43C060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IncreaseRatePercentStr"; using Fn = Fn_get_IncreaseRatePercentStr; };
    ::System::String* get_IncreaseRatePercentStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_GET_INCREASERATEPERCENTSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_GET_INCREASERATEPERCENTSTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProfitLossNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProfitLossNum { static constexpr ::std::uintptr_t rva = 0xF43C0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProfitLossNum"; using Fn = Fn_get_ProfitLossNum; };
    ::System::Int32 get_ProfitLossNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_GET_PROFITLOSSNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAANCIENTCOINVIEWMODEL_GET_PROFITLOSSNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaAncientCoinViewModel) == 0x30, "RogueTournPersonaAncientCoinViewModel size mismatch");
static_assert(offsetof(RogueTournPersonaAncientCoinViewModel, m_AncientCoinInfo) == 0x20, "RogueTournPersonaAncientCoinViewModel.m_AncientCoinInfo offset mismatch");
static_assert(offsetof(RogueTournPersonaAncientCoinViewModel, m_IsSelfInfo) == 0x28, "RogueTournPersonaAncientCoinViewModel.m_IsSelfInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

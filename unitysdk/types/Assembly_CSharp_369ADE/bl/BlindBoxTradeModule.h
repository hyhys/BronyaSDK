#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xDB37AB0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xDB36350)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_ONBLINDBOXTRADECHANGESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xDB36740)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_ONPETDATACHANGESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xDB36C40)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_INITSERVICES_OFFSET UNITYSDK_OFFSET(0xDB364E0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_CREATENETWORKSERVICE_OFFSET UNITYSDK_OFFSET(0xDB37160)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_ONLOGINFINISH_OFFSET UNITYSDK_OFFSET(0xDB37430)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_GET_ISHISTORYGOTPET_OFFSET UNITYSDK_OFFSET(0xDB374F0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_SET_ISHISTORYGOTPET_OFFSET UNITYSDK_OFFSET(0xDB37500)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_SYNCHISTORYGOTPET_OFFSET UNITYSDK_OFFSET(0xDB370F0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_ISTRADEACTIVITYINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xDB37510)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_ISSHOWTRADEENTRY_OFFSET UNITYSDK_OFFSET(0xDB37670)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_ISSHOWINVENTORYTRADEENTRY_OFFSET UNITYSDK_OFFSET(0xDB376C0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_CANENTERTRADE_OFFSET UNITYSDK_OFFSET(0xDB37730)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_ISPUBLICORDERPUBLISHRESTRICTED_OFFSET UNITYSDK_OFFSET(0xDB2F470)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_ISPRIVATEORDERPUBLISHRESTRICTED_OFFSET UNITYSDK_OFFSET(0xDB31220)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_SHOWTRADERESTRICTEDTOAST_OFFSET UNITYSDK_OFFSET(0xDB2F4E0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_ISPLAYERFORBIDRESTRICTED_OFFSET UNITYSDK_OFFSET(0xDB377E0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_TRYBLOCKBYPLAYERFORBID_OFFSET UNITYSDK_OFFSET(0xDB2F3D0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_TRYSHOWTRADEPAGE_OFFSET UNITYSDK_OFFSET(0xDB37870)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_GET_TRADEFLOWSERVICE_OFFSET UNITYSDK_OFFSET(0xDB379F0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_SET_TRADEFLOWSERVICE_OFFSET UNITYSDK_OFFSET(0xDB37A00)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_GET_TRADENETWORKSERVICE_OFFSET UNITYSDK_OFFSET(0xDB37A10)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_SET_TRADENETWORKSERVICE_OFFSET UNITYSDK_OFFSET(0xDB37A20)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_GET_TRADEORDERREPOSITORY_OFFSET UNITYSDK_OFFSET(0xDB37A30)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_SET_TRADEORDERREPOSITORY_OFFSET UNITYSDK_OFFSET(0xDB37A40)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_GET_TRADEFRIENDMARKETINFO_OFFSET UNITYSDK_OFFSET(0xDB37A50)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_SET_TRADEFRIENDMARKETINFO_OFFSET UNITYSDK_OFFSET(0xDB37A60)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_GET_TRADEPUBLISHORDERINFO_OFFSET UNITYSDK_OFFSET(0xDB37A70)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_SET_TRADEPUBLISHORDERINFO_OFFSET UNITYSDK_OFFSET(0xDB37A80)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_GET_TRADEPUBLISHORDERFRIENDSETTINGS_OFFSET UNITYSDK_OFFSET(0xDB37A90)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_SET_TRADEPUBLISHORDERFRIENDSETTINGS_OFFSET UNITYSDK_OFFSET(0xDB37AA0)

namespace RPG::Client::BlindBox::Trade {
namespace offsets {
struct BlindBoxTradeModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78425u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TradeNetworkService_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TradePublishOrderFriendSettings_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TradePublishOrderInfo_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TradeOrderRepository_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TradeFriendMarketInfo_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_TradeFlowService_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsHistoryGotPet_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB37AB0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDB36350u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_OnBlindBoxTradeChangeScNotify = 0xDB36740u;
    static constexpr ::std::uintptr_t kRva_m_OnPetDataChangeScNotify = 0xDB36C40u;
    static constexpr ::std::uintptr_t kRva_m_InitServices = 0xDB364E0u;
    static constexpr ::std::uintptr_t kRva_m_CreateNetworkService = 0xDB37160u;
    static constexpr ::std::uintptr_t kRva_OnLoginFinish = 0xDB37430u;
    static constexpr int kSlot_OnLoginFinish = 7;
    static constexpr ::std::uintptr_t kRva_get_IsHistoryGotPet = 0xDB374F0u;
    static constexpr ::std::uintptr_t kRva_set_IsHistoryGotPet = 0xDB37500u;
    static constexpr ::std::uintptr_t kRva_SyncHistoryGotPet = 0xDB370F0u;
    static constexpr ::std::uintptr_t kRva_IsTradeActivityInSchedule = 0xDB37510u;
    static constexpr ::std::uintptr_t kRva_IsShowTradeEntry = 0xDB37670u;
    static constexpr ::std::uintptr_t kRva_IsShowInventoryTradeEntry = 0xDB376C0u;
    static constexpr ::std::uintptr_t kRva_m_CanEnterTrade = 0xDB37730u;
    static constexpr ::std::uintptr_t kRva_IsPublicOrderPublishRestricted = 0xDB2F470u;
    static constexpr ::std::uintptr_t kRva_IsPrivateOrderPublishRestricted = 0xDB31220u;
    static constexpr ::std::uintptr_t kRva_ShowTradeRestrictedToast = 0xDB2F4E0u;
    static constexpr ::std::uintptr_t kRva_IsPlayerForbidRestricted = 0xDB377E0u;
    static constexpr ::std::uintptr_t kRva_TryBlockByPlayerForbid = 0xDB2F3D0u;
    static constexpr ::std::uintptr_t kRva_TryShowTradePage = 0xDB37870u;
    static constexpr ::std::uintptr_t kRva_get_TradeFlowService = 0xDB379F0u;
    static constexpr ::std::uintptr_t kRva_set_TradeFlowService = 0xDB37A00u;
    static constexpr ::std::uintptr_t kRva_get_TradeNetworkService = 0xDB37A10u;
    static constexpr ::std::uintptr_t kRva_set_TradeNetworkService = 0xDB37A20u;
    static constexpr ::std::uintptr_t kRva_get_TradeOrderRepository = 0xDB37A30u;
    static constexpr ::std::uintptr_t kRva_set_TradeOrderRepository = 0xDB37A40u;
    static constexpr ::std::uintptr_t kRva_get_TradeFriendMarketInfo = 0xDB37A50u;
    static constexpr ::std::uintptr_t kRva_set_TradeFriendMarketInfo = 0xDB37A60u;
    static constexpr ::std::uintptr_t kRva_get_TradePublishOrderInfo = 0xDB37A70u;
    static constexpr ::std::uintptr_t kRva_set_TradePublishOrderInfo = 0xDB37A80u;
    static constexpr ::std::uintptr_t kRva_get_TradePublishOrderFriendSettings = 0xDB37A90u;
    static constexpr ::std::uintptr_t kRva_set_TradePublishOrderFriendSettings = 0xDB37AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxTradeModule_TypeDefinitionIndex = 78425u;
#pragma pack(push, 1)
class BlindBoxTradeModule : public ::RPG::Client::BaseModule {
public:
    ::CJAKLOAEGKK* m_TradeNetworkService_k_u_BackingField; // 0x10
    ::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderFriendSettings* m_TradePublishOrderFriendSettings_k_u_BackingField; // 0x18
    ::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderInfo* m_TradePublishOrderInfo_k_u_BackingField; // 0x20
    ::RPG::Client::BlindBox::Trade::BlindBoxTradeOrderRepository* m_TradeOrderRepository_k_u_BackingField; // 0x28
    ::RPG::Client::BlindBox::Trade::BlindBoxTradeFriendMarketInfo* m_TradeFriendMarketInfo_k_u_BackingField; // 0x30
    ::RPG::Client::BlindBox::Trade::BlindBoxTradeFlowService* m_TradeFlowService_k_u_BackingField; // 0x38
    ::System::Boolean m_IsHistoryGotPet_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB37AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDB36350u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_OnBlindBoxTradeChangeScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBlindBoxTradeChangeScNotify { static constexpr ::std::uintptr_t rva = 0xDB36740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBlindBoxTradeChangeScNotify"; using Fn = Fn_m_OnBlindBoxTradeChangeScNotify; };
    ::System::Void m_OnBlindBoxTradeChangeScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_ONBLINDBOXTRADECHANGESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_ONBLINDBOXTRADECHANGESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnPetDataChangeScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPetDataChangeScNotify { static constexpr ::std::uintptr_t rva = 0xDB36C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPetDataChangeScNotify"; using Fn = Fn_m_OnPetDataChangeScNotify; };
    ::System::Void m_OnPetDataChangeScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_ONPETDATACHANGESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_ONPETDATACHANGESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitServices = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitServices { static constexpr ::std::uintptr_t rva = 0xDB364E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitServices"; using Fn = Fn_m_InitServices; };
    ::System::Void m_InitServices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_INITSERVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_INITSERVICES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateNetworkService = ::CJAKLOAEGKK* (*)(const ::MethodInfo*);
    struct Hook_m_CreateNetworkService { static constexpr ::std::uintptr_t rva = 0xDB37160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateNetworkService"; using Fn = Fn_m_CreateNetworkService; };
    static ::CJAKLOAEGKK* m_CreateNetworkService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_CREATENETWORKSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CJAKLOAEGKK* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_CREATENETWORKSERVICE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnLoginFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLoginFinish { static constexpr ::std::uintptr_t rva = 0xDB37430u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnLoginFinish"; using Fn = Fn_OnLoginFinish; };
    ::System::Void OnLoginFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_ONLOGINFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_ONLOGINFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLoginFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_IsHistoryGotPet = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHistoryGotPet { static constexpr ::std::uintptr_t rva = 0xDB374F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHistoryGotPet"; using Fn = Fn_get_IsHistoryGotPet; };
    ::System::Boolean get_IsHistoryGotPet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_GET_ISHISTORYGOTPET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_GET_ISHISTORYGOTPET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsHistoryGotPet = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsHistoryGotPet { static constexpr ::std::uintptr_t rva = 0xDB37500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsHistoryGotPet"; using Fn = Fn_set_IsHistoryGotPet; };
    ::System::Void set_IsHistoryGotPet(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_SET_ISHISTORYGOTPET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_SET_ISHISTORYGOTPET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncHistoryGotPet = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncHistoryGotPet { static constexpr ::std::uintptr_t rva = 0xDB370F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncHistoryGotPet"; using Fn = Fn_SyncHistoryGotPet; };
    ::System::Void SyncHistoryGotPet(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_SYNCHISTORYGOTPET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_SYNCHISTORYGOTPET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsTradeActivityInSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTradeActivityInSchedule { static constexpr ::std::uintptr_t rva = 0xDB37510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTradeActivityInSchedule"; using Fn = Fn_IsTradeActivityInSchedule; };
    ::System::Boolean IsTradeActivityInSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_ISTRADEACTIVITYINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_ISTRADEACTIVITYINSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowTradeEntry = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowTradeEntry { static constexpr ::std::uintptr_t rva = 0xDB37670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowTradeEntry"; using Fn = Fn_IsShowTradeEntry; };
    ::System::Boolean IsShowTradeEntry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_ISSHOWTRADEENTRY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_ISSHOWTRADEENTRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowInventoryTradeEntry = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowInventoryTradeEntry { static constexpr ::std::uintptr_t rva = 0xDB376C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowInventoryTradeEntry"; using Fn = Fn_IsShowInventoryTradeEntry; };
    ::System::Boolean IsShowInventoryTradeEntry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_ISSHOWINVENTORYTRADEENTRY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_ISSHOWINVENTORYTRADEENTRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CanEnterTrade = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CanEnterTrade { static constexpr ::std::uintptr_t rva = 0xDB37730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanEnterTrade"; using Fn = Fn_m_CanEnterTrade; };
    ::System::Boolean m_CanEnterTrade(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_CANENTERTRADE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_CANENTERTRADE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPublicOrderPublishRestricted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPublicOrderPublishRestricted { static constexpr ::std::uintptr_t rva = 0xDB2F470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPublicOrderPublishRestricted"; using Fn = Fn_IsPublicOrderPublishRestricted; };
    ::System::Boolean IsPublicOrderPublishRestricted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_ISPUBLICORDERPUBLISHRESTRICTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_ISPUBLICORDERPUBLISHRESTRICTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPrivateOrderPublishRestricted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPrivateOrderPublishRestricted { static constexpr ::std::uintptr_t rva = 0xDB31220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPrivateOrderPublishRestricted"; using Fn = Fn_IsPrivateOrderPublishRestricted; };
    ::System::Boolean IsPrivateOrderPublishRestricted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_ISPRIVATEORDERPUBLISHRESTRICTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_ISPRIVATEORDERPUBLISHRESTRICTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowTradeRestrictedToast = ::System::Void (*)(void*, ::RPG::Client::BlindBox::Trade::BlindBoxTradeScope, const ::MethodInfo*);
    struct Hook_ShowTradeRestrictedToast { static constexpr ::std::uintptr_t rva = 0xDB2F4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowTradeRestrictedToast"; using Fn = Fn_ShowTradeRestrictedToast; };
    ::System::Void ShowTradeRestrictedToast(::RPG::Client::BlindBox::Trade::BlindBoxTradeScope a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_SHOWTRADERESTRICTEDTOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BlindBox::Trade::BlindBoxTradeScope, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_SHOWTRADERESTRICTEDTOAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPlayerForbidRestricted = ::System::Boolean (*)(void*, ::RPG::Client::BlindBox::Trade::BlindBoxTradeScope, const ::MethodInfo*);
    struct Hook_IsPlayerForbidRestricted { static constexpr ::std::uintptr_t rva = 0xDB377E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPlayerForbidRestricted"; using Fn = Fn_IsPlayerForbidRestricted; };
    ::System::Boolean IsPlayerForbidRestricted(::RPG::Client::BlindBox::Trade::BlindBoxTradeScope a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_ISPLAYERFORBIDRESTRICTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::BlindBox::Trade::BlindBoxTradeScope, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_ISPLAYERFORBIDRESTRICTED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryBlockByPlayerForbid = ::System::Boolean (*)(void*, ::RPG::Client::BlindBox::Trade::BlindBoxTradeScope, const ::MethodInfo*);
    struct Hook_TryBlockByPlayerForbid { static constexpr ::std::uintptr_t rva = 0xDB2F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryBlockByPlayerForbid"; using Fn = Fn_TryBlockByPlayerForbid; };
    ::System::Boolean TryBlockByPlayerForbid(::RPG::Client::BlindBox::Trade::BlindBoxTradeScope a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_TRYBLOCKBYPLAYERFORBID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::BlindBox::Trade::BlindBoxTradeScope, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_TRYBLOCKBYPLAYERFORBID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryShowTradePage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryShowTradePage { static constexpr ::std::uintptr_t rva = 0xDB37870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryShowTradePage"; using Fn = Fn_TryShowTradePage; };
    ::System::Boolean TryShowTradePage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_TRYSHOWTRADEPAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_TRYSHOWTRADEPAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TradeFlowService = ::RPG::Client::BlindBox::Trade::BlindBoxTradeFlowService* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TradeFlowService { static constexpr ::std::uintptr_t rva = 0xDB379F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TradeFlowService"; using Fn = Fn_get_TradeFlowService; };
    ::RPG::Client::BlindBox::Trade::BlindBoxTradeFlowService* get_TradeFlowService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_GET_TRADEFLOWSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Trade::BlindBoxTradeFlowService* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_GET_TRADEFLOWSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TradeFlowService = ::System::Void (*)(void*, ::RPG::Client::BlindBox::Trade::BlindBoxTradeFlowService*, const ::MethodInfo*);
    struct Hook_set_TradeFlowService { static constexpr ::std::uintptr_t rva = 0xDB37A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TradeFlowService"; using Fn = Fn_set_TradeFlowService; };
    ::System::Void set_TradeFlowService(::RPG::Client::BlindBox::Trade::BlindBoxTradeFlowService* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_SET_TRADEFLOWSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BlindBox::Trade::BlindBoxTradeFlowService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_SET_TRADEFLOWSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TradeNetworkService = ::CJAKLOAEGKK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TradeNetworkService { static constexpr ::std::uintptr_t rva = 0xDB37A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TradeNetworkService"; using Fn = Fn_get_TradeNetworkService; };
    ::CJAKLOAEGKK* get_TradeNetworkService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_GET_TRADENETWORKSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CJAKLOAEGKK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_GET_TRADENETWORKSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TradeNetworkService = ::System::Void (*)(void*, ::CJAKLOAEGKK*, const ::MethodInfo*);
    struct Hook_set_TradeNetworkService { static constexpr ::std::uintptr_t rva = 0xDB37A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TradeNetworkService"; using Fn = Fn_set_TradeNetworkService; };
    ::System::Void set_TradeNetworkService(::CJAKLOAEGKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_SET_TRADENETWORKSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJAKLOAEGKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_SET_TRADENETWORKSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TradeOrderRepository = ::RPG::Client::BlindBox::Trade::BlindBoxTradeOrderRepository* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TradeOrderRepository { static constexpr ::std::uintptr_t rva = 0xDB37A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TradeOrderRepository"; using Fn = Fn_get_TradeOrderRepository; };
    ::RPG::Client::BlindBox::Trade::BlindBoxTradeOrderRepository* get_TradeOrderRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_GET_TRADEORDERREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Trade::BlindBoxTradeOrderRepository* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_GET_TRADEORDERREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TradeOrderRepository = ::System::Void (*)(void*, ::RPG::Client::BlindBox::Trade::BlindBoxTradeOrderRepository*, const ::MethodInfo*);
    struct Hook_set_TradeOrderRepository { static constexpr ::std::uintptr_t rva = 0xDB37A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TradeOrderRepository"; using Fn = Fn_set_TradeOrderRepository; };
    ::System::Void set_TradeOrderRepository(::RPG::Client::BlindBox::Trade::BlindBoxTradeOrderRepository* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_SET_TRADEORDERREPOSITORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BlindBox::Trade::BlindBoxTradeOrderRepository*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_SET_TRADEORDERREPOSITORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TradeFriendMarketInfo = ::RPG::Client::BlindBox::Trade::BlindBoxTradeFriendMarketInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TradeFriendMarketInfo { static constexpr ::std::uintptr_t rva = 0xDB37A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TradeFriendMarketInfo"; using Fn = Fn_get_TradeFriendMarketInfo; };
    ::RPG::Client::BlindBox::Trade::BlindBoxTradeFriendMarketInfo* get_TradeFriendMarketInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_GET_TRADEFRIENDMARKETINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Trade::BlindBoxTradeFriendMarketInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_GET_TRADEFRIENDMARKETINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TradeFriendMarketInfo = ::System::Void (*)(void*, ::RPG::Client::BlindBox::Trade::BlindBoxTradeFriendMarketInfo*, const ::MethodInfo*);
    struct Hook_set_TradeFriendMarketInfo { static constexpr ::std::uintptr_t rva = 0xDB37A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TradeFriendMarketInfo"; using Fn = Fn_set_TradeFriendMarketInfo; };
    ::System::Void set_TradeFriendMarketInfo(::RPG::Client::BlindBox::Trade::BlindBoxTradeFriendMarketInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_SET_TRADEFRIENDMARKETINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BlindBox::Trade::BlindBoxTradeFriendMarketInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_SET_TRADEFRIENDMARKETINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TradePublishOrderInfo = ::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TradePublishOrderInfo { static constexpr ::std::uintptr_t rva = 0xDB37A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TradePublishOrderInfo"; using Fn = Fn_get_TradePublishOrderInfo; };
    ::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderInfo* get_TradePublishOrderInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_GET_TRADEPUBLISHORDERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_GET_TRADEPUBLISHORDERINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TradePublishOrderInfo = ::System::Void (*)(void*, ::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderInfo*, const ::MethodInfo*);
    struct Hook_set_TradePublishOrderInfo { static constexpr ::std::uintptr_t rva = 0xDB37A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TradePublishOrderInfo"; using Fn = Fn_set_TradePublishOrderInfo; };
    ::System::Void set_TradePublishOrderInfo(::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_SET_TRADEPUBLISHORDERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_SET_TRADEPUBLISHORDERINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TradePublishOrderFriendSettings = ::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderFriendSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TradePublishOrderFriendSettings { static constexpr ::std::uintptr_t rva = 0xDB37A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TradePublishOrderFriendSettings"; using Fn = Fn_get_TradePublishOrderFriendSettings; };
    ::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderFriendSettings* get_TradePublishOrderFriendSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_GET_TRADEPUBLISHORDERFRIENDSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderFriendSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_GET_TRADEPUBLISHORDERFRIENDSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TradePublishOrderFriendSettings = ::System::Void (*)(void*, ::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderFriendSettings*, const ::MethodInfo*);
    struct Hook_set_TradePublishOrderFriendSettings { static constexpr ::std::uintptr_t rva = 0xDB37AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TradePublishOrderFriendSettings"; using Fn = Fn_set_TradePublishOrderFriendSettings; };
    ::System::Void set_TradePublishOrderFriendSettings(::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderFriendSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_SET_TRADEPUBLISHORDERFRIENDSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderFriendSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMODULE_SET_TRADEPUBLISHORDERFRIENDSETTINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxTradeModule) == 0x48, "BlindBoxTradeModule size mismatch");
static_assert(offsetof(BlindBoxTradeModule, m_TradeNetworkService_k_u_BackingField) == 0x10, "BlindBoxTradeModule.m_TradeNetworkService_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxTradeModule, m_TradePublishOrderFriendSettings_k_u_BackingField) == 0x18, "BlindBoxTradeModule.m_TradePublishOrderFriendSettings_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxTradeModule, m_TradePublishOrderInfo_k_u_BackingField) == 0x20, "BlindBoxTradeModule.m_TradePublishOrderInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxTradeModule, m_TradeOrderRepository_k_u_BackingField) == 0x28, "BlindBoxTradeModule.m_TradeOrderRepository_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxTradeModule, m_TradeFriendMarketInfo_k_u_BackingField) == 0x30, "BlindBoxTradeModule.m_TradeFriendMarketInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxTradeModule, m_TradeFlowService_k_u_BackingField) == 0x38, "BlindBoxTradeModule.m_TradeFlowService_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxTradeModule, m_IsHistoryGotPet_k_u_BackingField) == 0x40, "BlindBoxTradeModule.m_IsHistoryGotPet_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Trade

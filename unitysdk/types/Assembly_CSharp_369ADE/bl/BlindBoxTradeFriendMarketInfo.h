#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BlindBoxPetType.h"

#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDB33A90)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_UPDATECURRENTORDERS_OFFSET UNITYSDK_OFFSET(0xDB33B80)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_REFRESHCURRENTORDERS_OFFSET UNITYSDK_OFFSET(0xDB33BD0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_REFRESHNEXTBATCH_OFFSET UNITYSDK_OFFSET(0xDB34030)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_REBUILDCURRENTORDERS_OFFSET UNITYSDK_OFFSET(0xDB342C0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_SETFILTER_OFFSET UNITYSDK_OFFSET(0xDB34310)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_GET_CURRENTFILTER_OFFSET UNITYSDK_OFFSET(0xDB343F0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_GETCURRENTORDERCOUNT_OFFSET UNITYSDK_OFFSET(0xDB34430)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_GETCURRENTORDERAT_OFFSET UNITYSDK_OFFSET(0xDB34480)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_REMOVEORDERANDREFILL_OFFSET UNITYSDK_OFFSET(0xDB34500)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_REMOVENONFRIENDORDERS_OFFSET UNITYSDK_OFFSET(0xDB34B50)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_ISORDERTRADABLEBYPLAYER_OFFSET UNITYSDK_OFFSET(0xDB34EC0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_ISFRIENDORDER_OFFSET UNITYSDK_OFFSET(0xDB34CF0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_BUILDCURRENTORDERS_OFFSET UNITYSDK_OFFSET(0xDB33E10)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_PICKPREFERREDANDFILL_OFFSET UNITYSDK_OFFSET(0xDB350C0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_RECORDRETURNEDORDERS_OFFSET UNITYSDK_OFFSET(0xDB353D0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_TRYCLEARRETURNEDORDERIDSBYINTERVAL_OFFSET UNITYSDK_OFFSET(0xDB34F30)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_CLEARRETURNEDORDERIDS_OFFSET UNITYSDK_OFFSET(0xDB35250)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_PICKANDLOG_OFFSET UNITYSDK_OFFSET(0xDB35540)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_FETCHANDSYNCCACHEORDERS_OFFSET UNITYSDK_OFFSET(0xDB33D00)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_ISCACHEEXPIRED_OFFSET UNITYSDK_OFFSET(0xDB34170)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_REMOVEORDER_OFFSET UNITYSDK_OFFSET(0xDB347F0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_REMOVEORDERBYID_OFFSET UNITYSDK_OFFSET(0xDB356B0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_FINDCACHEDORDER_OFFSET UNITYSDK_OFFSET(0xDB34880)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_GET_RETURNEDORDERIDSCLEARINTERVALSECONDS_OFFSET UNITYSDK_OFFSET(0xDB355D0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_GET_RACCOONTYPE_OFFSET UNITYSDK_OFFSET(0xDB357B0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_GET_CHIMERATYPE_OFFSET UNITYSDK_OFFSET(0xDB358B0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_FETCHANDSYNCCACHEORDERS_B_22_0_OFFSET UNITYSDK_OFFSET(0xDB359B0)

namespace RPG::Client::BlindBox::Trade {
namespace offsets {
struct BlindBoxTradeFriendMarketInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78426u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CurrentOrders = 0x10u;
    static constexpr ::std::size_t kField_m_ReturnedOrderIds = 0x18u;
    static constexpr ::std::size_t kField_m_NetworkService = 0x20u;
    static constexpr ::std::size_t kField_m_OrderPickContext = 0x28u;
    static constexpr ::std::size_t kField_CacheOrders = 0x30u;
    static constexpr ::std::size_t kField_m_CurrentFilter = 0x38u;
    static constexpr ::std::size_t kField_m_LastReturnedOrderIdsClearTime = 0x40u;
    static constexpr ::std::size_t kField_m_LastUpdateTime = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB33A90u;
    static constexpr ::std::uintptr_t kRva_UpdateCurrentOrders = 0xDB33B80u;
    static constexpr ::std::uintptr_t kRva_RefreshCurrentOrders = 0xDB33BD0u;
    static constexpr ::std::uintptr_t kRva_RefreshNextBatch = 0xDB34030u;
    static constexpr ::std::uintptr_t kRva_RebuildCurrentOrders = 0xDB342C0u;
    static constexpr ::std::uintptr_t kRva_SetFilter = 0xDB34310u;
    static constexpr ::std::uintptr_t kRva_get_CurrentFilter = 0xDB343F0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentOrderCount = 0xDB34430u;
    static constexpr ::std::uintptr_t kRva_GetCurrentOrderAt = 0xDB34480u;
    static constexpr ::std::uintptr_t kRva_RemoveOrderAndRefill = 0xDB34500u;
    static constexpr ::std::uintptr_t kRva_RemoveNonFriendOrders = 0xDB34B50u;
    static constexpr ::std::uintptr_t kRva_IsOrderTradableByPlayer = 0xDB34EC0u;
    static constexpr ::std::uintptr_t kRva_IsFriendOrder = 0xDB34CF0u;
    static constexpr ::std::uintptr_t kRva_m_BuildCurrentOrders = 0xDB33E10u;
    static constexpr ::std::uintptr_t kRva_m_PickPreferredAndFill = 0xDB350C0u;
    static constexpr ::std::uintptr_t kRva_m_RecordReturnedOrders = 0xDB353D0u;
    static constexpr ::std::uintptr_t kRva_m_TryClearReturnedOrderIdsByInterval = 0xDB34F30u;
    static constexpr ::std::uintptr_t kRva_m_ClearReturnedOrderIds = 0xDB35250u;
    static constexpr ::std::uintptr_t kRva_m_PickAndLog = 0xDB35540u;
    static constexpr ::std::uintptr_t kRva_m_FetchAndSyncCacheOrders = 0xDB33D00u;
    static constexpr ::std::uintptr_t kRva_m_IsCacheExpired = 0xDB34170u;
    static constexpr ::std::uintptr_t kRva_m_RemoveOrder = 0xDB347F0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveOrderById = 0xDB356B0u;
    static constexpr ::std::uintptr_t kRva_m_FindCachedOrder = 0xDB34880u;
    static constexpr ::std::uintptr_t kRva_get_u_ReturnedOrderIdsClearIntervalSeconds = 0xDB355D0u;
    static constexpr ::std::uintptr_t kRva_get_u_RaccoonType = 0xDB357B0u;
    static constexpr ::std::uintptr_t kRva_get_u_ChimeraType = 0xDB358B0u;
    static constexpr ::std::uintptr_t kRva_u_u_FetchAndSyncCacheOrders_b_u_22_0 = 0xDB359B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxTradeFriendMarketInfo_TypeDefinitionIndex = 78426u;
#pragma pack(push, 1)
class BlindBoxTradeFriendMarketInfo : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass12_0 = ::RPG::Client::BlindBox::Trade::BlindBoxTradeFriendMarketInfo__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass16_0 = ::RPG::Client::BlindBox::Trade::BlindBoxTradeFriendMarketInfo__u_u_c_u_DisplayClass16_0;
    using u_u_c_u_DisplayClass17_0 = ::RPG::Client::BlindBox::Trade::BlindBoxTradeFriendMarketInfo__u_u_c_u_DisplayClass17_0;
    using u_u_c_u_DisplayClass25_0 = ::RPG::Client::BlindBox::Trade::BlindBoxTradeFriendMarketInfo__u_u_c_u_DisplayClass25_0;
    ::Il2CppList<::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*>* CurrentOrders; // 0x10
    ::Il2CppObject* m_ReturnedOrderIds; // 0x18
    ::CJAKLOAEGKK* m_NetworkService; // 0x20
    ::MFBGPHGLFCD* m_OrderPickContext; // 0x28
    ::Il2CppList<::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*>* CacheOrders; // 0x30
    ::RPG::Client::BlindBox::Trade::BlindBoxOrderFilter* m_CurrentFilter; // 0x38
    ::System::UInt64 m_LastReturnedOrderIdsClearTime; // 0x40
    ::System::UInt64 m_LastUpdateTime; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CJAKLOAEGKK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB33A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CJAKLOAEGKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJAKLOAEGKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateCurrentOrders = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCurrentOrders { static constexpr ::std::uintptr_t rva = 0xDB33B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCurrentOrders"; using Fn = Fn_UpdateCurrentOrders; };
    ::RPG::Client::Promises::IPromise* UpdateCurrentOrders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_UPDATECURRENTORDERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_UPDATECURRENTORDERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshCurrentOrders = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshCurrentOrders { static constexpr ::std::uintptr_t rva = 0xDB33BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCurrentOrders"; using Fn = Fn_RefreshCurrentOrders; };
    ::RPG::Client::Promises::IPromise* RefreshCurrentOrders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_REFRESHCURRENTORDERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_REFRESHCURRENTORDERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshNextBatch = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshNextBatch { static constexpr ::std::uintptr_t rva = 0xDB34030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshNextBatch"; using Fn = Fn_RefreshNextBatch; };
    ::RPG::Client::Promises::IPromise* RefreshNextBatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_REFRESHNEXTBATCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_REFRESHNEXTBATCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RebuildCurrentOrders = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RebuildCurrentOrders { static constexpr ::std::uintptr_t rva = 0xDB342C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebuildCurrentOrders"; using Fn = Fn_RebuildCurrentOrders; };
    ::System::Void RebuildCurrentOrders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_REBUILDCURRENTORDERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_REBUILDCURRENTORDERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFilter = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFilter { static constexpr ::std::uintptr_t rva = 0xDB34310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFilter"; using Fn = Fn_SetFilter; };
    ::System::Void SetFilter(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_SETFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_SETFILTER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CurrentFilter = ::RPG::Client::BlindBox::Trade::BlindBoxOrderFilter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentFilter { static constexpr ::std::uintptr_t rva = 0xDB343F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentFilter"; using Fn = Fn_get_CurrentFilter; };
    ::RPG::Client::BlindBox::Trade::BlindBoxOrderFilter* get_CurrentFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_GET_CURRENTFILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Trade::BlindBoxOrderFilter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_GET_CURRENTFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentOrderCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentOrderCount { static constexpr ::std::uintptr_t rva = 0xDB34430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentOrderCount"; using Fn = Fn_GetCurrentOrderCount; };
    ::System::Int32 GetCurrentOrderCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_GETCURRENTORDERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_GETCURRENTORDERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentOrderAt = ::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCurrentOrderAt { static constexpr ::std::uintptr_t rva = 0xDB34480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentOrderAt"; using Fn = Fn_GetCurrentOrderAt; };
    ::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder* GetCurrentOrderAt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_GETCURRENTORDERAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_GETCURRENTORDERAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveOrderAndRefill = ::System::Void (*)(void*, ::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RemoveOrderAndRefill { static constexpr ::std::uintptr_t rva = 0xDB34500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveOrderAndRefill"; using Fn = Fn_RemoveOrderAndRefill; };
    ::System::Void RemoveOrderAndRefill(::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_REMOVEORDERANDREFILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_REMOVEORDERANDREFILL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveNonFriendOrders = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveNonFriendOrders { static constexpr ::std::uintptr_t rva = 0xDB34B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveNonFriendOrders"; using Fn = Fn_RemoveNonFriendOrders; };
    ::System::Void RemoveNonFriendOrders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_REMOVENONFRIENDORDERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_REMOVENONFRIENDORDERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsOrderTradableByPlayer = ::System::Boolean (*)(void*, ::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*, const ::MethodInfo*);
    struct Hook_IsOrderTradableByPlayer { static constexpr ::std::uintptr_t rva = 0xDB34EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOrderTradableByPlayer"; using Fn = Fn_IsOrderTradableByPlayer; };
    ::System::Boolean IsOrderTradableByPlayer(::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_ISORDERTRADABLEBYPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_ISORDERTRADABLEBYPLAYER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFriendOrder = ::System::Boolean (*)(void*, ::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*, const ::MethodInfo*);
    struct Hook_IsFriendOrder { static constexpr ::std::uintptr_t rva = 0xDB34CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFriendOrder"; using Fn = Fn_IsFriendOrder; };
    ::System::Boolean IsFriendOrder(::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_ISFRIENDORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_ISFRIENDORDER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildCurrentOrders = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildCurrentOrders { static constexpr ::std::uintptr_t rva = 0xDB33E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildCurrentOrders"; using Fn = Fn_m_BuildCurrentOrders; };
    ::System::Void m_BuildCurrentOrders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_BUILDCURRENTORDERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_BUILDCURRENTORDERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PickPreferredAndFill = ::System::Void (*)(void*, ::MFBGPHGLFCD*, ::Il2CppList<::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_PickPreferredAndFill { static constexpr ::std::uintptr_t rva = 0xDB350C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PickPreferredAndFill"; using Fn = Fn_m_PickPreferredAndFill; };
    ::System::Void m_PickPreferredAndFill(::MFBGPHGLFCD* a1, ::Il2CppList<::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_PICKPREFERREDANDFILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MFBGPHGLFCD*, ::Il2CppList<::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_PICKPREFERREDANDFILL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RecordReturnedOrders = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RecordReturnedOrders { static constexpr ::std::uintptr_t rva = 0xDB353D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordReturnedOrders"; using Fn = Fn_m_RecordReturnedOrders; };
    ::System::Void m_RecordReturnedOrders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_RECORDRETURNEDORDERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_RECORDRETURNEDORDERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryClearReturnedOrderIdsByInterval = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryClearReturnedOrderIdsByInterval { static constexpr ::std::uintptr_t rva = 0xDB34F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryClearReturnedOrderIdsByInterval"; using Fn = Fn_m_TryClearReturnedOrderIdsByInterval; };
    ::System::Void m_TryClearReturnedOrderIdsByInterval(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_TRYCLEARRETURNEDORDERIDSBYINTERVAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_TRYCLEARRETURNEDORDERIDSBYINTERVAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearReturnedOrderIds = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ClearReturnedOrderIds { static constexpr ::std::uintptr_t rva = 0xDB35250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearReturnedOrderIds"; using Fn = Fn_m_ClearReturnedOrderIds; };
    ::System::Void m_ClearReturnedOrderIds(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_CLEARRETURNEDORDERIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_CLEARRETURNEDORDERIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PickAndLog = ::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_PickAndLog { static constexpr ::std::uintptr_t rva = 0xDB35540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PickAndLog"; using Fn = Fn_m_PickAndLog; };
    ::System::Void m_PickAndLog(::System::String* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_PICKANDLOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_PICKANDLOG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_FetchAndSyncCacheOrders = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_FetchAndSyncCacheOrders { static constexpr ::std::uintptr_t rva = 0xDB33D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FetchAndSyncCacheOrders"; using Fn = Fn_m_FetchAndSyncCacheOrders; };
    ::RPG::Client::Promises::IPromise* m_FetchAndSyncCacheOrders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_FETCHANDSYNCCACHEORDERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_FETCHANDSYNCCACHEORDERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsCacheExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsCacheExpired { static constexpr ::std::uintptr_t rva = 0xDB34170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCacheExpired"; using Fn = Fn_m_IsCacheExpired; };
    ::System::Boolean m_IsCacheExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_ISCACHEEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_ISCACHEEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveOrder = ::System::Void (*)(void*, ::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*, const ::MethodInfo*);
    struct Hook_m_RemoveOrder { static constexpr ::std::uintptr_t rva = 0xDB347F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveOrder"; using Fn = Fn_m_RemoveOrder; };
    ::System::Void m_RemoveOrder(::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_REMOVEORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_REMOVEORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveOrderById = ::System::Void (*)(::Il2CppList<::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*>*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_m_RemoveOrderById { static constexpr ::std::uintptr_t rva = 0xDB356B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveOrderById"; using Fn = Fn_m_RemoveOrderById; };
    static ::System::Void m_RemoveOrderById(::Il2CppList<::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*>* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_REMOVEORDERBYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*>*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_REMOVEORDERBYID_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_FindCachedOrder = ::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder* (*)(void*, ::Il2CppObject*, ::RPG::Client::BlindBox::Trade::BlindBoxOrderFilter*, const ::MethodInfo*);
    struct Hook_m_FindCachedOrder { static constexpr ::std::uintptr_t rva = 0xDB34880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindCachedOrder"; using Fn = Fn_m_FindCachedOrder; };
    ::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder* m_FindCachedOrder(::Il2CppObject* a1, ::RPG::Client::BlindBox::Trade::BlindBoxOrderFilter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_FINDCACHEDORDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder* (*)(void*, ::Il2CppObject*, ::RPG::Client::BlindBox::Trade::BlindBoxOrderFilter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_FINDCACHEDORDER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_u_ReturnedOrderIdsClearIntervalSeconds = ::System::UInt64 (*)(const ::MethodInfo*);
    struct Hook_get_u_ReturnedOrderIdsClearIntervalSeconds { static constexpr ::std::uintptr_t rva = 0xDB355D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ReturnedOrderIdsClearIntervalSeconds"; using Fn = Fn_get_u_ReturnedOrderIdsClearIntervalSeconds; };
    static ::System::UInt64 get_u_ReturnedOrderIdsClearIntervalSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_GET_RETURNEDORDERIDSCLEARINTERVALSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_GET_RETURNEDORDERIDSCLEARINTERVALSECONDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_RaccoonType = ::RPG::Client::Pet::BlindBox::BlindBoxPetType (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_RaccoonType { static constexpr ::std::uintptr_t rva = 0xDB357B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__RaccoonType"; using Fn = Fn_get_u_RaccoonType; };
    ::RPG::Client::Pet::BlindBox::BlindBoxPetType get_u_RaccoonType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_GET_RACCOONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::BlindBox::BlindBoxPetType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_GET_RACCOONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ChimeraType = ::RPG::Client::Pet::BlindBox::BlindBoxPetType (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ChimeraType { static constexpr ::std::uintptr_t rva = 0xDB358B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ChimeraType"; using Fn = Fn_get_u_ChimeraType; };
    ::RPG::Client::Pet::BlindBox::BlindBoxPetType get_u_ChimeraType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_GET_CHIMERATYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::BlindBox::BlindBoxPetType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_GET_CHIMERATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_FetchAndSyncCacheOrders_b_u_22_0 = ::System::Void (*)(void*, ::DPOGMNFCMNN*, const ::MethodInfo*);
    struct Hook_u_u_FetchAndSyncCacheOrders_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0xDB359B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FetchAndSyncCacheOrders>b__22_0"; using Fn = Fn_u_u_FetchAndSyncCacheOrders_b_u_22_0; };
    ::System::Void u_u_FetchAndSyncCacheOrders_b_u_22_0(::DPOGMNFCMNN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_FETCHANDSYNCCACHEORDERS_B_22_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPOGMNFCMNN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_FETCHANDSYNCCACHEORDERS_B_22_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxTradeFriendMarketInfo) == 0x50, "BlindBoxTradeFriendMarketInfo size mismatch");
static_assert(offsetof(BlindBoxTradeFriendMarketInfo, CurrentOrders) == 0x10, "BlindBoxTradeFriendMarketInfo.CurrentOrders offset mismatch");
static_assert(offsetof(BlindBoxTradeFriendMarketInfo, m_ReturnedOrderIds) == 0x18, "BlindBoxTradeFriendMarketInfo.m_ReturnedOrderIds offset mismatch");
static_assert(offsetof(BlindBoxTradeFriendMarketInfo, m_NetworkService) == 0x20, "BlindBoxTradeFriendMarketInfo.m_NetworkService offset mismatch");
static_assert(offsetof(BlindBoxTradeFriendMarketInfo, m_OrderPickContext) == 0x28, "BlindBoxTradeFriendMarketInfo.m_OrderPickContext offset mismatch");
static_assert(offsetof(BlindBoxTradeFriendMarketInfo, CacheOrders) == 0x30, "BlindBoxTradeFriendMarketInfo.CacheOrders offset mismatch");
static_assert(offsetof(BlindBoxTradeFriendMarketInfo, m_CurrentFilter) == 0x38, "BlindBoxTradeFriendMarketInfo.m_CurrentFilter offset mismatch");
static_assert(offsetof(BlindBoxTradeFriendMarketInfo, m_LastReturnedOrderIdsClearTime) == 0x40, "BlindBoxTradeFriendMarketInfo.m_LastReturnedOrderIdsClearTime offset mismatch");
static_assert(offsetof(BlindBoxTradeFriendMarketInfo, m_LastUpdateTime) == 0x48, "BlindBoxTradeFriendMarketInfo.m_LastUpdateTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Trade

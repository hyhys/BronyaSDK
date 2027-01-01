#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_CTOR_OFFSET UNITYSDK_OFFSET(0xDB22560)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_UPDATECURRENTSETOPENED_OFFSET UNITYSDK_OFFSET(0xDB22860)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_FULLUPDATECURRENTSETOPENED_OFFSET UNITYSDK_OFFSET(0xDB229B0)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GETCLOSEDREASON_OFFSET UNITYSDK_OFFSET(0xDB22F30)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_POOLID_OFFSET UNITYSDK_OFFSET(0xDB23080)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_CURRENTSET_OFFSET UNITYSDK_OFFSET(0xDB23090)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_TICKETITEM_OFFSET UNITYSDK_OFFSET(0xDB230D0)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_COINITEM_OFFSET UNITYSDK_OFFSET(0xDB230E0)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_HISTORYPAGEURL_OFFSET UNITYSDK_OFFSET(0xDB230F0)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_CONTENTS_OFFSET UNITYSDK_OFFSET(0xDB23100)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_PROBABILITYDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xDB23110)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_FTCPROBABILITYDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xDB23120)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_FTCPRICEDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xDB23130)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_RECHARGESHOPFTCPRICEDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xDB23140)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_BUBBLETEXTS_OFFSET UNITYSDK_OFFSET(0xDB23150)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_SCHEDULE_OFFSET UNITYSDK_OFFSET(0xDB23190)

namespace RPG::Client::BlindBox::Pool {
namespace offsets {
struct BlindBoxPool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78479u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HistoryPageUrl_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Schedule_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentSet = 0x20u;
    static constexpr ::std::size_t kField_m_TicketItem_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_BubbleTexts = 0x30u;
    static constexpr ::std::size_t kField_m_CoinItem_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ClosedReasonProvider = 0x40u;
    static constexpr ::std::size_t kField_m_BubbleTextsReadOnly = 0x48u;
    static constexpr ::std::size_t kField_m_Contents_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_ProbabilityDescription_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_RechargeShopFtcPriceDescription_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_PoolId_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_FtcProbabilityDescription_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_FtcPriceDescription_k_u_BackingField = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB22560u;
    static constexpr ::std::uintptr_t kRva_UpdateCurrentSetOpened = 0xDB22860u;
    static constexpr ::std::uintptr_t kRva_FullUpdateCurrentSetOpened = 0xDB229B0u;
    static constexpr ::std::uintptr_t kRva_GetClosedReason = 0xDB22F30u;
    static constexpr int kSlot_GetClosedReason = 4;
    static constexpr ::std::uintptr_t kRva_get_PoolId = 0xDB23080u;
    static constexpr int kSlot_get_PoolId = 5;
    static constexpr ::std::uintptr_t kRva_get_CurrentSet = 0xDB23090u;
    static constexpr int kSlot_get_CurrentSet = 6;
    static constexpr ::std::uintptr_t kRva_get_TicketItem = 0xDB230D0u;
    static constexpr int kSlot_get_TicketItem = 7;
    static constexpr ::std::uintptr_t kRva_get_CoinItem = 0xDB230E0u;
    static constexpr int kSlot_get_CoinItem = 8;
    static constexpr ::std::uintptr_t kRva_get_HistoryPageUrl = 0xDB230F0u;
    static constexpr int kSlot_get_HistoryPageUrl = 9;
    static constexpr ::std::uintptr_t kRva_get_Contents = 0xDB23100u;
    static constexpr int kSlot_get_Contents = 10;
    static constexpr ::std::uintptr_t kRva_get_ProbabilityDescription = 0xDB23110u;
    static constexpr int kSlot_get_ProbabilityDescription = 11;
    static constexpr ::std::uintptr_t kRva_get_FtcProbabilityDescription = 0xDB23120u;
    static constexpr int kSlot_get_FtcProbabilityDescription = 12;
    static constexpr ::std::uintptr_t kRva_get_FtcPriceDescription = 0xDB23130u;
    static constexpr int kSlot_get_FtcPriceDescription = 13;
    static constexpr ::std::uintptr_t kRva_get_RechargeShopFtcPriceDescription = 0xDB23140u;
    static constexpr int kSlot_get_RechargeShopFtcPriceDescription = 14;
    static constexpr ::std::uintptr_t kRva_get_BubbleTexts = 0xDB23150u;
    static constexpr int kSlot_get_BubbleTexts = 15;
    static constexpr ::std::uintptr_t kRva_get_Schedule = 0xDB23190u;
    static constexpr int kSlot_get_Schedule = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxPool_TypeDefinitionIndex = 78479u;
#pragma pack(push, 1)
class BlindBoxPool : public ::Il2CppObject {
public:
    ::System::String* m_HistoryPageUrl_k_u_BackingField; // 0x10
    ::RPG::Client::ScheduleData* m_Schedule_k_u_BackingField; // 0x18
    ::RPG::Client::BlindBox::Pool::BlindBoxSet* m_CurrentSet; // 0x20
    ::RPG::Client::ItemData* m_TicketItem_k_u_BackingField; // 0x28
    ::Il2CppArray<::RPG::Client::TextID>* m_BubbleTexts; // 0x30
    ::RPG::Client::ItemData* m_CoinItem_k_u_BackingField; // 0x38
    ::EGILMOEBHPN* m_ClosedReasonProvider; // 0x40
    ::Il2CppObject* m_BubbleTextsReadOnly; // 0x48
    ::RPG::Client::BlindBox::Pool::IPoolContents* m_Contents_k_u_BackingField; // 0x50
    ::RPG::Client::TextID m_ProbabilityDescription_k_u_BackingField; // 0x58
    ::RPG::Client::TextID m_RechargeShopFtcPriceDescription_k_u_BackingField; // 0x68
    ::System::UInt32 m_PoolId_k_u_BackingField; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::RPG::Client::TextID m_FtcProbabilityDescription_k_u_BackingField; // 0x80
    ::RPG::Client::TextID m_FtcPriceDescription_k_u_BackingField; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::ItemData*, ::RPG::Client::ItemData*, ::System::String*, ::RPG::Client::BlindBox::Pool::IPoolContents*, ::RPG::Client::TextID, ::RPG::Client::TextID, ::RPG::Client::TextID, ::RPG::Client::TextID, ::Il2CppObject*, ::EGILMOEBHPN*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB22560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::ItemData* a3, ::RPG::Client::ItemData* a4, ::System::String* a5, ::RPG::Client::BlindBox::Pool::IPoolContents* a6, ::RPG::Client::TextID a7, ::RPG::Client::TextID a8, ::RPG::Client::TextID a9, ::RPG::Client::TextID a10, ::Il2CppObject* a11, ::EGILMOEBHPN* a12, ::RPG::Client::ScheduleData* a13, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::ItemData*, ::RPG::Client::ItemData*, ::System::String*, ::RPG::Client::BlindBox::Pool::IPoolContents*, ::RPG::Client::TextID, ::RPG::Client::TextID, ::RPG::Client::TextID, ::RPG::Client::TextID, ::Il2CppObject*, ::EGILMOEBHPN*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, sdk_method_info);
    }
    using Fn_UpdateCurrentSetOpened = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateCurrentSetOpened { static constexpr ::std::uintptr_t rva = 0xDB22860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCurrentSetOpened"; using Fn = Fn_UpdateCurrentSetOpened; };
    ::System::Void UpdateCurrentSetOpened(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_UPDATECURRENTSETOPENED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_UPDATECURRENTSETOPENED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FullUpdateCurrentSetOpened = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FullUpdateCurrentSetOpened { static constexpr ::std::uintptr_t rva = 0xDB229B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FullUpdateCurrentSetOpened"; using Fn = Fn_FullUpdateCurrentSetOpened; };
    ::System::Void FullUpdateCurrentSetOpened(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_FULLUPDATECURRENTSETOPENED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_FULLUPDATECURRENTSETOPENED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetClosedReason = ::RPG::Client::BlindBox::Pool::PoolClosedReason (*)(void*, const ::MethodInfo*);
    struct Hook_GetClosedReason { static constexpr ::std::uintptr_t rva = 0xDB22F30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetClosedReason"; using Fn = Fn_GetClosedReason; };
    ::RPG::Client::BlindBox::Pool::PoolClosedReason GetClosedReason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GETCLOSEDREASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Pool::PoolClosedReason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GETCLOSEDREASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::BlindBox::Pool::PoolClosedReason CallVirtual_GetClosedReason() {
        return ::unitysdk::invoke_virtual<::RPG::Client::BlindBox::Pool::PoolClosedReason>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_PoolId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PoolId { static constexpr ::std::uintptr_t rva = 0xDB23080u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_PoolId"; using Fn = Fn_get_PoolId; };
    ::System::UInt32 get_PoolId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_POOLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_POOLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_PoolId() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_CurrentSet = ::RPG::Client::BlindBox::Pool::IBlindBoxSet* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSet { static constexpr ::std::uintptr_t rva = 0xDB23090u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_CurrentSet"; using Fn = Fn_get_CurrentSet; };
    ::RPG::Client::BlindBox::Pool::IBlindBoxSet* get_CurrentSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_CURRENTSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Pool::IBlindBoxSet* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_CURRENTSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::BlindBox::Pool::IBlindBoxSet* CallVirtual_get_CurrentSet() {
        return ::unitysdk::invoke_virtual<::RPG::Client::BlindBox::Pool::IBlindBoxSet*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_TicketItem = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TicketItem { static constexpr ::std::uintptr_t rva = 0xDB230D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_TicketItem"; using Fn = Fn_get_TicketItem; };
    ::RPG::Client::ItemData* get_TicketItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_TICKETITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_TICKETITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ItemData* CallVirtual_get_TicketItem() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ItemData*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_CoinItem = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinItem { static constexpr ::std::uintptr_t rva = 0xDB230E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_CoinItem"; using Fn = Fn_get_CoinItem; };
    ::RPG::Client::ItemData* get_CoinItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_COINITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_COINITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ItemData* CallVirtual_get_CoinItem() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ItemData*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_HistoryPageUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HistoryPageUrl { static constexpr ::std::uintptr_t rva = 0xDB230F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_HistoryPageUrl"; using Fn = Fn_get_HistoryPageUrl; };
    ::System::String* get_HistoryPageUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_HISTORYPAGEURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_HISTORYPAGEURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_HistoryPageUrl() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Contents = ::RPG::Client::BlindBox::Pool::IPoolContents* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Contents { static constexpr ::std::uintptr_t rva = 0xDB23100u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Contents"; using Fn = Fn_get_Contents; };
    ::RPG::Client::BlindBox::Pool::IPoolContents* get_Contents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_CONTENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Pool::IPoolContents* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_CONTENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::BlindBox::Pool::IPoolContents* CallVirtual_get_Contents() {
        return ::unitysdk::invoke_virtual<::RPG::Client::BlindBox::Pool::IPoolContents*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_ProbabilityDescription = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProbabilityDescription { static constexpr ::std::uintptr_t rva = 0xDB23110u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_ProbabilityDescription"; using Fn = Fn_get_ProbabilityDescription; };
    ::RPG::Client::TextID get_ProbabilityDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_PROBABILITYDESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_PROBABILITYDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_ProbabilityDescription() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_FtcProbabilityDescription = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_FtcProbabilityDescription { static constexpr ::std::uintptr_t rva = 0xDB23120u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_FtcProbabilityDescription"; using Fn = Fn_get_FtcProbabilityDescription; };
    ::RPG::Client::TextID get_FtcProbabilityDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_FTCPROBABILITYDESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_FTCPROBABILITYDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_FtcProbabilityDescription() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_FtcPriceDescription = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_FtcPriceDescription { static constexpr ::std::uintptr_t rva = 0xDB23130u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_FtcPriceDescription"; using Fn = Fn_get_FtcPriceDescription; };
    ::RPG::Client::TextID get_FtcPriceDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_FTCPRICEDESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_FTCPRICEDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_FtcPriceDescription() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_RechargeShopFtcPriceDescription = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RechargeShopFtcPriceDescription { static constexpr ::std::uintptr_t rva = 0xDB23140u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_RechargeShopFtcPriceDescription"; using Fn = Fn_get_RechargeShopFtcPriceDescription; };
    ::RPG::Client::TextID get_RechargeShopFtcPriceDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_RECHARGESHOPFTCPRICEDESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_RECHARGESHOPFTCPRICEDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_RechargeShopFtcPriceDescription() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_BubbleTexts = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BubbleTexts { static constexpr ::std::uintptr_t rva = 0xDB23150u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_BubbleTexts"; using Fn = Fn_get_BubbleTexts; };
    ::Il2CppObject* get_BubbleTexts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_BUBBLETEXTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_BUBBLETEXTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_BubbleTexts() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_Schedule = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Schedule { static constexpr ::std::uintptr_t rva = 0xDB23190u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_Schedule"; using Fn = Fn_get_Schedule; };
    ::RPG::Client::ScheduleData* get_Schedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_SCHEDULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOL_GET_SCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ScheduleData* CallVirtual_get_Schedule() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ScheduleData*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxPool) == 0xA0, "BlindBoxPool size mismatch");
static_assert(offsetof(BlindBoxPool, m_HistoryPageUrl_k_u_BackingField) == 0x10, "BlindBoxPool.m_HistoryPageUrl_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxPool, m_Schedule_k_u_BackingField) == 0x18, "BlindBoxPool.m_Schedule_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxPool, m_CurrentSet) == 0x20, "BlindBoxPool.m_CurrentSet offset mismatch");
static_assert(offsetof(BlindBoxPool, m_TicketItem_k_u_BackingField) == 0x28, "BlindBoxPool.m_TicketItem_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxPool, m_BubbleTexts) == 0x30, "BlindBoxPool.m_BubbleTexts offset mismatch");
static_assert(offsetof(BlindBoxPool, m_CoinItem_k_u_BackingField) == 0x38, "BlindBoxPool.m_CoinItem_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxPool, m_ClosedReasonProvider) == 0x40, "BlindBoxPool.m_ClosedReasonProvider offset mismatch");
static_assert(offsetof(BlindBoxPool, m_BubbleTextsReadOnly) == 0x48, "BlindBoxPool.m_BubbleTextsReadOnly offset mismatch");
static_assert(offsetof(BlindBoxPool, m_Contents_k_u_BackingField) == 0x50, "BlindBoxPool.m_Contents_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxPool, m_ProbabilityDescription_k_u_BackingField) == 0x58, "BlindBoxPool.m_ProbabilityDescription_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxPool, m_RechargeShopFtcPriceDescription_k_u_BackingField) == 0x68, "BlindBoxPool.m_RechargeShopFtcPriceDescription_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxPool, m_PoolId_k_u_BackingField) == 0x78, "BlindBoxPool.m_PoolId_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxPool, m_FtcProbabilityDescription_k_u_BackingField) == 0x80, "BlindBoxPool.m_FtcProbabilityDescription_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxPool, m_FtcPriceDescription_k_u_BackingField) == 0x90, "BlindBoxPool.m_FtcPriceDescription_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Pool

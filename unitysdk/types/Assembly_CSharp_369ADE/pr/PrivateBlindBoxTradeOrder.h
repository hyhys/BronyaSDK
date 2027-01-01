#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BlindBoxTradeState.h"

#define RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_CTOR_OFFSET UNITYSDK_OFFSET(0xDB45C60)
#define RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_ORDERTYPE_OFFSET UNITYSDK_OFFSET(0xDB45C70)
#define RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_ISHIDDENORDER_OFFSET UNITYSDK_OFFSET(0xDB45CC0)
#define RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_ISHIDDENORDER_OFFSET UNITYSDK_OFFSET(0xDB45CD0)
#define RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_ORDERID_OFFSET UNITYSDK_OFFSET(0xDB45CE0)
#define RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_ORDERID_OFFSET UNITYSDK_OFFSET(0xDB45CF0)
#define RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_CREATETIME_OFFSET UNITYSDK_OFFSET(0xDB45D00)
#define RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_CREATETIME_OFFSET UNITYSDK_OFFSET(0xDB45D10)
#define RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_EXPIRETIME_OFFSET UNITYSDK_OFFSET(0xDB45D20)
#define RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_EXPIRETIME_OFFSET UNITYSDK_OFFSET(0xDB45D30)
#define RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_SOLDTIME_OFFSET UNITYSDK_OFFSET(0xDB45D40)
#define RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_SOLDTIME_OFFSET UNITYSDK_OFFSET(0xDB45D50)
#define RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_REQUESTEDBLINDBOXPET_OFFSET UNITYSDK_OFFSET(0xDB45D60)
#define RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_REQUESTEDBLINDBOXPET_OFFSET UNITYSDK_OFFSET(0xDB45D70)
#define RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_OFFEREDBLINDBOXPET_OFFSET UNITYSDK_OFFSET(0xDB45D80)
#define RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_OFFEREDBLINDBOXPET_OFFSET UNITYSDK_OFFSET(0xDB45D90)
#define RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_STATE_OFFSET UNITYSDK_OFFSET(0xDB45DA0)
#define RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_STATE_OFFSET UNITYSDK_OFFSET(0xDB45DB0)
#define RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_TARGETPLAYERUID_OFFSET UNITYSDK_OFFSET(0xDB45DC0)
#define RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_TARGETPLAYERUID_OFFSET UNITYSDK_OFFSET(0xDB45DD0)
#define RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_HASTAKENREWARD_OFFSET UNITYSDK_OFFSET(0xDB45DE0)
#define RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_HASTAKENREWARD_OFFSET UNITYSDK_OFFSET(0xDB45DF0)
#define RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_SELLER_OFFSET UNITYSDK_OFFSET(0xDB45E00)
#define RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_SELLER_OFFSET UNITYSDK_OFFSET(0xDB45E10)
#define RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_BUYER_OFFSET UNITYSDK_OFFSET(0xDB45E20)
#define RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_BUYER_OFFSET UNITYSDK_OFFSET(0xDB45E30)

namespace RPG::Client::BlindBox::Trade {
namespace offsets {
struct PrivateBlindBoxTradeOrder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78449u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Seller_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Buyer_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RequestedBlindBoxPet_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OfferedBlindBoxPet_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TargetPlayerUid_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_HasTakenReward_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_IsHiddenOrder_k_u_BackingField = 0x35u;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_SoldTime_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_OrderID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_ExpireTime_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_CreateTime_k_u_BackingField = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB45C60u;
    static constexpr ::std::uintptr_t kRva_get_OrderType = 0xDB45C70u;
    static constexpr int kSlot_get_OrderType = 4;
    static constexpr ::std::uintptr_t kRva_get_IsHiddenOrder = 0xDB45CC0u;
    static constexpr ::std::uintptr_t kRva_set_IsHiddenOrder = 0xDB45CD0u;
    static constexpr ::std::uintptr_t kRva_get_OrderID = 0xDB45CE0u;
    static constexpr int kSlot_get_OrderID = 5;
    static constexpr ::std::uintptr_t kRva_set_OrderID = 0xDB45CF0u;
    static constexpr ::std::uintptr_t kRva_get_CreateTime = 0xDB45D00u;
    static constexpr int kSlot_get_CreateTime = 6;
    static constexpr ::std::uintptr_t kRva_set_CreateTime = 0xDB45D10u;
    static constexpr ::std::uintptr_t kRva_get_ExpireTime = 0xDB45D20u;
    static constexpr int kSlot_get_ExpireTime = 7;
    static constexpr ::std::uintptr_t kRva_set_ExpireTime = 0xDB45D30u;
    static constexpr ::std::uintptr_t kRva_get_SoldTime = 0xDB45D40u;
    static constexpr int kSlot_get_SoldTime = 8;
    static constexpr ::std::uintptr_t kRva_set_SoldTime = 0xDB45D50u;
    static constexpr ::std::uintptr_t kRva_get_RequestedBlindBoxPet = 0xDB45D60u;
    static constexpr int kSlot_get_RequestedBlindBoxPet = 9;
    static constexpr ::std::uintptr_t kRva_set_RequestedBlindBoxPet = 0xDB45D70u;
    static constexpr ::std::uintptr_t kRva_get_OfferedBlindBoxPet = 0xDB45D80u;
    static constexpr int kSlot_get_OfferedBlindBoxPet = 10;
    static constexpr ::std::uintptr_t kRva_set_OfferedBlindBoxPet = 0xDB45D90u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xDB45DA0u;
    static constexpr int kSlot_get_State = 12;
    static constexpr ::std::uintptr_t kRva_set_State = 0xDB45DB0u;
    static constexpr ::std::uintptr_t kRva_get_TargetPlayerUid = 0xDB45DC0u;
    static constexpr ::std::uintptr_t kRva_set_TargetPlayerUid = 0xDB45DD0u;
    static constexpr ::std::uintptr_t kRva_get_HasTakenReward = 0xDB45DE0u;
    static constexpr int kSlot_get_HasTakenReward = 11;
    static constexpr ::std::uintptr_t kRva_set_HasTakenReward = 0xDB45DF0u;
    static constexpr ::std::uintptr_t kRva_get_Seller = 0xDB45E00u;
    static constexpr int kSlot_get_Seller = 13;
    static constexpr ::std::uintptr_t kRva_set_Seller = 0xDB45E10u;
    static constexpr ::std::uintptr_t kRva_get_Buyer = 0xDB45E20u;
    static constexpr int kSlot_get_Buyer = 14;
    static constexpr ::std::uintptr_t kRva_set_Buyer = 0xDB45E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PrivateBlindBoxTradeOrder_TypeDefinitionIndex = 78449u;
#pragma pack(push, 1)
class PrivateBlindBoxTradeOrder : public ::Il2CppObject {
public:
    ::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo* m_Seller_k_u_BackingField; // 0x10
    ::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo* m_Buyer_k_u_BackingField; // 0x18
    ::RPG::Client::Pet::BlindBox::IBlindBoxPet* m_RequestedBlindBoxPet_k_u_BackingField; // 0x20
    ::RPG::Client::Pet::BlindBox::IBlindBoxPet* m_OfferedBlindBoxPet_k_u_BackingField; // 0x28
    ::System::UInt32 m_TargetPlayerUid_k_u_BackingField; // 0x30
    ::System::Boolean m_HasTakenReward_k_u_BackingField; // 0x34
    ::System::Boolean m_IsHiddenOrder_k_u_BackingField; // 0x35
    ::std::uint8_t _pad_0x36[0x2];
    ::RPG::Client::BlindBox::Trade::BlindBoxTradeState m_State_k_u_BackingField; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::System::UInt64 m_SoldTime_k_u_BackingField; // 0x40
    ::System::UInt64 m_OrderID_k_u_BackingField; // 0x48
    ::System::UInt64 m_ExpireTime_k_u_BackingField; // 0x50
    ::System::UInt64 m_CreateTime_k_u_BackingField; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB45C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OrderType = ::RPG::Client::BlindBox::Trade::BlindBoxTradeOrderType (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderType { static constexpr ::std::uintptr_t rva = 0xDB45C70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OrderType"; using Fn = Fn_get_OrderType; };
    ::RPG::Client::BlindBox::Trade::BlindBoxTradeOrderType get_OrderType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_ORDERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Trade::BlindBoxTradeOrderType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_ORDERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::BlindBox::Trade::BlindBoxTradeOrderType CallVirtual_get_OrderType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::BlindBox::Trade::BlindBoxTradeOrderType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsHiddenOrder = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHiddenOrder { static constexpr ::std::uintptr_t rva = 0xDB45CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHiddenOrder"; using Fn = Fn_get_IsHiddenOrder; };
    ::System::Boolean get_IsHiddenOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_ISHIDDENORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_ISHIDDENORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsHiddenOrder = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsHiddenOrder { static constexpr ::std::uintptr_t rva = 0xDB45CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsHiddenOrder"; using Fn = Fn_set_IsHiddenOrder; };
    ::System::Void set_IsHiddenOrder(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_ISHIDDENORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_ISHIDDENORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OrderID = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderID { static constexpr ::std::uintptr_t rva = 0xDB45CE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_OrderID"; using Fn = Fn_get_OrderID; };
    ::System::UInt64 get_OrderID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_ORDERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_ORDERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_get_OrderID() {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_OrderID = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_OrderID { static constexpr ::std::uintptr_t rva = 0xDB45CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OrderID"; using Fn = Fn_set_OrderID; };
    ::System::Void set_OrderID(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_ORDERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_ORDERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CreateTime = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CreateTime { static constexpr ::std::uintptr_t rva = 0xDB45D00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_CreateTime"; using Fn = Fn_get_CreateTime; };
    ::System::UInt64 get_CreateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_CREATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_CREATETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_get_CreateTime() {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_CreateTime = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_CreateTime { static constexpr ::std::uintptr_t rva = 0xDB45D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CreateTime"; using Fn = Fn_set_CreateTime; };
    ::System::Void set_CreateTime(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_CREATETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_CREATETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExpireTime = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpireTime { static constexpr ::std::uintptr_t rva = 0xDB45D20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ExpireTime"; using Fn = Fn_get_ExpireTime; };
    ::System::UInt64 get_ExpireTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_EXPIRETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_EXPIRETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_get_ExpireTime() {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_ExpireTime = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_ExpireTime { static constexpr ::std::uintptr_t rva = 0xDB45D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExpireTime"; using Fn = Fn_set_ExpireTime; };
    ::System::Void set_ExpireTime(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_EXPIRETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_EXPIRETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SoldTime = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SoldTime { static constexpr ::std::uintptr_t rva = 0xDB45D40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_SoldTime"; using Fn = Fn_get_SoldTime; };
    ::System::UInt64 get_SoldTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_SOLDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_SOLDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_get_SoldTime() {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_SoldTime = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_SoldTime { static constexpr ::std::uintptr_t rva = 0xDB45D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SoldTime"; using Fn = Fn_set_SoldTime; };
    ::System::Void set_SoldTime(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_SOLDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_SOLDTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RequestedBlindBoxPet = ::RPG::Client::Pet::BlindBox::IBlindBoxPet* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequestedBlindBoxPet { static constexpr ::std::uintptr_t rva = 0xDB45D60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_RequestedBlindBoxPet"; using Fn = Fn_get_RequestedBlindBoxPet; };
    ::RPG::Client::Pet::BlindBox::IBlindBoxPet* get_RequestedBlindBoxPet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_REQUESTEDBLINDBOXPET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::BlindBox::IBlindBoxPet* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_REQUESTEDBLINDBOXPET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::BlindBox::IBlindBoxPet* CallVirtual_get_RequestedBlindBoxPet() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::BlindBox::IBlindBoxPet*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_RequestedBlindBoxPet = ::System::Void (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, const ::MethodInfo*);
    struct Hook_set_RequestedBlindBoxPet { static constexpr ::std::uintptr_t rva = 0xDB45D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequestedBlindBoxPet"; using Fn = Fn_set_RequestedBlindBoxPet; };
    ::System::Void set_RequestedBlindBoxPet(::RPG::Client::Pet::BlindBox::IBlindBoxPet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_REQUESTEDBLINDBOXPET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_REQUESTEDBLINDBOXPET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OfferedBlindBoxPet = ::RPG::Client::Pet::BlindBox::IBlindBoxPet* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OfferedBlindBoxPet { static constexpr ::std::uintptr_t rva = 0xDB45D80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_OfferedBlindBoxPet"; using Fn = Fn_get_OfferedBlindBoxPet; };
    ::RPG::Client::Pet::BlindBox::IBlindBoxPet* get_OfferedBlindBoxPet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_OFFEREDBLINDBOXPET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::BlindBox::IBlindBoxPet* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_OFFEREDBLINDBOXPET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::BlindBox::IBlindBoxPet* CallVirtual_get_OfferedBlindBoxPet() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::BlindBox::IBlindBoxPet*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_OfferedBlindBoxPet = ::System::Void (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, const ::MethodInfo*);
    struct Hook_set_OfferedBlindBoxPet { static constexpr ::std::uintptr_t rva = 0xDB45D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OfferedBlindBoxPet"; using Fn = Fn_set_OfferedBlindBoxPet; };
    ::System::Void set_OfferedBlindBoxPet(::RPG::Client::Pet::BlindBox::IBlindBoxPet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_OFFEREDBLINDBOXPET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_OFFEREDBLINDBOXPET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::BlindBox::Trade::BlindBoxTradeState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xDB45DA0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::BlindBox::Trade::BlindBoxTradeState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Trade::BlindBoxTradeState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::BlindBox::Trade::BlindBoxTradeState CallVirtual_get_State() {
        return ::unitysdk::invoke_virtual<::RPG::Client::BlindBox::Trade::BlindBoxTradeState>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::RPG::Client::BlindBox::Trade::BlindBoxTradeState, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0xDB45DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::RPG::Client::BlindBox::Trade::BlindBoxTradeState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BlindBox::Trade::BlindBoxTradeState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetPlayerUid = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetPlayerUid { static constexpr ::std::uintptr_t rva = 0xDB45DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetPlayerUid"; using Fn = Fn_get_TargetPlayerUid; };
    ::System::UInt32 get_TargetPlayerUid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_TARGETPLAYERUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_TARGETPLAYERUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetPlayerUid = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TargetPlayerUid { static constexpr ::std::uintptr_t rva = 0xDB45DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetPlayerUid"; using Fn = Fn_set_TargetPlayerUid; };
    ::System::Void set_TargetPlayerUid(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_TARGETPLAYERUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_TARGETPLAYERUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasTakenReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTakenReward { static constexpr ::std::uintptr_t rva = 0xDB45DE0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_HasTakenReward"; using Fn = Fn_get_HasTakenReward; };
    ::System::Boolean get_HasTakenReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_HASTAKENREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_HASTAKENREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasTakenReward() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_HasTakenReward = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasTakenReward { static constexpr ::std::uintptr_t rva = 0xDB45DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasTakenReward"; using Fn = Fn_set_HasTakenReward; };
    ::System::Void set_HasTakenReward(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_HASTAKENREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_HASTAKENREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Seller = ::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Seller { static constexpr ::std::uintptr_t rva = 0xDB45E00u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_Seller"; using Fn = Fn_get_Seller; };
    ::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo* get_Seller(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_SELLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_SELLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo* CallVirtual_get_Seller() {
        return ::unitysdk::invoke_virtual<::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_set_Seller = ::System::Void (*)(void*, ::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo*, const ::MethodInfo*);
    struct Hook_set_Seller { static constexpr ::std::uintptr_t rva = 0xDB45E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Seller"; using Fn = Fn_set_Seller; };
    ::System::Void set_Seller(::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_SELLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_SELLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Buyer = ::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Buyer { static constexpr ::std::uintptr_t rva = 0xDB45E20u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_Buyer"; using Fn = Fn_get_Buyer; };
    ::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo* get_Buyer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_BUYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_GET_BUYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo* CallVirtual_get_Buyer() {
        return ::unitysdk::invoke_virtual<::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_Buyer = ::System::Void (*)(void*, ::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo*, const ::MethodInfo*);
    struct Hook_set_Buyer { static constexpr ::std::uintptr_t rva = 0xDB45E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Buyer"; using Fn = Fn_set_Buyer; };
    ::System::Void set_Buyer(::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_BUYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_PRIVATEBLINDBOXTRADEORDER_SET_BUYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PrivateBlindBoxTradeOrder) == 0x60, "PrivateBlindBoxTradeOrder size mismatch");
static_assert(offsetof(PrivateBlindBoxTradeOrder, m_Seller_k_u_BackingField) == 0x10, "PrivateBlindBoxTradeOrder.m_Seller_k_u_BackingField offset mismatch");
static_assert(offsetof(PrivateBlindBoxTradeOrder, m_Buyer_k_u_BackingField) == 0x18, "PrivateBlindBoxTradeOrder.m_Buyer_k_u_BackingField offset mismatch");
static_assert(offsetof(PrivateBlindBoxTradeOrder, m_RequestedBlindBoxPet_k_u_BackingField) == 0x20, "PrivateBlindBoxTradeOrder.m_RequestedBlindBoxPet_k_u_BackingField offset mismatch");
static_assert(offsetof(PrivateBlindBoxTradeOrder, m_OfferedBlindBoxPet_k_u_BackingField) == 0x28, "PrivateBlindBoxTradeOrder.m_OfferedBlindBoxPet_k_u_BackingField offset mismatch");
static_assert(offsetof(PrivateBlindBoxTradeOrder, m_TargetPlayerUid_k_u_BackingField) == 0x30, "PrivateBlindBoxTradeOrder.m_TargetPlayerUid_k_u_BackingField offset mismatch");
static_assert(offsetof(PrivateBlindBoxTradeOrder, m_HasTakenReward_k_u_BackingField) == 0x34, "PrivateBlindBoxTradeOrder.m_HasTakenReward_k_u_BackingField offset mismatch");
static_assert(offsetof(PrivateBlindBoxTradeOrder, m_IsHiddenOrder_k_u_BackingField) == 0x35, "PrivateBlindBoxTradeOrder.m_IsHiddenOrder_k_u_BackingField offset mismatch");
static_assert(offsetof(PrivateBlindBoxTradeOrder, m_State_k_u_BackingField) == 0x38, "PrivateBlindBoxTradeOrder.m_State_k_u_BackingField offset mismatch");
static_assert(offsetof(PrivateBlindBoxTradeOrder, m_SoldTime_k_u_BackingField) == 0x40, "PrivateBlindBoxTradeOrder.m_SoldTime_k_u_BackingField offset mismatch");
static_assert(offsetof(PrivateBlindBoxTradeOrder, m_OrderID_k_u_BackingField) == 0x48, "PrivateBlindBoxTradeOrder.m_OrderID_k_u_BackingField offset mismatch");
static_assert(offsetof(PrivateBlindBoxTradeOrder, m_ExpireTime_k_u_BackingField) == 0x50, "PrivateBlindBoxTradeOrder.m_ExpireTime_k_u_BackingField offset mismatch");
static_assert(offsetof(PrivateBlindBoxTradeOrder, m_CreateTime_k_u_BackingField) == 0x58, "PrivateBlindBoxTradeOrder.m_CreateTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Trade

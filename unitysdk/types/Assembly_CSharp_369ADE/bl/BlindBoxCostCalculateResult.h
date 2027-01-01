#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xF44C0)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_GET_OPENNUM_OFFSET UNITYSDK_OFFSET(0xEC20)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_SET_OPENNUM_OFFSET UNITYSDK_OFFSET(0xB540)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_GET_TICKETCOST_OFFSET UNITYSDK_OFFSET(0xEE50)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_SET_TICKETCOST_OFFSET UNITYSDK_OFFSET(0xFF70)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_GET_COINCOST_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_SET_COINCOST_OFFSET UNITYSDK_OFFSET(0xB2F0)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_GET_MCOINCOST_OFFSET UNITYSDK_OFFSET(0xEE60)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_SET_MCOINCOST_OFFSET UNITYSDK_OFFSET(0x24930)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_GET_ISAFFORDABLE_OFFSET UNITYSDK_OFFSET(0xF44E0)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_SET_ISAFFORDABLE_OFFSET UNITYSDK_OFFSET(0xF44F0)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_TOSTRING_OFFSET UNITYSDK_OFFSET(0xF4500)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0xF4510)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xDB20E60)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xDB20EA0)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xF4530)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_EQUALS_OFFSET UNITYSDK_OFFSET(0xF4540)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xF45B0)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0xF45E0)

namespace RPG::Client::BlindBox::Pool {
namespace offsets {
struct BlindBoxCostCalculateResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78512u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OpenNum_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_TicketCost_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_CoinCost_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_MCoinCost_k_u_BackingField = 0xCu;
    static constexpr ::std::size_t kField_m_IsAffordable_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF44C0u;
    static constexpr ::std::uintptr_t kRva_get_OpenNum = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_OpenNum = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_TicketCost = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_TicketCost = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_get_CoinCost = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_set_CoinCost = 0xB2F0u;
    static constexpr ::std::uintptr_t kRva_get_MCoinCost = 0xEE60u;
    static constexpr ::std::uintptr_t kRva_set_MCoinCost = 0x24930u;
    static constexpr ::std::uintptr_t kRva_get_IsAffordable = 0xF44E0u;
    static constexpr ::std::uintptr_t kRva_set_IsAffordable = 0xF44F0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xF4500u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0xF4510u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xDB20E60u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xDB20EA0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xF4530u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0xF4540u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xF45B0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0xF45E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxCostCalculateResult_TypeDefinitionIndex = 78512u;
#pragma pack(push, 1)
struct BlindBoxCostCalculateResult {
    ::System::UInt32 m_OpenNum_k_u_BackingField; // 0x0
    ::System::UInt32 m_TicketCost_k_u_BackingField; // 0x4
    ::System::UInt32 m_CoinCost_k_u_BackingField; // 0x8
    ::System::UInt32 m_MCoinCost_k_u_BackingField; // 0xC
    ::System::Boolean m_IsAffordable_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF44C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_OpenNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpenNum { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpenNum"; using Fn = Fn_get_OpenNum; };
    ::System::UInt32 get_OpenNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_GET_OPENNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_GET_OPENNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OpenNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OpenNum { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OpenNum"; using Fn = Fn_set_OpenNum; };
    ::System::Void set_OpenNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_SET_OPENNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_SET_OPENNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TicketCost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TicketCost { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TicketCost"; using Fn = Fn_get_TicketCost; };
    ::System::UInt32 get_TicketCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_GET_TICKETCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_GET_TICKETCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TicketCost = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TicketCost { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TicketCost"; using Fn = Fn_set_TicketCost; };
    ::System::Void set_TicketCost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_SET_TICKETCOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_SET_TICKETCOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CoinCost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinCost { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinCost"; using Fn = Fn_get_CoinCost; };
    ::System::UInt32 get_CoinCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_GET_COINCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_GET_COINCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CoinCost = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CoinCost { static constexpr ::std::uintptr_t rva = 0xB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoinCost"; using Fn = Fn_set_CoinCost; };
    ::System::Void set_CoinCost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_SET_COINCOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_SET_COINCOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MCoinCost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MCoinCost { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MCoinCost"; using Fn = Fn_get_MCoinCost; };
    ::System::UInt32 get_MCoinCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_GET_MCOINCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_GET_MCOINCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MCoinCost = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MCoinCost { static constexpr ::std::uintptr_t rva = 0x24930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MCoinCost"; using Fn = Fn_set_MCoinCost; };
    ::System::Void set_MCoinCost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_SET_MCOINCOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_SET_MCOINCOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAffordable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAffordable { static constexpr ::std::uintptr_t rva = 0xF44E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAffordable"; using Fn = Fn_get_IsAffordable; };
    ::System::Boolean get_IsAffordable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_GET_ISAFFORDABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_GET_ISAFFORDABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAffordable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAffordable { static constexpr ::std::uintptr_t rva = 0xF44F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAffordable"; using Fn = Fn_set_IsAffordable; };
    ::System::Void set_IsAffordable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_SET_ISAFFORDABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_SET_ISAFFORDABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xF4500u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0xF4510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::RPG::Client::BlindBox::Pool::BlindBoxCostCalculateResult, ::RPG::Client::BlindBox::Pool::BlindBoxCostCalculateResult, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xDB20E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::RPG::Client::BlindBox::Pool::BlindBoxCostCalculateResult a1, ::RPG::Client::BlindBox::Pool::BlindBoxCostCalculateResult a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::BlindBox::Pool::BlindBoxCostCalculateResult, ::RPG::Client::BlindBox::Pool::BlindBoxCostCalculateResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::RPG::Client::BlindBox::Pool::BlindBoxCostCalculateResult, ::RPG::Client::BlindBox::Pool::BlindBoxCostCalculateResult, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xDB20EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::RPG::Client::BlindBox::Pool::BlindBoxCostCalculateResult a1, ::RPG::Client::BlindBox::Pool::BlindBoxCostCalculateResult a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::BlindBox::Pool::BlindBoxCostCalculateResult, ::RPG::Client::BlindBox::Pool::BlindBoxCostCalculateResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xF4530u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xF4540u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::RPG::Client::BlindBox::Pool::BlindBoxCostCalculateResult, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xF45B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::RPG::Client::BlindBox::Pool::BlindBoxCostCalculateResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::BlindBox::Pool::BlindBoxCostCalculateResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::RPG::Client::BlindBox::Pool::BlindBoxCostCalculateResult a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0xF45E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::System::UInt32* a1, ::System::UInt32* a2, ::System::UInt32* a3, ::System::UInt32* a4, ::System::Boolean* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTCALCULATERESULT_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxCostCalculateResult) == 0x14, "BlindBoxCostCalculateResult size mismatch");
static_assert(offsetof(BlindBoxCostCalculateResult, m_OpenNum_k_u_BackingField) == 0x0, "BlindBoxCostCalculateResult.m_OpenNum_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxCostCalculateResult, m_TicketCost_k_u_BackingField) == 0x4, "BlindBoxCostCalculateResult.m_TicketCost_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxCostCalculateResult, m_CoinCost_k_u_BackingField) == 0x8, "BlindBoxCostCalculateResult.m_CoinCost_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxCostCalculateResult, m_MCoinCost_k_u_BackingField) == 0xC, "BlindBoxCostCalculateResult.m_MCoinCost_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxCostCalculateResult, m_IsAffordable_k_u_BackingField) == 0x10, "BlindBoxCostCalculateResult.m_IsAffordable_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Pool

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_GET_COIN2TICKETRATIO_OFFSET UNITYSDK_OFFSET(0xEC20)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_SET_COIN2TICKETRATIO_OFFSET UNITYSDK_OFFSET(0xB540)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_GET_MCOIN2COINRATIO_OFFSET UNITYSDK_OFFSET(0xEE50)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_SET_MCOIN2COINRATIO_OFFSET UNITYSDK_OFFSET(0xFF70)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_TOSTRING_OFFSET UNITYSDK_OFFSET(0xF4610)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0xF4620)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xDB21C70)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xDB21C90)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xF4640)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_EQUALS_OFFSET UNITYSDK_OFFSET(0xF4650)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xF46B0)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x10000)

namespace RPG::Client::BlindBox::Pool {
namespace offsets {
struct BlindBoxCostExchangeRatio_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78513u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Coin2TicketRatio_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_MCoin2CoinRatio_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_get_Coin2TicketRatio = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_Coin2TicketRatio = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_MCoin2CoinRatio = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_MCoin2CoinRatio = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xF4610u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0xF4620u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xDB21C70u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xDB21C90u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xF4640u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0xF4650u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xF46B0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x10000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxCostExchangeRatio_TypeDefinitionIndex = 78513u;
#pragma pack(push, 1)
struct BlindBoxCostExchangeRatio {
    ::System::UInt32 m_Coin2TicketRatio_k_u_BackingField; // 0x0
    ::System::UInt32 m_MCoin2CoinRatio_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Coin2TicketRatio = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Coin2TicketRatio { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Coin2TicketRatio"; using Fn = Fn_get_Coin2TicketRatio; };
    ::System::UInt32 get_Coin2TicketRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_GET_COIN2TICKETRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_GET_COIN2TICKETRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Coin2TicketRatio = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Coin2TicketRatio { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Coin2TicketRatio"; using Fn = Fn_set_Coin2TicketRatio; };
    ::System::Void set_Coin2TicketRatio(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_SET_COIN2TICKETRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_SET_COIN2TICKETRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MCoin2CoinRatio = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MCoin2CoinRatio { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MCoin2CoinRatio"; using Fn = Fn_get_MCoin2CoinRatio; };
    ::System::UInt32 get_MCoin2CoinRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_GET_MCOIN2COINRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_GET_MCOIN2COINRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MCoin2CoinRatio = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MCoin2CoinRatio { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MCoin2CoinRatio"; using Fn = Fn_set_MCoin2CoinRatio; };
    ::System::Void set_MCoin2CoinRatio(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_SET_MCOIN2COINRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_SET_MCOIN2COINRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xF4610u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0xF4620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::RPG::Client::BlindBox::Pool::BlindBoxCostExchangeRatio, ::RPG::Client::BlindBox::Pool::BlindBoxCostExchangeRatio, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xDB21C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::RPG::Client::BlindBox::Pool::BlindBoxCostExchangeRatio a1, ::RPG::Client::BlindBox::Pool::BlindBoxCostExchangeRatio a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::BlindBox::Pool::BlindBoxCostExchangeRatio, ::RPG::Client::BlindBox::Pool::BlindBoxCostExchangeRatio, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::RPG::Client::BlindBox::Pool::BlindBoxCostExchangeRatio, ::RPG::Client::BlindBox::Pool::BlindBoxCostExchangeRatio, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xDB21C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::RPG::Client::BlindBox::Pool::BlindBoxCostExchangeRatio a1, ::RPG::Client::BlindBox::Pool::BlindBoxCostExchangeRatio a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::BlindBox::Pool::BlindBoxCostExchangeRatio, ::RPG::Client::BlindBox::Pool::BlindBoxCostExchangeRatio, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xF4640u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xF4650u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::RPG::Client::BlindBox::Pool::BlindBoxCostExchangeRatio, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xF46B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::RPG::Client::BlindBox::Pool::BlindBoxCostExchangeRatio a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::BlindBox::Pool::BlindBoxCostExchangeRatio, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::RPG::Client::BlindBox::Pool::BlindBoxCostExchangeRatio a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x10000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::System::UInt32* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXCOSTEXCHANGERATIO_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxCostExchangeRatio) == 0x8, "BlindBoxCostExchangeRatio size mismatch");
static_assert(offsetof(BlindBoxCostExchangeRatio, m_Coin2TicketRatio_k_u_BackingField) == 0x0, "BlindBoxCostExchangeRatio.m_Coin2TicketRatio_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxCostExchangeRatio, m_MCoin2CoinRatio_k_u_BackingField) == 0x4, "BlindBoxCostExchangeRatio.m_MCoin2CoinRatio_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Pool

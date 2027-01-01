#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEORDERREPOSITORY_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDB38550)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEORDERREPOSITORY_U_U_C_U_DISPLAYCLASS13_0_LOADHISTORYORDERS_B_0_OFFSET UNITYSDK_OFFSET(0xDB3DD50)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEORDERREPOSITORY_U_U_C_U_DISPLAYCLASS13_0_LOADHISTORYORDERS_B_1_OFFSET UNITYSDK_OFFSET(0xDB3DE50)

namespace RPG::Client::BlindBox::Trade {
namespace offsets {
struct BlindBoxTradeOrderRepository__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78444u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x18u;
    static constexpr ::std::size_t kField_count = 0x20u;
    static constexpr ::std::size_t kField_offset = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB38550u;
    static constexpr ::std::uintptr_t kRva_m_LoadHistoryOrders_b_u_0 = 0xDB3DD50u;
    static constexpr ::std::uintptr_t kRva_m_LoadHistoryOrders_b_u_1 = 0xDB3DE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxTradeOrderRepository__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 78444u;
#pragma pack(push, 1)
class BlindBoxTradeOrderRepository__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::RPG::Client::BlindBox::Trade::BlindBoxTradeOrderRepository* u_u_4_u_this; // 0x10
    ::Il2CppObject* u_u_9_u_1; // 0x18
    ::System::UInt32 count; // 0x20
    ::System::UInt32 offset; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB38550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEORDERREPOSITORY_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEORDERREPOSITORY_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadHistoryOrders_b_u_0 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadHistoryOrders_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDB3DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadHistoryOrders>b__0"; using Fn = Fn_m_LoadHistoryOrders_b_u_0; };
    ::RPG::Client::Promises::IPromise* m_LoadHistoryOrders_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEORDERREPOSITORY_U_U_C_U_DISPLAYCLASS13_0_LOADHISTORYORDERS_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEORDERREPOSITORY_U_U_C_U_DISPLAYCLASS13_0_LOADHISTORYORDERS_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadHistoryOrders_b_u_1 = ::System::Void (*)(void*, ::MNGELOJBJGC*, const ::MethodInfo*);
    struct Hook_m_LoadHistoryOrders_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDB3DE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadHistoryOrders>b__1"; using Fn = Fn_m_LoadHistoryOrders_b_u_1; };
    ::System::Void m_LoadHistoryOrders_b_u_1(::MNGELOJBJGC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEORDERREPOSITORY_U_U_C_U_DISPLAYCLASS13_0_LOADHISTORYORDERS_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNGELOJBJGC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEORDERREPOSITORY_U_U_C_U_DISPLAYCLASS13_0_LOADHISTORYORDERS_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxTradeOrderRepository__u_u_c_u_DisplayClass13_0) == 0x28, "BlindBoxTradeOrderRepository__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(BlindBoxTradeOrderRepository__u_u_c_u_DisplayClass13_0, u_u_4_u_this) == 0x10, "BlindBoxTradeOrderRepository__u_u_c_u_DisplayClass13_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BlindBoxTradeOrderRepository__u_u_c_u_DisplayClass13_0, u_u_9_u_1) == 0x18, "BlindBoxTradeOrderRepository__u_u_c_u_DisplayClass13_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(BlindBoxTradeOrderRepository__u_u_c_u_DisplayClass13_0, count) == 0x20, "BlindBoxTradeOrderRepository__u_u_c_u_DisplayClass13_0.count offset mismatch");
static_assert(offsetof(BlindBoxTradeOrderRepository__u_u_c_u_DisplayClass13_0, offset) == 0x24, "BlindBoxTradeOrderRepository__u_u_c_u_DisplayClass13_0.offset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Trade

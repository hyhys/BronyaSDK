#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEORDERREPOSITORY_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDB38850)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEORDERREPOSITORY_U_U_C_U_DISPLAYCLASS17_0_REMOVEMYCURRENTORDER_B_0_OFFSET UNITYSDK_OFFSET(0xDB3DE90)

namespace RPG::Client::BlindBox::Trade {
namespace offsets {
struct BlindBoxTradeOrderRepository__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78445u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_orderUid = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB38850u;
    static constexpr ::std::uintptr_t kRva_m_RemoveMyCurrentOrder_b_u_0 = 0xDB3DE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxTradeOrderRepository__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 78445u;
#pragma pack(push, 1)
class BlindBoxTradeOrderRepository__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::System::UInt64 orderUid; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB38850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEORDERREPOSITORY_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEORDERREPOSITORY_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveMyCurrentOrder_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder*, const ::MethodInfo*);
    struct Hook_m_RemoveMyCurrentOrder_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDB3DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RemoveMyCurrentOrder>b__0"; using Fn = Fn_m_RemoveMyCurrentOrder_b_u_0; };
    ::System::Boolean m_RemoveMyCurrentOrder_b_u_0(::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEORDERREPOSITORY_U_U_C_U_DISPLAYCLASS17_0_REMOVEMYCURRENTORDER_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEORDERREPOSITORY_U_U_C_U_DISPLAYCLASS17_0_REMOVEMYCURRENTORDER_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxTradeOrderRepository__u_u_c_u_DisplayClass17_0) == 0x18, "BlindBoxTradeOrderRepository__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(BlindBoxTradeOrderRepository__u_u_c_u_DisplayClass17_0, orderUid) == 0x10, "BlindBoxTradeOrderRepository__u_u_c_u_DisplayClass17_0.orderUid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Trade

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDB347E0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_U_U_C_U_DISPLAYCLASS12_0_REMOVEORDERANDREFILL_B_0_OFFSET UNITYSDK_OFFSET(0xDB35AA0)

namespace RPG::Client::BlindBox::Trade {
namespace offsets {
struct BlindBoxTradeFriendMarketInfo__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78427u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_order = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB347E0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveOrderAndRefill_b_u_0 = 0xDB35AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxTradeFriendMarketInfo__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 78427u;
#pragma pack(push, 1)
class BlindBoxTradeFriendMarketInfo__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder* order; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB347E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveOrderAndRefill_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*, const ::MethodInfo*);
    struct Hook_m_RemoveOrderAndRefill_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDB35AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RemoveOrderAndRefill>b__0"; using Fn = Fn_m_RemoveOrderAndRefill_b_u_0; };
    ::System::Boolean m_RemoveOrderAndRefill_b_u_0(::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_U_U_C_U_DISPLAYCLASS12_0_REMOVEORDERANDREFILL_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_U_U_C_U_DISPLAYCLASS12_0_REMOVEORDERANDREFILL_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxTradeFriendMarketInfo__u_u_c_u_DisplayClass12_0) == 0x18, "BlindBoxTradeFriendMarketInfo__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(BlindBoxTradeFriendMarketInfo__u_u_c_u_DisplayClass12_0, order) == 0x10, "BlindBoxTradeFriendMarketInfo__u_u_c_u_DisplayClass12_0.order offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Trade

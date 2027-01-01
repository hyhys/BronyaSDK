#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEORDERREPOSITORY_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDB38430)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEORDERREPOSITORY_U_U_C_U_DISPLAYCLASS12_0_REFRESHMYORDERS_B_0_OFFSET UNITYSDK_OFFSET(0xDB3DC90)

namespace RPG::Client::BlindBox::Trade {
namespace offsets {
struct BlindBoxTradeOrderRepository__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78443u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_syncVersion = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB38430u;
    static constexpr ::std::uintptr_t kRva_m_RefreshMyOrders_b_u_0 = 0xDB3DC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxTradeOrderRepository__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 78443u;
#pragma pack(push, 1)
class BlindBoxTradeOrderRepository__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::RPG::Client::BlindBox::Trade::BlindBoxTradeOrderRepository* u_u_4_u_this; // 0x10
    ::System::UInt64 syncVersion; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB38430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEORDERREPOSITORY_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEORDERREPOSITORY_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshMyOrders_b_u_0 = ::System::Void (*)(void*, ::DCNIDBKPPCK*, const ::MethodInfo*);
    struct Hook_m_RefreshMyOrders_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDB3DC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RefreshMyOrders>b__0"; using Fn = Fn_m_RefreshMyOrders_b_u_0; };
    ::System::Void m_RefreshMyOrders_b_u_0(::DCNIDBKPPCK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEORDERREPOSITORY_U_U_C_U_DISPLAYCLASS12_0_REFRESHMYORDERS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DCNIDBKPPCK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEORDERREPOSITORY_U_U_C_U_DISPLAYCLASS12_0_REFRESHMYORDERS_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxTradeOrderRepository__u_u_c_u_DisplayClass12_0) == 0x20, "BlindBoxTradeOrderRepository__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(BlindBoxTradeOrderRepository__u_u_c_u_DisplayClass12_0, u_u_4_u_this) == 0x10, "BlindBoxTradeOrderRepository__u_u_c_u_DisplayClass12_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BlindBoxTradeOrderRepository__u_u_c_u_DisplayClass12_0, syncVersion) == 0x18, "BlindBoxTradeOrderRepository__u_u_c_u_DisplayClass12_0.syncVersion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Trade

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDB35530)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_U_U_C_U_DISPLAYCLASS17_0_PICKPREFERREDANDFILL_B_0_OFFSET UNITYSDK_OFFSET(0xDB35B70)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_U_U_C_U_DISPLAYCLASS17_0_PICKPREFERREDANDFILL_B_1_OFFSET UNITYSDK_OFFSET(0xDB35CE0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_U_U_C_U_DISPLAYCLASS17_0_PICKPREFERREDANDFILL_B_2_OFFSET UNITYSDK_OFFSET(0xDB35E50)

namespace RPG::Client::BlindBox::Trade {
namespace offsets {
struct BlindBoxTradeFriendMarketInfo__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78429u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_filteredSource = 0x18u;
    static constexpr ::std::size_t kField_ctx = 0x20u;
    static constexpr ::std::size_t kField_maxTotalCount = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB35530u;
    static constexpr ::std::uintptr_t kRva_u_u_PickPreferredAndFill_b_u_0 = 0xDB35B70u;
    static constexpr ::std::uintptr_t kRva_u_u_PickPreferredAndFill_b_u_1 = 0xDB35CE0u;
    static constexpr ::std::uintptr_t kRva_u_u_PickPreferredAndFill_b_u_2 = 0xDB35E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxTradeFriendMarketInfo__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 78429u;
#pragma pack(push, 1)
class BlindBoxTradeFriendMarketInfo__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::RPG::Client::BlindBox::Trade::BlindBoxTradeFriendMarketInfo* u_u_4_u_this; // 0x10
    ::Il2CppList<::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*>* filteredSource; // 0x18
    ::MFBGPHGLFCD* ctx; // 0x20
    ::System::Int32 maxTotalCount; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB35530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PickPreferredAndFill_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PickPreferredAndFill_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDB35B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PickPreferredAndFill>b__0"; using Fn = Fn_u_u_PickPreferredAndFill_b_u_0; };
    ::System::Void u_u_PickPreferredAndFill_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_U_U_C_U_DISPLAYCLASS17_0_PICKPREFERREDANDFILL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_U_U_C_U_DISPLAYCLASS17_0_PICKPREFERREDANDFILL_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PickPreferredAndFill_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PickPreferredAndFill_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDB35CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PickPreferredAndFill>b__1"; using Fn = Fn_u_u_PickPreferredAndFill_b_u_1; };
    ::System::Void u_u_PickPreferredAndFill_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_U_U_C_U_DISPLAYCLASS17_0_PICKPREFERREDANDFILL_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_U_U_C_U_DISPLAYCLASS17_0_PICKPREFERREDANDFILL_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PickPreferredAndFill_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PickPreferredAndFill_b_u_2 { static constexpr ::std::uintptr_t rva = 0xDB35E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PickPreferredAndFill>b__2"; using Fn = Fn_u_u_PickPreferredAndFill_b_u_2; };
    ::System::Void u_u_PickPreferredAndFill_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_U_U_C_U_DISPLAYCLASS17_0_PICKPREFERREDANDFILL_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFRIENDMARKETINFO_U_U_C_U_DISPLAYCLASS17_0_PICKPREFERREDANDFILL_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxTradeFriendMarketInfo__u_u_c_u_DisplayClass17_0) == 0x30, "BlindBoxTradeFriendMarketInfo__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(BlindBoxTradeFriendMarketInfo__u_u_c_u_DisplayClass17_0, u_u_4_u_this) == 0x10, "BlindBoxTradeFriendMarketInfo__u_u_c_u_DisplayClass17_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BlindBoxTradeFriendMarketInfo__u_u_c_u_DisplayClass17_0, filteredSource) == 0x18, "BlindBoxTradeFriendMarketInfo__u_u_c_u_DisplayClass17_0.filteredSource offset mismatch");
static_assert(offsetof(BlindBoxTradeFriendMarketInfo__u_u_c_u_DisplayClass17_0, ctx) == 0x20, "BlindBoxTradeFriendMarketInfo__u_u_c_u_DisplayClass17_0.ctx offset mismatch");
static_assert(offsetof(BlindBoxTradeFriendMarketInfo__u_u_c_u_DisplayClass17_0, maxTotalCount) == 0x28, "BlindBoxTradeFriendMarketInfo__u_u_c_u_DisplayClass17_0.maxTotalCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Trade

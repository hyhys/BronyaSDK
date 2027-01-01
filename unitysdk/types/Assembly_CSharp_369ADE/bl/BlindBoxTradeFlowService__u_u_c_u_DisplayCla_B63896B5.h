#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDB31EE0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_U_U_C_U_DISPLAYCLASS16_0_CONFIRMCHANGEPRIVATEORDER_B_0_OFFSET UNITYSDK_OFFSET(0xDB33610)

namespace RPG::Client::BlindBox::Trade {
namespace offsets {
struct BlindBoxTradeFlowService__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78469u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_order = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB31EE0u;
    static constexpr ::std::uintptr_t kRva_u_u_ConfirmChangePrivateOrder_b_u_0 = 0xDB33610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxTradeFlowService__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 78469u;
#pragma pack(push, 1)
class BlindBoxTradeFlowService__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::RPG::Client::BlindBox::Trade::BlindBoxTradeFlowService* u_u_4_u_this; // 0x10
    ::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder* order; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB31EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ConfirmChangePrivateOrder_b_u_0 = ::RPG::Client::ItemDisplayData* (*)(void*, ::HAHEOGIBNHL*, const ::MethodInfo*);
    struct Hook_u_u_ConfirmChangePrivateOrder_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDB33610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ConfirmChangePrivateOrder>b__0"; using Fn = Fn_u_u_ConfirmChangePrivateOrder_b_u_0; };
    ::RPG::Client::ItemDisplayData* u_u_ConfirmChangePrivateOrder_b_u_0(::HAHEOGIBNHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_U_U_C_U_DISPLAYCLASS16_0_CONFIRMCHANGEPRIVATEORDER_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemDisplayData* (*)(void*, ::HAHEOGIBNHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_U_U_C_U_DISPLAYCLASS16_0_CONFIRMCHANGEPRIVATEORDER_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxTradeFlowService__u_u_c_u_DisplayClass16_0) == 0x20, "BlindBoxTradeFlowService__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(BlindBoxTradeFlowService__u_u_c_u_DisplayClass16_0, u_u_4_u_this) == 0x10, "BlindBoxTradeFlowService__u_u_c_u_DisplayClass16_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BlindBoxTradeFlowService__u_u_c_u_DisplayClass16_0, order) == 0x18, "BlindBoxTradeFlowService__u_u_c_u_DisplayClass16_0.order offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Trade

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDB31600)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_U_U_C_U_DISPLAYCLASS13_0_PUBLISHPRIVATEHIDDENORDER_B_0_OFFSET UNITYSDK_OFFSET(0xDB33590)

namespace RPG::Client::BlindBox::Trade {
namespace offsets {
struct BlindBoxTradeFlowService__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78468u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_buyerUid = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB31600u;
    static constexpr ::std::uintptr_t kRva_m_PublishPrivateHiddenOrder_b_u_0 = 0xDB33590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxTradeFlowService__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 78468u;
#pragma pack(push, 1)
class BlindBoxTradeFlowService__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::RPG::Client::BlindBox::Trade::BlindBoxTradeFlowService* u_u_4_u_this; // 0x10
    ::System::UInt32 buyerUid; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB31600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PublishPrivateHiddenOrder_b_u_0 = ::System::Boolean (*)(void*, ::FNKHNOMEMFD*, const ::MethodInfo*);
    struct Hook_m_PublishPrivateHiddenOrder_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDB33590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PublishPrivateHiddenOrder>b__0"; using Fn = Fn_m_PublishPrivateHiddenOrder_b_u_0; };
    ::System::Boolean m_PublishPrivateHiddenOrder_b_u_0(::FNKHNOMEMFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_U_U_C_U_DISPLAYCLASS13_0_PUBLISHPRIVATEHIDDENORDER_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FNKHNOMEMFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_U_U_C_U_DISPLAYCLASS13_0_PUBLISHPRIVATEHIDDENORDER_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxTradeFlowService__u_u_c_u_DisplayClass13_0) == 0x20, "BlindBoxTradeFlowService__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(BlindBoxTradeFlowService__u_u_c_u_DisplayClass13_0, u_u_4_u_this) == 0x10, "BlindBoxTradeFlowService__u_u_c_u_DisplayClass13_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BlindBoxTradeFlowService__u_u_c_u_DisplayClass13_0, buyerUid) == 0x18, "BlindBoxTradeFlowService__u_u_c_u_DisplayClass13_0.buyerUid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Trade

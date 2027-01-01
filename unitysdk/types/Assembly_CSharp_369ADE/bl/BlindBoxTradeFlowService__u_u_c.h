#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDB332F0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDB33330)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_U_U_C_PUBLISHPUBLICORDER_B_4_0_OFFSET UNITYSDK_OFFSET(0xDB33340)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_U_U_C_CANCELPUBLICORDERANDCHECK_B_9_0_OFFSET UNITYSDK_OFFSET(0xDB33350)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_U_U_C_CANCELPRIVATEORDERANDCHECK_B_10_0_OFFSET UNITYSDK_OFFSET(0xDB33360)

namespace RPG::Client::BlindBox::Trade {
namespace offsets {
struct BlindBoxTradeFlowService__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78465u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x6BDA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6BDA8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_0 = 0x6BDB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x6BDB8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDB332F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB33330u;
    static constexpr ::std::uintptr_t kRva_m_PublishPublicOrder_b_u_4_0 = 0xDB33340u;
    static constexpr ::std::uintptr_t kRva_m_CancelPublicOrderAndCheck_b_u_9_0 = 0xDB33350u;
    static constexpr ::std::uintptr_t kRva_m_CancelPrivateOrderAndCheck_b_u_10_0 = 0xDB33360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxTradeFlowService__u_u_c_TypeDefinitionIndex = 78465u;
#pragma pack(push, 1)
class BlindBoxTradeFlowService__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BlindBoxTradeFlowService__u_u_c_TypeDefinitionIndex, 0x6BDA0u));
    }
    [[nodiscard]] static ::RPG::Client::BlindBox::Trade::BlindBoxTradeFlowService__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::BlindBox::Trade::BlindBoxTradeFlowService__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BlindBoxTradeFlowService__u_u_c_TypeDefinitionIndex, 0x6BDA8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BlindBoxTradeFlowService__u_u_c_TypeDefinitionIndex, 0x6BDB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BlindBoxTradeFlowService__u_u_c_TypeDefinitionIndex, 0x6BDB8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDB332F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB33330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PublishPublicOrder_b_u_4_0 = ::System::Boolean (*)(void*, ::OAOONIMHKLA*, const ::MethodInfo*);
    struct Hook_m_PublishPublicOrder_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xDB33340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PublishPublicOrder>b__4_0"; using Fn = Fn_m_PublishPublicOrder_b_u_4_0; };
    ::System::Boolean m_PublishPublicOrder_b_u_4_0(::OAOONIMHKLA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_U_U_C_PUBLISHPUBLICORDER_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OAOONIMHKLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_U_U_C_PUBLISHPUBLICORDER_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CancelPublicOrderAndCheck_b_u_9_0 = ::System::Boolean (*)(void*, ::IAKKHBENIOL*, const ::MethodInfo*);
    struct Hook_m_CancelPublicOrderAndCheck_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xDB33350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CancelPublicOrderAndCheck>b__9_0"; using Fn = Fn_m_CancelPublicOrderAndCheck_b_u_9_0; };
    ::System::Boolean m_CancelPublicOrderAndCheck_b_u_9_0(::IAKKHBENIOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_U_U_C_CANCELPUBLICORDERANDCHECK_B_9_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IAKKHBENIOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_U_U_C_CANCELPUBLICORDERANDCHECK_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CancelPrivateOrderAndCheck_b_u_10_0 = ::System::Boolean (*)(void*, ::BACPIBIJPPH*, const ::MethodInfo*);
    struct Hook_m_CancelPrivateOrderAndCheck_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xDB33360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CancelPrivateOrderAndCheck>b__10_0"; using Fn = Fn_m_CancelPrivateOrderAndCheck_b_u_10_0; };
    ::System::Boolean m_CancelPrivateOrderAndCheck_b_u_10_0(::BACPIBIJPPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_U_U_C_CANCELPRIVATEORDERANDCHECK_B_10_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BACPIBIJPPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_U_U_C_CANCELPRIVATEORDERANDCHECK_B_10_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxTradeFlowService__u_u_c) == 0x10, "BlindBoxTradeFlowService__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Trade

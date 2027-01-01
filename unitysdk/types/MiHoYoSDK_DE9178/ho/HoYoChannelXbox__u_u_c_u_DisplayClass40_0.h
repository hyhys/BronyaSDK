#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS40_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF03C00)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS40_0_STARTPAYMENTFLOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DF06EF0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS40_0_STARTPAYMENTFLOW_B_1_OFFSET UNITYSDK_OFFSET(0x1DF070A0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS40_0_STARTPAYMENTFLOW_B_2_OFFSET UNITYSDK_OFFSET(0x1DF07190)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelXbox__u_u_c_u_DisplayClass40_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8739u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_payInfo = 0x18u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x20u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF03C00u;
    static constexpr ::std::uintptr_t kRva_m_StartPaymentFlow_b_u_0 = 0x1DF06EF0u;
    static constexpr ::std::uintptr_t kRva_m_StartPaymentFlow_b_u_1 = 0x1DF070A0u;
    static constexpr ::std::uintptr_t kRva_m_StartPaymentFlow_b_u_2 = 0x1DF07190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelXbox__u_u_c_u_DisplayClass40_0_TypeDefinitionIndex = 8739u;
#pragma pack(push, 1)
class HoYoChannelXbox__u_u_c_u_DisplayClass40_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::PC::OS::HoYoChannelXbox* u_u_4_u_this; // 0x10
    ::MiHoYo::SDK::PC::OS::XboxPayInfo* payInfo; // 0x18
    ::Il2CppObject* u_u_9_u_1; // 0x20
    ::Il2CppObject* u_u_9_u_2; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF03C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS40_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS40_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartPaymentFlow_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_StartPaymentFlow_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DF06EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartPaymentFlow>b__0"; using Fn = Fn_m_StartPaymentFlow_b_u_0; };
    ::System::Void m_StartPaymentFlow_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS40_0_STARTPAYMENTFLOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS40_0_STARTPAYMENTFLOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartPaymentFlow_b_u_1 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_StartPaymentFlow_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DF070A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartPaymentFlow>b__1"; using Fn = Fn_m_StartPaymentFlow_b_u_1; };
    ::System::Void m_StartPaymentFlow_b_u_1(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS40_0_STARTPAYMENTFLOW_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS40_0_STARTPAYMENTFLOW_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartPaymentFlow_b_u_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_StartPaymentFlow_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DF07190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartPaymentFlow>b__2"; using Fn = Fn_m_StartPaymentFlow_b_u_2; };
    ::System::Void m_StartPaymentFlow_b_u_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS40_0_STARTPAYMENTFLOW_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS40_0_STARTPAYMENTFLOW_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelXbox__u_u_c_u_DisplayClass40_0) == 0x30, "HoYoChannelXbox__u_u_c_u_DisplayClass40_0 size mismatch");
static_assert(offsetof(HoYoChannelXbox__u_u_c_u_DisplayClass40_0, u_u_4_u_this) == 0x10, "HoYoChannelXbox__u_u_c_u_DisplayClass40_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(HoYoChannelXbox__u_u_c_u_DisplayClass40_0, payInfo) == 0x18, "HoYoChannelXbox__u_u_c_u_DisplayClass40_0.payInfo offset mismatch");
static_assert(offsetof(HoYoChannelXbox__u_u_c_u_DisplayClass40_0, u_u_9_u_1) == 0x20, "HoYoChannelXbox__u_u_c_u_DisplayClass40_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(HoYoChannelXbox__u_u_c_u_DisplayClass40_0, u_u_9_u_2) == 0x28, "HoYoChannelXbox__u_u_c_u_DisplayClass40_0.u_u_9_u_2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS

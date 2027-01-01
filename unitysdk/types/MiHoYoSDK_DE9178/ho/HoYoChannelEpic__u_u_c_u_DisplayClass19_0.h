#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEF64D0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_U_DISPLAYCLASS19_0_EXECUTECHECKOUT_B_0_OFFSET UNITYSDK_OFFSET(0x1DEF7470)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_U_DISPLAYCLASS19_0_EXECUTECHECKOUT_B_4_OFFSET UNITYSDK_OFFSET(0x1DEF7E70)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_U_DISPLAYCLASS19_0_EXECUTECHECKOUT_B_1_OFFSET UNITYSDK_OFFSET(0x1DEF7F20)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_U_DISPLAYCLASS19_0_EXECUTECHECKOUT_B_2_OFFSET UNITYSDK_OFFSET(0x1DEF7FD0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_U_DISPLAYCLASS19_0_EXECUTECHECKOUT_B_3_OFFSET UNITYSDK_OFFSET(0x1DEF8080)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelEpic__u_u_c_u_DisplayClass19_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8609u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_3 = 0x18u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x20u;
    static constexpr ::std::size_t kField_u_u_9_u_4 = 0x28u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x30u;
    static constexpr ::std::size_t kField_payInfo = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEF64D0u;
    static constexpr ::std::uintptr_t kRva_m_ExecuteCheckout_b_u_0 = 0x1DEF7470u;
    static constexpr ::std::uintptr_t kRva_m_ExecuteCheckout_b_u_4 = 0x1DEF7E70u;
    static constexpr ::std::uintptr_t kRva_m_ExecuteCheckout_b_u_1 = 0x1DEF7F20u;
    static constexpr ::std::uintptr_t kRva_m_ExecuteCheckout_b_u_2 = 0x1DEF7FD0u;
    static constexpr ::std::uintptr_t kRva_m_ExecuteCheckout_b_u_3 = 0x1DEF8080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelEpic__u_u_c_u_DisplayClass19_0_TypeDefinitionIndex = 8609u;
#pragma pack(push, 1)
class HoYoChannelEpic__u_u_c_u_DisplayClass19_0 : public ::Il2CppObject {
public:
    ::System::Action* u_u_9_u_2; // 0x10
    ::System::Action* u_u_9_u_3; // 0x18
    ::System::Action* u_u_9_u_1; // 0x20
    ::Il2CppObject* u_u_9_u_4; // 0x28
    ::MiHoYo::SDK::PC::OS::HoYoChannelEpic* u_u_4_u_this; // 0x30
    ::MiHoYo::SDK::PC::OS::EpicPayInfo* payInfo; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEF64D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExecuteCheckout_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelCheckoutResult*, const ::MethodInfo*);
    struct Hook_m_ExecuteCheckout_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DEF7470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ExecuteCheckout>b__0"; using Fn = Fn_m_ExecuteCheckout_b_u_0; };
    ::System::Void m_ExecuteCheckout_b_u_0(::MiHoYo::SDK::PC::OS::HoYoChannelCheckoutResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_U_DISPLAYCLASS19_0_EXECUTECHECKOUT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelCheckoutResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_U_DISPLAYCLASS19_0_EXECUTECHECKOUT_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ExecuteCheckout_b_u_4 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_ExecuteCheckout_b_u_4 { static constexpr ::std::uintptr_t rva = 0x1DEF7E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ExecuteCheckout>b__4"; using Fn = Fn_m_ExecuteCheckout_b_u_4; };
    ::System::Void m_ExecuteCheckout_b_u_4(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_U_DISPLAYCLASS19_0_EXECUTECHECKOUT_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_U_DISPLAYCLASS19_0_EXECUTECHECKOUT_B_4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ExecuteCheckout_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExecuteCheckout_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DEF7F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ExecuteCheckout>b__1"; using Fn = Fn_m_ExecuteCheckout_b_u_1; };
    ::System::Void m_ExecuteCheckout_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_U_DISPLAYCLASS19_0_EXECUTECHECKOUT_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_U_DISPLAYCLASS19_0_EXECUTECHECKOUT_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExecuteCheckout_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExecuteCheckout_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DEF7FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ExecuteCheckout>b__2"; using Fn = Fn_m_ExecuteCheckout_b_u_2; };
    ::System::Void m_ExecuteCheckout_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_U_DISPLAYCLASS19_0_EXECUTECHECKOUT_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_U_DISPLAYCLASS19_0_EXECUTECHECKOUT_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExecuteCheckout_b_u_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExecuteCheckout_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1DEF8080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ExecuteCheckout>b__3"; using Fn = Fn_m_ExecuteCheckout_b_u_3; };
    ::System::Void m_ExecuteCheckout_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_U_DISPLAYCLASS19_0_EXECUTECHECKOUT_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_U_DISPLAYCLASS19_0_EXECUTECHECKOUT_B_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelEpic__u_u_c_u_DisplayClass19_0) == 0x40, "HoYoChannelEpic__u_u_c_u_DisplayClass19_0 size mismatch");
static_assert(offsetof(HoYoChannelEpic__u_u_c_u_DisplayClass19_0, u_u_9_u_2) == 0x10, "HoYoChannelEpic__u_u_c_u_DisplayClass19_0.u_u_9_u_2 offset mismatch");
static_assert(offsetof(HoYoChannelEpic__u_u_c_u_DisplayClass19_0, u_u_9_u_3) == 0x18, "HoYoChannelEpic__u_u_c_u_DisplayClass19_0.u_u_9_u_3 offset mismatch");
static_assert(offsetof(HoYoChannelEpic__u_u_c_u_DisplayClass19_0, u_u_9_u_1) == 0x20, "HoYoChannelEpic__u_u_c_u_DisplayClass19_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(HoYoChannelEpic__u_u_c_u_DisplayClass19_0, u_u_9_u_4) == 0x28, "HoYoChannelEpic__u_u_c_u_DisplayClass19_0.u_u_9_u_4 offset mismatch");
static_assert(offsetof(HoYoChannelEpic__u_u_c_u_DisplayClass19_0, u_u_4_u_this) == 0x30, "HoYoChannelEpic__u_u_c_u_DisplayClass19_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(HoYoChannelEpic__u_u_c_u_DisplayClass19_0, payInfo) == 0x38, "HoYoChannelEpic__u_u_c_u_DisplayClass19_0.payInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS

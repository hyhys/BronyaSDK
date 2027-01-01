#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS66_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD6DB50)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS66_0_REQUESTADYENCREATEORDER_B_0_OFFSET UNITYSDK_OFFSET(0x1DD6FE20)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS66_0_REQUESTADYENCREATEORDER_G_CANCELCALLBACK_1_OFFSET UNITYSDK_OFFSET(0x1DD719E0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct OverseaPayManager__u_u_c_u_DisplayClass66_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9465u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_isJsCall = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD6DB50u;
    static constexpr ::std::uintptr_t kRva_m_RequestAdyenCreateOrder_b_u_0 = 0x1DD6FE20u;
    static constexpr ::std::uintptr_t kRva_m_RequestAdyenCreateOrder_g_u_cancelCallback_1 = 0x1DD719E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverseaPayManager__u_u_c_u_DisplayClass66_0_TypeDefinitionIndex = 9465u;
#pragma pack(push, 1)
class OverseaPayManager__u_u_c_u_DisplayClass66_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Win::OverseaPayManager* u_u_4_u_this; // 0x10
    ::System::Boolean isJsCall; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD6DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS66_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS66_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestAdyenCreateOrder_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*);
    struct Hook_m_RequestAdyenCreateOrder_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DD6FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestAdyenCreateOrder>b__0"; using Fn = Fn_m_RequestAdyenCreateOrder_b_u_0; };
    ::System::Void m_RequestAdyenCreateOrder_b_u_0(::MiHoYo::SDK::NetworkResponseModelEx* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS66_0_REQUESTADYENCREATEORDER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS66_0_REQUESTADYENCREATEORDER_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestAdyenCreateOrder_g_u_cancelCallback_1 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_RequestAdyenCreateOrder_g_u_cancelCallback_1 { static constexpr ::std::uintptr_t rva = 0x1DD719E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestAdyenCreateOrder>g__cancelCallback|1"; using Fn = Fn_m_RequestAdyenCreateOrder_g_u_cancelCallback_1; };
    ::System::Void m_RequestAdyenCreateOrder_g_u_cancelCallback_1(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS66_0_REQUESTADYENCREATEORDER_G_CANCELCALLBACK_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS66_0_REQUESTADYENCREATEORDER_G_CANCELCALLBACK_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverseaPayManager__u_u_c_u_DisplayClass66_0) == 0x20, "OverseaPayManager__u_u_c_u_DisplayClass66_0 size mismatch");
static_assert(offsetof(OverseaPayManager__u_u_c_u_DisplayClass66_0, u_u_4_u_this) == 0x10, "OverseaPayManager__u_u_c_u_DisplayClass66_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(OverseaPayManager__u_u_c_u_DisplayClass66_0, isJsCall) == 0x18, "OverseaPayManager__u_u_c_u_DisplayClass66_0.isJsCall offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win

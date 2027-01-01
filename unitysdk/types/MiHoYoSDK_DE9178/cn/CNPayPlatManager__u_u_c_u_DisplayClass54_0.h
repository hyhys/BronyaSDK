#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_U_U_C_U_DISPLAYCLASS54_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCBD010)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_U_U_C_U_DISPLAYCLASS54_0_ONCREATEORDER_B_3_OFFSET UNITYSDK_OFFSET(0x1DCC0EB0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct CNPayPlatManager__u_u_c_u_DisplayClass54_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9405u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_cBodyJson = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCBD010u;
    static constexpr ::std::uintptr_t kRva_m_OnCreateOrder_b_u_3 = 0x1DCC0EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNPayPlatManager__u_u_c_u_DisplayClass54_0_TypeDefinitionIndex = 9405u;
#pragma pack(push, 1)
class CNPayPlatManager__u_u_c_u_DisplayClass54_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Win::CNPayPlatManager* u_u_4_u_this; // 0x10
    ::MiHoYo::SDK::JSONObject* cBodyJson; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCBD010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_U_U_C_U_DISPLAYCLASS54_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_U_U_C_U_DISPLAYCLASS54_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCreateOrder_b_u_3 = ::System::Void (*)(void*, ::MiHoYo::SDK::AlertCompliance__AlertResult, const ::MethodInfo*);
    struct Hook_m_OnCreateOrder_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1DCC0EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCreateOrder>b__3"; using Fn = Fn_m_OnCreateOrder_b_u_3; };
    ::System::Void m_OnCreateOrder_b_u_3(::MiHoYo::SDK::AlertCompliance__AlertResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_U_U_C_U_DISPLAYCLASS54_0_ONCREATEORDER_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AlertCompliance__AlertResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_U_U_C_U_DISPLAYCLASS54_0_ONCREATEORDER_B_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNPayPlatManager__u_u_c_u_DisplayClass54_0) == 0x20, "CNPayPlatManager__u_u_c_u_DisplayClass54_0 size mismatch");
static_assert(offsetof(CNPayPlatManager__u_u_c_u_DisplayClass54_0, u_u_4_u_this) == 0x10, "CNPayPlatManager__u_u_c_u_DisplayClass54_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CNPayPlatManager__u_u_c_u_DisplayClass54_0, cBodyJson) == 0x18, "CNPayPlatManager__u_u_c_u_DisplayClass54_0.cBodyJson offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win

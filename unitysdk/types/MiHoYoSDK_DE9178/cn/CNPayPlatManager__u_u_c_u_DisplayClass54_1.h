#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_U_U_C_U_DISPLAYCLASS54_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCBD020)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_U_U_C_U_DISPLAYCLASS54_1_ONCREATEORDER_B_4_OFFSET UNITYSDK_OFFSET(0x1DCC0FF0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct CNPayPlatManager__u_u_c_u_DisplayClass54_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9406u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cBodyJson = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCBD020u;
    static constexpr ::std::uintptr_t kRva_m_OnCreateOrder_b_u_4 = 0x1DCC0FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNPayPlatManager__u_u_c_u_DisplayClass54_1_TypeDefinitionIndex = 9406u;
#pragma pack(push, 1)
class CNPayPlatManager__u_u_c_u_DisplayClass54_1 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::JSONObject* cBodyJson; // 0x10
    ::MiHoYo::SDK::Win::CNPayPlatManager* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCBD020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_U_U_C_U_DISPLAYCLASS54_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_U_U_C_U_DISPLAYCLASS54_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCreateOrder_b_u_4 = ::System::Void (*)(void*, ::MiHoYo::SDK::Alert__AlertResult, const ::MethodInfo*);
    struct Hook_m_OnCreateOrder_b_u_4 { static constexpr ::std::uintptr_t rva = 0x1DCC0FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCreateOrder>b__4"; using Fn = Fn_m_OnCreateOrder_b_u_4; };
    ::System::Void m_OnCreateOrder_b_u_4(::MiHoYo::SDK::Alert__AlertResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_U_U_C_U_DISPLAYCLASS54_1_ONCREATEORDER_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Alert__AlertResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_U_U_C_U_DISPLAYCLASS54_1_ONCREATEORDER_B_4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNPayPlatManager__u_u_c_u_DisplayClass54_1) == 0x20, "CNPayPlatManager__u_u_c_u_DisplayClass54_1 size mismatch");
static_assert(offsetof(CNPayPlatManager__u_u_c_u_DisplayClass54_1, cBodyJson) == 0x10, "CNPayPlatManager__u_u_c_u_DisplayClass54_1.cBodyJson offset mismatch");
static_assert(offsetof(CNPayPlatManager__u_u_c_u_DisplayClass54_1, u_u_4_u_this) == 0x18, "CNPayPlatManager__u_u_c_u_DisplayClass54_1.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win

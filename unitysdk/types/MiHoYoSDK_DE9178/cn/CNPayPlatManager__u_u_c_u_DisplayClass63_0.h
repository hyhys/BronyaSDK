#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_U_U_C_U_DISPLAYCLASS63_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCBEEE0)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_U_U_C_U_DISPLAYCLASS63_0_REQUESTQRCODETOKEN_B_0_OFFSET UNITYSDK_OFFSET(0x1DCC1130)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct CNPayPlatManager__u_u_c_u_DisplayClass63_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9408u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_payPlatInfo = 0x18u;
    static constexpr ::std::size_t kField_requestId = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCBEEE0u;
    static constexpr ::std::uintptr_t kRva_m_RequestQRCodeToken_b_u_0 = 0x1DCC1130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNPayPlatManager__u_u_c_u_DisplayClass63_0_TypeDefinitionIndex = 9408u;
#pragma pack(push, 1)
class CNPayPlatManager__u_u_c_u_DisplayClass63_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Win::CNPayPlatManager* u_u_4_u_this; // 0x10
    ::MiHoYo::SDK::Win::PayPlatInfoModel* payPlatInfo; // 0x18
    ::System::String* requestId; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCBEEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_U_U_C_U_DISPLAYCLASS63_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_U_U_C_U_DISPLAYCLASS63_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestQRCodeToken_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_RequestQRCodeToken_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DCC1130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestQRCodeToken>b__0"; using Fn = Fn_m_RequestQRCodeToken_b_u_0; };
    ::System::Void m_RequestQRCodeToken_b_u_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_U_U_C_U_DISPLAYCLASS63_0_REQUESTQRCODETOKEN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_U_U_C_U_DISPLAYCLASS63_0_REQUESTQRCODETOKEN_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNPayPlatManager__u_u_c_u_DisplayClass63_0) == 0x28, "CNPayPlatManager__u_u_c_u_DisplayClass63_0 size mismatch");
static_assert(offsetof(CNPayPlatManager__u_u_c_u_DisplayClass63_0, u_u_4_u_this) == 0x10, "CNPayPlatManager__u_u_c_u_DisplayClass63_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CNPayPlatManager__u_u_c_u_DisplayClass63_0, payPlatInfo) == 0x18, "CNPayPlatManager__u_u_c_u_DisplayClass63_0.payPlatInfo offset mismatch");
static_assert(offsetof(CNPayPlatManager__u_u_c_u_DisplayClass63_0, requestId) == 0x20, "CNPayPlatManager__u_u_c_u_DisplayClass63_0.requestId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win

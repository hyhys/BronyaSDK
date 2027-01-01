#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DDC89C0)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDC8A00)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_U_U_C_REQUESTDETECTPAY_B_18_2_OFFSET UNITYSDK_OFFSET(0x1DDC8A10)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_U_U_C_REQUESTDETECTPAY_B_18_4_OFFSET UNITYSDK_OFFSET(0x1DDC8AE0)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_U_U_C_REQUESTDETECTPAY_B_18_1_OFFSET UNITYSDK_OFFSET(0x1DDC8BB0)

namespace MiHoYo::SDK::Console::OS {
namespace offsets {
struct PayManagerCX__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9229u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_18_2 = 0x44070u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_18_4 = 0x44078u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x44080u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_18_1 = 0x44088u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DDC89C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDC8A00u;
    static constexpr ::std::uintptr_t kRva_m_RequestDetectPay_b_u_18_2 = 0x1DDC8A10u;
    static constexpr ::std::uintptr_t kRva_m_RequestDetectPay_b_u_18_4 = 0x1DDC8AE0u;
    static constexpr ::std::uintptr_t kRva_m_RequestDetectPay_b_u_18_1 = 0x1DDC8BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayManagerCX__u_u_c_TypeDefinitionIndex = 9229u;
#pragma pack(push, 1)
class PayManagerCX__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_18_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PayManagerCX__u_u_c_TypeDefinitionIndex, 0x44070u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_18_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PayManagerCX__u_u_c_TypeDefinitionIndex, 0x44078u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::Console::OS::PayManagerCX__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Console::OS::PayManagerCX__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PayManagerCX__u_u_c_TypeDefinitionIndex, 0x44080u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_18_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PayManagerCX__u_u_c_TypeDefinitionIndex, 0x44088u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DDC89C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDC8A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestDetectPay_b_u_18_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_RequestDetectPay_b_u_18_2 { static constexpr ::std::uintptr_t rva = 0x1DDC8A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestDetectPay>b__18_2"; using Fn = Fn_m_RequestDetectPay_b_u_18_2; };
    ::System::Void m_RequestDetectPay_b_u_18_2(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_U_U_C_REQUESTDETECTPAY_B_18_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_U_U_C_REQUESTDETECTPAY_B_18_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestDetectPay_b_u_18_4 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_RequestDetectPay_b_u_18_4 { static constexpr ::std::uintptr_t rva = 0x1DDC8AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestDetectPay>b__18_4"; using Fn = Fn_m_RequestDetectPay_b_u_18_4; };
    ::System::Void m_RequestDetectPay_b_u_18_4(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_U_U_C_REQUESTDETECTPAY_B_18_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_U_U_C_REQUESTDETECTPAY_B_18_4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestDetectPay_b_u_18_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_RequestDetectPay_b_u_18_1 { static constexpr ::std::uintptr_t rva = 0x1DDC8BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestDetectPay>b__18_1"; using Fn = Fn_m_RequestDetectPay_b_u_18_1; };
    ::System::Void m_RequestDetectPay_b_u_18_1(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_U_U_C_REQUESTDETECTPAY_B_18_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_U_U_C_REQUESTDETECTPAY_B_18_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayManagerCX__u_u_c) == 0x10, "PayManagerCX__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::OS

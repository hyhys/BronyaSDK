#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DED3F90)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DED3FD0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_REQUESTDETECTPAY_B_18_1_OFFSET UNITYSDK_OFFSET(0x1DED3FE0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_REQUESTDETECTPAY_B_18_3_OFFSET UNITYSDK_OFFSET(0x1DED4180)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct PayManagerCXHandheld__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8878u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x51DA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_18_3 = 0x51DA8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_18_1 = 0x51DB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DED3F90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DED3FD0u;
    static constexpr ::std::uintptr_t kRva_m_RequestDetectPay_b_u_18_1 = 0x1DED3FE0u;
    static constexpr ::std::uintptr_t kRva_m_RequestDetectPay_b_u_18_3 = 0x1DED4180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayManagerCXHandheld__u_u_c_TypeDefinitionIndex = 8878u;
#pragma pack(push, 1)
class PayManagerCXHandheld__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::CXHandheld::PayManagerCXHandheld__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::CXHandheld::PayManagerCXHandheld__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PayManagerCXHandheld__u_u_c_TypeDefinitionIndex, 0x51DA0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_18_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PayManagerCXHandheld__u_u_c_TypeDefinitionIndex, 0x51DA8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_18_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PayManagerCXHandheld__u_u_c_TypeDefinitionIndex, 0x51DB0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DED3F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DED3FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestDetectPay_b_u_18_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_RequestDetectPay_b_u_18_1 { static constexpr ::std::uintptr_t rva = 0x1DED3FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestDetectPay>b__18_1"; using Fn = Fn_m_RequestDetectPay_b_u_18_1; };
    ::System::Void m_RequestDetectPay_b_u_18_1(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_REQUESTDETECTPAY_B_18_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_REQUESTDETECTPAY_B_18_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestDetectPay_b_u_18_3 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_RequestDetectPay_b_u_18_3 { static constexpr ::std::uintptr_t rva = 0x1DED4180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestDetectPay>b__18_3"; using Fn = Fn_m_RequestDetectPay_b_u_18_3; };
    ::System::Void m_RequestDetectPay_b_u_18_3(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_REQUESTDETECTPAY_B_18_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_REQUESTDETECTPAY_B_18_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayManagerCXHandheld__u_u_c) == 0x10, "PayManagerCXHandheld__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld

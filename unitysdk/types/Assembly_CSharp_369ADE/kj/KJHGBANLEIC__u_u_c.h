#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KJHGBANLEIC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC3E72E0)
#define KJHGBANLEIC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC3E7310)
#define KJHGBANLEIC_U_U_C_CHECKIPV6STATE_B_13_0_OFFSET UNITYSDK_OFFSET(0xC3E7320)
#define KJHGBANLEIC_U_U_C_GETWEBRESPONSE_B_25_0_OFFSET UNITYSDK_OFFSET(0xC3E7350)
#define KJHGBANLEIC_U_U_C_GET_SUCCESSCOUNT_B_45_0_OFFSET UNITYSDK_OFFSET(0xC3E7360)
#define KJHGBANLEIC_U_U_C_GET_FAILURECOUNT_B_47_0_OFFSET UNITYSDK_OFFSET(0xC3E7380)
#define KJHGBANLEIC_U_U_C_GET_FINISHCOUNT_B_49_0_OFFSET UNITYSDK_OFFSET(0xC3E73A0)

namespace offsets {
struct KJHGBANLEIC__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62006u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_45_0 = 0x38CE0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_49_0 = 0x38CE8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_47_0 = 0x38CF0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_25_0 = 0x38CF8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x38D00u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_0 = 0x38D08u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC3E72E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3E7310u;
    static constexpr ::std::uintptr_t kRva_u_u_CheckIPV6State_b_u_13_0 = 0xC3E7320u;
    static constexpr ::std::uintptr_t kRva_u_u_GetWebResponse_b_u_25_0 = 0xC3E7350u;
    static constexpr ::std::uintptr_t kRva__get_SuccessCount_b_u_45_0 = 0xC3E7360u;
    static constexpr ::std::uintptr_t kRva__get_FailureCount_b_u_47_0 = 0xC3E7380u;
    static constexpr ::std::uintptr_t kRva__get_FinishCount_b_u_49_0 = 0xC3E73A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJHGBANLEIC__u_u_c_TypeDefinitionIndex = 62006u;
#pragma pack(push, 1)
class KJHGBANLEIC__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_45_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KJHGBANLEIC__u_u_c_TypeDefinitionIndex, 0x38CE0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_49_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KJHGBANLEIC__u_u_c_TypeDefinitionIndex, 0x38CE8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_47_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KJHGBANLEIC__u_u_c_TypeDefinitionIndex, 0x38CF0u));
    }
    [[nodiscard]] static ::System::Net::Security::RemoteCertificateValidationCallback** StaticGet_u_u_9_u_25_0() noexcept {
        return reinterpret_cast<::System::Net::Security::RemoteCertificateValidationCallback**>(::Il2CppClass::GetStaticFieldFromIndex(KJHGBANLEIC__u_u_c_TypeDefinitionIndex, 0x38CF8u));
    }
    [[nodiscard]] static ::KJHGBANLEIC__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::KJHGBANLEIC__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(KJHGBANLEIC__u_u_c_TypeDefinitionIndex, 0x38D00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KJHGBANLEIC__u_u_c_TypeDefinitionIndex, 0x38D08u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC3E72E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHGBANLEIC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHGBANLEIC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3E7310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHGBANLEIC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHGBANLEIC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CheckIPV6State_b_u_13_0 = ::System::Boolean (*)(void*, ::System::Net::IPEndPoint*, const ::MethodInfo*);
    struct Hook_u_u_CheckIPV6State_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0xC3E7320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CheckIPV6State>b__13_0"; using Fn = Fn_u_u_CheckIPV6State_b_u_13_0; };
    ::System::Boolean u_u_CheckIPV6State_b_u_13_0(::System::Net::IPEndPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHGBANLEIC_U_U_C_CHECKIPV6STATE_B_13_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Net::IPEndPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHGBANLEIC_U_U_C_CHECKIPV6STATE_B_13_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetWebResponse_b_u_25_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509Chain*, ::System::Net::Security::SslPolicyErrors, const ::MethodInfo*);
    struct Hook_u_u_GetWebResponse_b_u_25_0 { static constexpr ::std::uintptr_t rva = 0xC3E7350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetWebResponse>b__25_0"; using Fn = Fn_u_u_GetWebResponse_b_u_25_0; };
    ::System::Boolean u_u_GetWebResponse_b_u_25_0(::Il2CppObject* a1, ::System::Security::Cryptography::X509Certificates::X509Certificate* a2, ::System::Security::Cryptography::X509Certificates::X509Chain* a3, ::System::Net::Security::SslPolicyErrors a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHGBANLEIC_U_U_C_GETWEBRESPONSE_B_25_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509Chain*, ::System::Net::Security::SslPolicyErrors, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHGBANLEIC_U_U_C_GETWEBRESPONSE_B_25_0_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__get_SuccessCount_b_u_45_0 = ::System::Boolean (*)(void*, ::EGEJIOKOFOF*, const ::MethodInfo*);
    struct Hook__get_SuccessCount_b_u_45_0 { static constexpr ::std::uintptr_t rva = 0xC3E7360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_SuccessCount>b__45_0"; using Fn = Fn__get_SuccessCount_b_u_45_0; };
    ::System::Boolean _get_SuccessCount_b_u_45_0(::EGEJIOKOFOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHGBANLEIC_U_U_C_GET_SUCCESSCOUNT_B_45_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EGEJIOKOFOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHGBANLEIC_U_U_C_GET_SUCCESSCOUNT_B_45_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_FailureCount_b_u_47_0 = ::System::Boolean (*)(void*, ::EGEJIOKOFOF*, const ::MethodInfo*);
    struct Hook__get_FailureCount_b_u_47_0 { static constexpr ::std::uintptr_t rva = 0xC3E7380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_FailureCount>b__47_0"; using Fn = Fn__get_FailureCount_b_u_47_0; };
    ::System::Boolean _get_FailureCount_b_u_47_0(::EGEJIOKOFOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHGBANLEIC_U_U_C_GET_FAILURECOUNT_B_47_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EGEJIOKOFOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHGBANLEIC_U_U_C_GET_FAILURECOUNT_B_47_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_FinishCount_b_u_49_0 = ::System::Boolean (*)(void*, ::EGEJIOKOFOF*, const ::MethodInfo*);
    struct Hook__get_FinishCount_b_u_49_0 { static constexpr ::std::uintptr_t rva = 0xC3E73A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_FinishCount>b__49_0"; using Fn = Fn__get_FinishCount_b_u_49_0; };
    ::System::Boolean _get_FinishCount_b_u_49_0(::EGEJIOKOFOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHGBANLEIC_U_U_C_GET_FINISHCOUNT_B_49_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EGEJIOKOFOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHGBANLEIC_U_U_C_GET_FINISHCOUNT_B_49_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJHGBANLEIC__u_u_c) == 0x10, "KJHGBANLEIC__u_u_c size mismatch");
UNITYSDK_DIAG_POP

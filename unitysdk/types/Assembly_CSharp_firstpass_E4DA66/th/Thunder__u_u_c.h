#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_THUNDER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xB9F31D0)
#define MIHOYO_SDK_THUNDER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xB9F3200)
#define MIHOYO_SDK_THUNDER_U_U_C_CTOR_B_17_0_OFFSET UNITYSDK_OFFSET(0xB9F3210)
#define MIHOYO_SDK_THUNDER_U_U_C_NOTIFY_B_35_0_OFFSET UNITYSDK_OFFSET(0xB9F3220)

namespace MiHoYo::SDK {
namespace offsets {
struct Thunder__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48158u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_35_0 = 0xBE60u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_0 = 0xBE68u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xBE70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB9F31D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9F3200u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_17_0 = 0xB9F3210u;
    static constexpr ::std::uintptr_t kRva_m_Notify_b_u_35_0 = 0xB9F3220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Thunder__u_u_c_TypeDefinitionIndex = 48158u;
#pragma pack(push, 1)
class Thunder__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_35_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(Thunder__u_u_c_TypeDefinitionIndex, 0xBE60u));
    }
    [[nodiscard]] static ::System::Net::Security::RemoteCertificateValidationCallback** StaticGet_u_u_9_u_17_0() noexcept {
        return reinterpret_cast<::System::Net::Security::RemoteCertificateValidationCallback**>(::Il2CppClass::GetStaticFieldFromIndex(Thunder__u_u_c_TypeDefinitionIndex, 0xBE68u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::Thunder__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Thunder__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(Thunder__u_u_c_TypeDefinitionIndex, 0xBE70u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB9F31D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THUNDER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THUNDER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9F3200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THUNDER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THUNDER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_17_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509Chain*, ::System::Net::Security::SslPolicyErrors, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0xB9F3210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__17_0"; using Fn = Fn_u_u_ctor_b_u_17_0; };
    ::System::Boolean u_u_ctor_b_u_17_0(::Il2CppObject* a1, ::System::Security::Cryptography::X509Certificates::X509Certificate* a2, ::System::Security::Cryptography::X509Certificates::X509Chain* a3, ::System::Net::Security::SslPolicyErrors a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THUNDER_U_U_C_CTOR_B_17_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509Chain*, ::System::Net::Security::SslPolicyErrors, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THUNDER_U_U_C_CTOR_B_17_0_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_Notify_b_u_35_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Notify_b_u_35_0 { static constexpr ::std::uintptr_t rva = 0xB9F3220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Notify>b__35_0"; using Fn = Fn_m_Notify_b_u_35_0; };
    ::System::Void m_Notify_b_u_35_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THUNDER_U_U_C_NOTIFY_B_35_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THUNDER_U_U_C_NOTIFY_B_35_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Thunder__u_u_c) == 0x10, "Thunder__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK

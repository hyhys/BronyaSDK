#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0AE140)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPL_THROWIFCONTEXTINVALID_OFFSET UNITYSDK_OFFSET(0x1E0ADC10)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPL_GETCERTHASH_OFFSET UNITYSDK_OFFSET(0x1E0ACA60)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E0ACDC0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1E0ADD20)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E0ADB30)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPL_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x1E0AE060)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPL_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1E0AE070)

namespace System::Security::Cryptography::X509Certificates {
namespace offsets {
struct X509CertificateImpl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1089u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cachedCertificateHash = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0AE140u;
    static constexpr ::std::uintptr_t kRva_ThrowIfContextInvalid = 0x1E0ADC10u;
    static constexpr ::std::uintptr_t kRva_GetCertHash = 0x1E0ACA60u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E0ACDC0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1E0ADD20u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E0ADB30u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x1E0AE060u;
    static constexpr int kSlot_Dispose_2 = 16;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1E0AE070u;
    static constexpr int kSlot_Finalize = 1;
};
} // namespace offsets

inline static constexpr ::std::uint32_t X509CertificateImpl_TypeDefinitionIndex = 1089u;
#pragma pack(push, 1)
class X509CertificateImpl : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* cachedCertificateHash; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0AE140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ThrowIfContextInvalid = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ThrowIfContextInvalid { static constexpr ::std::uintptr_t rva = 0x1E0ADC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowIfContextInvalid"; using Fn = Fn_ThrowIfContextInvalid; };
    ::System::Void ThrowIfContextInvalid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPL_THROWIFCONTEXTINVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPL_THROWIFCONTEXTINVALID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCertHash = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCertHash { static constexpr ::std::uintptr_t rva = 0x1E0ACA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCertHash"; using Fn = Fn_GetCertHash; };
    ::Il2CppArray<::System::Byte>* GetCertHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPL_GETCERTHASH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPL_GETCERTHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E0ACDC0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1E0ADD20u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E0ADB30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x1E0AE060u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPL_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPL_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1E0AE070u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPL_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPL_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(X509CertificateImpl) == 0x18, "X509CertificateImpl size mismatch");
static_assert(offsetof(X509CertificateImpl, cachedCertificateHash) == 0x10, "X509CertificateImpl.cachedCertificateHash offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography::X509Certificates

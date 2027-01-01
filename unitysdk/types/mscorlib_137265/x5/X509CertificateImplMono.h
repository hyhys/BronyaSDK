#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/x5/X509CertificateImpl.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0AE150)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x1E0AE160)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_CLONE_OFFSET UNITYSDK_OFFSET(0x1E0AE170)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_GETISSUERNAME_OFFSET UNITYSDK_OFFSET(0x1E0AE220)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_GETSUBJECTNAME_OFFSET UNITYSDK_OFFSET(0x1E0AE380)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_GETRAWCERTDATA_OFFSET UNITYSDK_OFFSET(0x1E0AE4E0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_GETCERTHASH_OFFSET UNITYSDK_OFFSET(0x1E0AE600)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_GETVALIDFROM_OFFSET UNITYSDK_OFFSET(0x1E0AE760)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_GETVALIDUNTIL_OFFSET UNITYSDK_OFFSET(0x1E0AE880)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E0AE9A0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_GETSERIALNUMBER_OFFSET UNITYSDK_OFFSET(0x1E0AE9B0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E0AEAD0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E0AEE30)

namespace System::Security::Cryptography::X509Certificates {
namespace offsets {
struct X509CertificateImplMono_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1090u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x509 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0AE150u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x1E0AE160u;
    static constexpr int kSlot_get_IsValid = 5;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1E0AE170u;
    static constexpr int kSlot_Clone = 6;
    static constexpr ::std::uintptr_t kRva_GetIssuerName = 0x1E0AE220u;
    static constexpr int kSlot_GetIssuerName = 7;
    static constexpr ::std::uintptr_t kRva_GetSubjectName = 0x1E0AE380u;
    static constexpr int kSlot_GetSubjectName = 8;
    static constexpr ::std::uintptr_t kRva_GetRawCertData = 0x1E0AE4E0u;
    static constexpr int kSlot_GetRawCertData = 9;
    static constexpr ::std::uintptr_t kRva_GetCertHash = 0x1E0AE600u;
    static constexpr int kSlot_GetCertHash = 12;
    static constexpr ::std::uintptr_t kRva_GetValidFrom = 0x1E0AE760u;
    static constexpr int kSlot_GetValidFrom = 10;
    static constexpr ::std::uintptr_t kRva_GetValidUntil = 0x1E0AE880u;
    static constexpr int kSlot_GetValidUntil = 11;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E0AE9A0u;
    static constexpr int kSlot_Equals = 13;
    static constexpr ::std::uintptr_t kRva_GetSerialNumber = 0x1E0AE9B0u;
    static constexpr int kSlot_GetSerialNumber = 14;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E0AEAD0u;
    static constexpr int kSlot_ToString = 15;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E0AEE30u;
    static constexpr int kSlot_Dispose = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t X509CertificateImplMono_TypeDefinitionIndex = 1090u;
#pragma pack(push, 1)
class X509CertificateImplMono : public ::System::Security::Cryptography::X509Certificates::X509CertificateImpl {
public:
    ::Mono::Security::X509::X509Certificate* x509; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Mono::Security::X509::X509Certificate*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0AE150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Mono::Security::X509::X509Certificate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::X509::X509Certificate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x1E0AE160u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Clone = ::System::Security::Cryptography::X509Certificates::X509CertificateImpl* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1E0AE170u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::System::Security::Cryptography::X509Certificates::X509CertificateImpl* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::X509Certificates::X509CertificateImpl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Security::Cryptography::X509Certificates::X509CertificateImpl* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::System::Security::Cryptography::X509Certificates::X509CertificateImpl*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetIssuerName = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetIssuerName { static constexpr ::std::uintptr_t rva = 0x1E0AE220u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetIssuerName"; using Fn = Fn_GetIssuerName; };
    ::System::String* GetIssuerName(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_GETISSUERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_GETISSUERNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GetIssuerName(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GetSubjectName = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetSubjectName { static constexpr ::std::uintptr_t rva = 0x1E0AE380u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetSubjectName"; using Fn = Fn_GetSubjectName; };
    ::System::String* GetSubjectName(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_GETSUBJECTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_GETSUBJECTNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GetSubjectName(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetRawCertData = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRawCertData { static constexpr ::std::uintptr_t rva = 0x1E0AE4E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetRawCertData"; using Fn = Fn_GetRawCertData; };
    ::Il2CppArray<::System::Byte>* GetRawCertData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_GETRAWCERTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_GETRAWCERTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_GetRawCertData() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GetCertHash = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCertHash { static constexpr ::std::uintptr_t rva = 0x1E0AE600u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetCertHash"; using Fn = Fn_GetCertHash; };
    ::Il2CppArray<::System::Byte>* GetCertHash(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_GETCERTHASH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_GETCERTHASH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_GetCertHash(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_GetValidFrom = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_GetValidFrom { static constexpr ::std::uintptr_t rva = 0x1E0AE760u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetValidFrom"; using Fn = Fn_GetValidFrom; };
    ::System::DateTime GetValidFrom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_GETVALIDFROM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_GETVALIDFROM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::DateTime CallVirtual_GetValidFrom() {
        return ::unitysdk::invoke_virtual<::System::DateTime>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetValidUntil = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_GetValidUntil { static constexpr ::std::uintptr_t rva = 0x1E0AE880u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetValidUntil"; using Fn = Fn_GetValidUntil; };
    ::System::DateTime GetValidUntil(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_GETVALIDUNTIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_GETVALIDUNTIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::DateTime CallVirtual_GetValidUntil() {
        return ::unitysdk::invoke_virtual<::System::DateTime>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::System::Security::Cryptography::X509Certificates::X509CertificateImpl*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E0AE9A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::System::Security::Cryptography::X509Certificates::X509CertificateImpl* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Security::Cryptography::X509Certificates::X509CertificateImpl*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_EQUALS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::System::Security::Cryptography::X509Certificates::X509CertificateImpl* a1, ::System::Boolean* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_GetSerialNumber = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSerialNumber { static constexpr ::std::uintptr_t rva = 0x1E0AE9B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetSerialNumber"; using Fn = Fn_GetSerialNumber; };
    ::Il2CppArray<::System::Byte>* GetSerialNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_GETSERIALNUMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_GETSERIALNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_GetSerialNumber() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_ToString = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E0AEAD0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_TOSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E0AEE30u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATEIMPLMONO_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(X509CertificateImplMono) == 0x20, "X509CertificateImplMono size mismatch");
static_assert(offsetof(X509CertificateImplMono, x509) == 0x18, "X509CertificateImplMono.x509 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography::X509Certificates

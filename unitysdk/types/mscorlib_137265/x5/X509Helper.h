#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_INSTALLNATIVEHELPER_OFFSET UNITYSDK_OFFSET(0x1E0AEE40)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_IMPORT_OFFSET UNITYSDK_OFFSET(0x1E0AEE60)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_INITFROMCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x1E0AC540)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_INITFROMCERTIFICATE_OFFSET_2 UNITYSDK_OFFSET(0x1E0AC380)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_ISVALID_OFFSET UNITYSDK_OFFSET(0x1E0AC760)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_THROWIFCONTEXTINVALID_OFFSET UNITYSDK_OFFSET(0x1E0AC630)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_GETINVALIDCONTEXTEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E0ADCA0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_IMPORTPKCS12_OFFSET UNITYSDK_OFFSET(0x1E0AEF50)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_PEM_OFFSET UNITYSDK_OFFSET(0x1E0AF8D0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_CONVERTDATA_OFFSET UNITYSDK_OFFSET(0x1E0AFDA0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_IMPORTCORE_OFFSET UNITYSDK_OFFSET(0x1E0AEE70)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_IMPORT_OFFSET_2 UNITYSDK_OFFSET(0x1E0AD660)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_TOHEXSTRING_OFFSET UNITYSDK_OFFSET(0x1E0ACC00)

namespace System::Security::Cryptography::X509Certificates {
namespace offsets {
struct X509Helper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1091u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_nativeHelper = 0x246A0u;
    static constexpr ::std::uintptr_t kRva_InstallNativeHelper = 0x1E0AEE40u;
    static constexpr ::std::uintptr_t kRva_Import = 0x1E0AEE60u;
    static constexpr ::std::uintptr_t kRva_InitFromCertificate = 0x1E0AC540u;
    static constexpr ::std::uintptr_t kRva_InitFromCertificate_2 = 0x1E0AC380u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0x1E0AC760u;
    static constexpr ::std::uintptr_t kRva_ThrowIfContextInvalid = 0x1E0AC630u;
    static constexpr ::std::uintptr_t kRva_GetInvalidContextException = 0x1E0ADCA0u;
    static constexpr ::std::uintptr_t kRva_ImportPkcs12 = 0x1E0AEF50u;
    static constexpr ::std::uintptr_t kRva_PEM = 0x1E0AF8D0u;
    static constexpr ::std::uintptr_t kRva_ConvertData = 0x1E0AFDA0u;
    static constexpr ::std::uintptr_t kRva_ImportCore = 0x1E0AEE70u;
    static constexpr ::std::uintptr_t kRva_Import_2 = 0x1E0AD660u;
    static constexpr ::std::uintptr_t kRva_ToHexString = 0x1E0ACC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t X509Helper_TypeDefinitionIndex = 1091u;
#pragma pack(push, 1)
class X509Helper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Security::Cryptography::X509Certificates::INativeCertificateHelper** StaticGet_nativeHelper() noexcept {
        return reinterpret_cast<::System::Security::Cryptography::X509Certificates::INativeCertificateHelper**>(::Il2CppClass::GetStaticFieldFromIndex(X509Helper_TypeDefinitionIndex, 0x246A0u));
    }
    using Fn_InstallNativeHelper = ::System::Void (*)(::System::Security::Cryptography::X509Certificates::INativeCertificateHelper*, const ::MethodInfo*);
    struct Hook_InstallNativeHelper { static constexpr ::std::uintptr_t rva = 0x1E0AEE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InstallNativeHelper"; using Fn = Fn_InstallNativeHelper; };
    static ::System::Void InstallNativeHelper(::System::Security::Cryptography::X509Certificates::INativeCertificateHelper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_INSTALLNATIVEHELPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Security::Cryptography::X509Certificates::INativeCertificateHelper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_INSTALLNATIVEHELPER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Import = ::System::Security::Cryptography::X509Certificates::X509CertificateImpl* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Import { static constexpr ::std::uintptr_t rva = 0x1E0AEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Import"; using Fn = Fn_Import; };
    static ::System::Security::Cryptography::X509Certificates::X509CertificateImpl* Import(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_IMPORT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::X509Certificates::X509CertificateImpl* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_IMPORT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitFromCertificate = ::System::Security::Cryptography::X509Certificates::X509CertificateImpl* (*)(::System::Security::Cryptography::X509Certificates::X509Certificate*, const ::MethodInfo*);
    struct Hook_InitFromCertificate { static constexpr ::std::uintptr_t rva = 0x1E0AC540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitFromCertificate"; using Fn = Fn_InitFromCertificate; };
    static ::System::Security::Cryptography::X509Certificates::X509CertificateImpl* InitFromCertificate(::System::Security::Cryptography::X509Certificates::X509Certificate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_INITFROMCERTIFICATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::X509Certificates::X509CertificateImpl* (*)(::System::Security::Cryptography::X509Certificates::X509Certificate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_INITFROMCERTIFICATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitFromCertificate_2 = ::System::Security::Cryptography::X509Certificates::X509CertificateImpl* (*)(::System::Security::Cryptography::X509Certificates::X509CertificateImpl*, const ::MethodInfo*);
    struct Hook_InitFromCertificate_2 { static constexpr ::std::uintptr_t rva = 0x1E0AC380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitFromCertificate"; using Fn = Fn_InitFromCertificate_2; };
    static ::System::Security::Cryptography::X509Certificates::X509CertificateImpl* InitFromCertificate_2(::System::Security::Cryptography::X509Certificates::X509CertificateImpl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_INITFROMCERTIFICATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::X509Certificates::X509CertificateImpl* (*)(::System::Security::Cryptography::X509Certificates::X509CertificateImpl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_INITFROMCERTIFICATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(::System::Security::Cryptography::X509Certificates::X509CertificateImpl*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0x1E0AC760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    static ::System::Boolean IsValid(::System::Security::Cryptography::X509Certificates::X509CertificateImpl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Security::Cryptography::X509Certificates::X509CertificateImpl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_ISVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ThrowIfContextInvalid = ::System::Void (*)(::System::Security::Cryptography::X509Certificates::X509CertificateImpl*, const ::MethodInfo*);
    struct Hook_ThrowIfContextInvalid { static constexpr ::std::uintptr_t rva = 0x1E0AC630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowIfContextInvalid"; using Fn = Fn_ThrowIfContextInvalid; };
    static ::System::Void ThrowIfContextInvalid(::System::Security::Cryptography::X509Certificates::X509CertificateImpl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_THROWIFCONTEXTINVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Security::Cryptography::X509Certificates::X509CertificateImpl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_THROWIFCONTEXTINVALID_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetInvalidContextException = ::System::Exception* (*)(const ::MethodInfo*);
    struct Hook_GetInvalidContextException { static constexpr ::std::uintptr_t rva = 0x1E0ADCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInvalidContextException"; using Fn = Fn_GetInvalidContextException; };
    static ::System::Exception* GetInvalidContextException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_GETINVALIDCONTEXTEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_GETINVALIDCONTEXTEXCEPTION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ImportPkcs12 = ::Mono::Security::X509::X509Certificate* (*)(::Il2CppArray<::System::Byte>*, ::System::String*, const ::MethodInfo*);
    struct Hook_ImportPkcs12 { static constexpr ::std::uintptr_t rva = 0x1E0AEF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImportPkcs12"; using Fn = Fn_ImportPkcs12; };
    static ::Mono::Security::X509::X509Certificate* ImportPkcs12(::Il2CppArray<::System::Byte>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_IMPORTPKCS12_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::X509::X509Certificate* (*)(::Il2CppArray<::System::Byte>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_IMPORTPKCS12_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PEM = ::Il2CppArray<::System::Byte>* (*)(::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_PEM { static constexpr ::std::uintptr_t rva = 0x1E0AF8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEM"; using Fn = Fn_PEM; };
    static ::Il2CppArray<::System::Byte>* PEM(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_PEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_PEM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ConvertData = ::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_ConvertData { static constexpr ::std::uintptr_t rva = 0x1E0AFDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertData"; using Fn = Fn_ConvertData; };
    static ::Il2CppArray<::System::Byte>* ConvertData(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_CONVERTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_CONVERTDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ImportCore = ::System::Security::Cryptography::X509Certificates::X509CertificateImpl* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_ImportCore { static constexpr ::std::uintptr_t rva = 0x1E0AEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImportCore"; using Fn = Fn_ImportCore; };
    static ::System::Security::Cryptography::X509Certificates::X509CertificateImpl* ImportCore(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_IMPORTCORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::X509Certificates::X509CertificateImpl* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_IMPORTCORE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Import_2 = ::System::Security::Cryptography::X509Certificates::X509CertificateImpl* (*)(::Il2CppArray<::System::Byte>*, ::System::String*, ::System::Security::Cryptography::X509Certificates::X509KeyStorageFlags, const ::MethodInfo*);
    struct Hook_Import_2 { static constexpr ::std::uintptr_t rva = 0x1E0AD660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Import"; using Fn = Fn_Import_2; };
    static ::System::Security::Cryptography::X509Certificates::X509CertificateImpl* Import_2(::Il2CppArray<::System::Byte>* a1, ::System::String* a2, ::System::Security::Cryptography::X509Certificates::X509KeyStorageFlags a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_IMPORT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::X509Certificates::X509CertificateImpl* (*)(::Il2CppArray<::System::Byte>*, ::System::String*, ::System::Security::Cryptography::X509Certificates::X509KeyStorageFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_IMPORT_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ToHexString = ::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_ToHexString { static constexpr ::std::uintptr_t rva = 0x1E0ACC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToHexString"; using Fn = Fn_ToHexString; };
    static ::System::String* ToHexString(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_TOHEXSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER_TOHEXSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(X509Helper) == 0x10, "X509Helper size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography::X509Certificates

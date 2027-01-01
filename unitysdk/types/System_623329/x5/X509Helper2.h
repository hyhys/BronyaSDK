#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER2_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x2125EF10)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER2_THROWIFCONTEXTINVALID_OFFSET UNITYSDK_OFFSET(0x2125EF60)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER2_IMPORT_OFFSET UNITYSDK_OFFSET(0x2125EF70)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER2_IMPORT_OFFSET_2 UNITYSDK_OFFSET(0x2125EFC0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER2_CREATECHAINIMPL_OFFSET UNITYSDK_OFFSET(0x2125CF40)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER2_ISVALID_OFFSET UNITYSDK_OFFSET(0x2125F170)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER2_THROWIFCONTEXTINVALID_OFFSET_2 UNITYSDK_OFFSET(0x2125CEA0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER2_GETINVALIDCHAINCONTEXTEXCEPTION_OFFSET UNITYSDK_OFFSET(0x2125F180)

namespace System::Security::Cryptography::X509Certificates {
namespace offsets {
struct X509Helper2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2709u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x2125EF10u;
    static constexpr ::std::uintptr_t kRva_ThrowIfContextInvalid = 0x2125EF60u;
    static constexpr ::std::uintptr_t kRva_Import = 0x2125EF70u;
    static constexpr ::std::uintptr_t kRva_Import_2 = 0x2125EFC0u;
    static constexpr ::std::uintptr_t kRva_CreateChainImpl = 0x2125CF40u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0x2125F170u;
    static constexpr ::std::uintptr_t kRva_ThrowIfContextInvalid_2 = 0x2125CEA0u;
    static constexpr ::std::uintptr_t kRva_GetInvalidChainContextException = 0x2125F180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t X509Helper2_TypeDefinitionIndex = 2709u;
#pragma pack(push, 1)
class X509Helper2 : public ::Il2CppObject {
public:
    using MyNativeHelper = ::System::Security::Cryptography::X509Certificates::X509Helper2__MyNativeHelper;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Initialize = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x2125EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    static ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER2_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER2_INITIALIZE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ThrowIfContextInvalid = ::System::Void (*)(::System::Security::Cryptography::X509Certificates::X509CertificateImpl*, const ::MethodInfo*);
    struct Hook_ThrowIfContextInvalid { static constexpr ::std::uintptr_t rva = 0x2125EF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowIfContextInvalid"; using Fn = Fn_ThrowIfContextInvalid; };
    static ::System::Void ThrowIfContextInvalid(::System::Security::Cryptography::X509Certificates::X509CertificateImpl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER2_THROWIFCONTEXTINVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Security::Cryptography::X509Certificates::X509CertificateImpl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER2_THROWIFCONTEXTINVALID_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Import = ::System::Security::Cryptography::X509Certificates::X509Certificate2Impl* (*)(::Il2CppArray<::System::Byte>*, ::System::String*, ::System::Security::Cryptography::X509Certificates::X509KeyStorageFlags, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Import { static constexpr ::std::uintptr_t rva = 0x2125EF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Import"; using Fn = Fn_Import; };
    static ::System::Security::Cryptography::X509Certificates::X509Certificate2Impl* Import(::Il2CppArray<::System::Byte>* a1, ::System::String* a2, ::System::Security::Cryptography::X509Certificates::X509KeyStorageFlags a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER2_IMPORT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::X509Certificates::X509Certificate2Impl* (*)(::Il2CppArray<::System::Byte>*, ::System::String*, ::System::Security::Cryptography::X509Certificates::X509KeyStorageFlags, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER2_IMPORT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Import_2 = ::System::Security::Cryptography::X509Certificates::X509Certificate2Impl* (*)(::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Import_2 { static constexpr ::std::uintptr_t rva = 0x2125EFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Import"; using Fn = Fn_Import_2; };
    static ::System::Security::Cryptography::X509Certificates::X509Certificate2Impl* Import_2(::System::Security::Cryptography::X509Certificates::X509Certificate* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER2_IMPORT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::X509Certificates::X509Certificate2Impl* (*)(::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER2_IMPORT_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateChainImpl = ::System::Security::Cryptography::X509Certificates::X509ChainImpl* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateChainImpl { static constexpr ::std::uintptr_t rva = 0x2125CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateChainImpl"; using Fn = Fn_CreateChainImpl; };
    static ::System::Security::Cryptography::X509Certificates::X509ChainImpl* CreateChainImpl(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER2_CREATECHAINIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::X509Certificates::X509ChainImpl* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER2_CREATECHAINIMPL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(::System::Security::Cryptography::X509Certificates::X509ChainImpl*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0x2125F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    static ::System::Boolean IsValid(::System::Security::Cryptography::X509Certificates::X509ChainImpl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER2_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Security::Cryptography::X509Certificates::X509ChainImpl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER2_ISVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ThrowIfContextInvalid_2 = ::System::Void (*)(::System::Security::Cryptography::X509Certificates::X509ChainImpl*, const ::MethodInfo*);
    struct Hook_ThrowIfContextInvalid_2 { static constexpr ::std::uintptr_t rva = 0x2125CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowIfContextInvalid"; using Fn = Fn_ThrowIfContextInvalid_2; };
    static ::System::Void ThrowIfContextInvalid_2(::System::Security::Cryptography::X509Certificates::X509ChainImpl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER2_THROWIFCONTEXTINVALID_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Security::Cryptography::X509Certificates::X509ChainImpl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER2_THROWIFCONTEXTINVALID_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetInvalidChainContextException = ::System::Exception* (*)(const ::MethodInfo*);
    struct Hook_GetInvalidChainContextException { static constexpr ::std::uintptr_t rva = 0x2125F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInvalidChainContextException"; using Fn = Fn_GetInvalidChainContextException; };
    static ::System::Exception* GetInvalidChainContextException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER2_GETINVALIDCHAINCONTEXTEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509HELPER2_GETINVALIDCHAINCONTEXTEXCEPTION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(X509Helper2) == 0x10, "X509Helper2 size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography::X509Certificates

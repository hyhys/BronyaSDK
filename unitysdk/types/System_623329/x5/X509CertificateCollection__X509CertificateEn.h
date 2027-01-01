#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x2125C110)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x2125C140)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x2125C290)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x2125C3A0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x2125C4A0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x2125C5B0)

namespace System::Security::Cryptography::X509Certificates {
namespace offsets {
struct X509CertificateCollection__X509CertificateEnumerator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2697u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enumerator = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2125C110u;
    static constexpr ::std::uintptr_t kRva_get_Current = 0x2125C140u;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x2125C290u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 5;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_MoveNext = 0x2125C3A0u;
    static constexpr int kSlot_System_Collections_IEnumerator_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x2125C4A0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 6;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x2125C5B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t X509CertificateCollection__X509CertificateEnumerator_TypeDefinitionIndex = 2697u;
#pragma pack(push, 1)
class X509CertificateCollection__X509CertificateEnumerator : public ::Il2CppObject {
public:
    ::System::Collections::IEnumerator* enumerator; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2125C110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Security::Cryptography::X509Certificates::X509CertificateCollection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Current = ::System::Security::Cryptography::X509Certificates::X509Certificate* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Current { static constexpr ::std::uintptr_t rva = 0x2125C140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Current"; using Fn = Fn_get_Current; };
    ::System::Security::Cryptography::X509Certificates::X509Certificate* get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::X509Certificates::X509Certificate* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x2125C290u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_System_Collections_IEnumerator_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_MoveNext { static constexpr ::std::uintptr_t rva = 0x2125C3A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.IEnumerator.MoveNext"; using Fn = Fn_System_Collections_IEnumerator_MoveNext; };
    ::System::Boolean System_Collections_IEnumerator_MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Collections_IEnumerator_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x2125C4A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x2125C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(X509CertificateCollection__X509CertificateEnumerator) == 0x18, "X509CertificateCollection__X509CertificateEnumerator size mismatch");
static_assert(offsetof(X509CertificateCollection__X509CertificateEnumerator, enumerator) == 0x10, "X509CertificateCollection__X509CertificateEnumerator.enumerator offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography::X509Certificates

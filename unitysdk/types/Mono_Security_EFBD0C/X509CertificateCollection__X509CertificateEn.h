#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_T2269_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0104E0)
#define MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_T2269_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E0041B0)
#define MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_T2269_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E010710)
#define MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_T2269_SYSTEM_COLLECTIONS_IENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1E010820)
#define MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_T2269_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1E010920)
#define MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_T2269_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1E004600)

namespace Mono::Security::X509 {
namespace offsets {
struct X509CertificateCollection__X509CertificateEnumerator_T2269_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2269u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enumerator = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0104E0u;
    static constexpr ::std::uintptr_t kRva_get_Current = 0x1E0041B0u;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x1E010710u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 5;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_MoveNext = 0x1E010820u;
    static constexpr int kSlot_System_Collections_IEnumerator_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x1E010920u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 6;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1E004600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t X509CertificateCollection__X509CertificateEnumerator_T2269_TypeDefinitionIndex = 2269u;
#pragma pack(push, 1)
class X509CertificateCollection__X509CertificateEnumerator_T2269 : public ::Il2CppObject {
public:
    ::System::Collections::IEnumerator* enumerator; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Mono::Security::X509::X509CertificateCollection_T2268*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0104E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Mono::Security::X509::X509CertificateCollection_T2268* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_T2269_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::X509::X509CertificateCollection_T2268*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_T2269_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Current = ::Mono::Security::X509::X509Certificate_T2267* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Current { static constexpr ::std::uintptr_t rva = 0x1E0041B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Current"; using Fn = Fn_get_Current; };
    ::Mono::Security::X509::X509Certificate_T2267* get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_T2269_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::X509::X509Certificate_T2267* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_T2269_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x1E010710u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_T2269_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_T2269_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_System_Collections_IEnumerator_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_MoveNext { static constexpr ::std::uintptr_t rva = 0x1E010820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.IEnumerator.MoveNext"; using Fn = Fn_System_Collections_IEnumerator_MoveNext; };
    ::System::Boolean System_Collections_IEnumerator_MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_T2269_SYSTEM_COLLECTIONS_IENUMERATOR_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_T2269_SYSTEM_COLLECTIONS_IENUMERATOR_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Collections_IEnumerator_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x1E010920u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_T2269_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_T2269_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1E004600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_T2269_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_X509CERTIFICATEENUMERATOR_T2269_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(X509CertificateCollection__X509CertificateEnumerator_T2269) == 0x18, "X509CertificateCollection__X509CertificateEnumerator_T2269 size mismatch");
static_assert(offsetof(X509CertificateCollection__X509CertificateEnumerator_T2269, enumerator) == 0x10, "X509CertificateCollection__X509CertificateEnumerator_T2269.enumerator offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::X509

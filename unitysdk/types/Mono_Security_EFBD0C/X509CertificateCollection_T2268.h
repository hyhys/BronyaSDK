#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/co/CollectionBase.h"

#define MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_T2268_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFFF6A0)
#define MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_T2268_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x1E0103E0)
#define MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_T2268_ADD_OFFSET UNITYSDK_OFFSET(0x1E002E40)
#define MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_T2268_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E004160)
#define MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_T2268_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E0105E0)
#define MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_T2268_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E0106B0)

namespace Mono::Security::X509 {
namespace offsets {
struct X509CertificateCollection_T2268_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2268u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFFF6A0u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x1E0103E0u;
    static constexpr ::std::uintptr_t kRva_Add = 0x1E002E40u;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x1E004160u;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x1E0105E0u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 19;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E0106B0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t X509CertificateCollection_T2268_TypeDefinitionIndex = 2268u;
#pragma pack(push, 1)
class X509CertificateCollection_T2268 : public ::System::Collections::CollectionBase {
public:
    using X509CertificateEnumerator = ::Mono::Security::X509::X509CertificateCollection__X509CertificateEnumerator_T2269;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFFF6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_T2268_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_T2268_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Item = ::Mono::Security::X509::X509Certificate_T2267* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x1E0103E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::Mono::Security::X509::X509Certificate_T2267* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_T2268_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::X509::X509Certificate_T2267* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_T2268_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Add = ::System::Int32 (*)(void*, ::Mono::Security::X509::X509Certificate_T2267*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x1E002E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Int32 Add(::Mono::Security::X509::X509Certificate_T2267* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_T2268_ADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Mono::Security::X509::X509Certificate_T2267*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_T2268_ADD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEnumerator = ::Mono::Security::X509::X509CertificateCollection__X509CertificateEnumerator_T2269* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E004160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::Mono::Security::X509::X509CertificateCollection__X509CertificateEnumerator_T2269* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_T2268_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::X509::X509CertificateCollection__X509CertificateEnumerator_T2269* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_T2268_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E0105E0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_T2268_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_T2268_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E0106B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_T2268_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_T2268_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(X509CertificateCollection_T2268) == 0x18, "X509CertificateCollection_T2268 size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::X509

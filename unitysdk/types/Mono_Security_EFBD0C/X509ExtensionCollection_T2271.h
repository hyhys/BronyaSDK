#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/co/CollectionBase.h"

#define MONO_SECURITY_X509_X509EXTENSIONCOLLECTION_T2271_CTOR_OFFSET UNITYSDK_OFFSET(0x1E011890)
#define MONO_SECURITY_X509_X509EXTENSIONCOLLECTION_T2271_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E00F7B0)
#define MONO_SECURITY_X509_X509EXTENSIONCOLLECTION_T2271_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E0118E0)

namespace Mono::Security::X509 {
namespace offsets {
struct X509ExtensionCollection_T2271_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2271u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_readOnly = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E011890u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E00F7B0u;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x1E0118E0u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t X509ExtensionCollection_T2271_TypeDefinitionIndex = 2271u;
#pragma pack(push, 1)
class X509ExtensionCollection_T2271 : public ::System::Collections::CollectionBase {
public:
    ::System::Boolean readOnly; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E011890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509EXTENSIONCOLLECTION_T2271_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509EXTENSIONCOLLECTION_T2271_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Mono::Security::ASN1_T2257*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E00F7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Mono::Security::ASN1_T2257* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509EXTENSIONCOLLECTION_T2271_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::ASN1_T2257*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509EXTENSIONCOLLECTION_T2271_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E0118E0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509EXTENSIONCOLLECTION_T2271_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509EXTENSIONCOLLECTION_T2271_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(X509ExtensionCollection_T2271) == 0x20, "X509ExtensionCollection_T2271 size mismatch");
static_assert(offsetof(X509ExtensionCollection_T2271, readOnly) == 0x18, "X509ExtensionCollection_T2271.readOnly offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::X509

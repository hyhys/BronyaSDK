#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_SECURITY_X509_SAFEBAG_T2263_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0049A0)
#define MONO_SECURITY_X509_SAFEBAG_T2263_GET_BAGOID_OFFSET UNITYSDK_OFFSET(0x1E00CE80)
#define MONO_SECURITY_X509_SAFEBAG_T2263_GET_ASN1_OFFSET UNITYSDK_OFFSET(0x1E00CE90)

namespace Mono::Security::X509 {
namespace offsets {
struct SafeBag_T2263_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2263u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__bagOID = 0x10u;
    static constexpr ::std::size_t kField__asn1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0049A0u;
    static constexpr ::std::uintptr_t kRva_get_BagOID = 0x1E00CE80u;
    static constexpr ::std::uintptr_t kRva_get_ASN1 = 0x1E00CE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SafeBag_T2263_TypeDefinitionIndex = 2263u;
#pragma pack(push, 1)
class SafeBag_T2263 : public ::Il2CppObject {
public:
    ::System::String* _bagOID; // 0x10
    ::Mono::Security::ASN1_T2257* _asn1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::Mono::Security::ASN1_T2257*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0049A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::Mono::Security::ASN1_T2257* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_SAFEBAG_T2263_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Mono::Security::ASN1_T2257*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_SAFEBAG_T2263_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_BagOID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BagOID { static constexpr ::std::uintptr_t rva = 0x1E00CE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BagOID"; using Fn = Fn_get_BagOID; };
    ::System::String* get_BagOID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_SAFEBAG_T2263_GET_BAGOID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_SAFEBAG_T2263_GET_BAGOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ASN1 = ::Mono::Security::ASN1_T2257* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ASN1 { static constexpr ::std::uintptr_t rva = 0x1E00CE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ASN1"; using Fn = Fn_get_ASN1; };
    ::Mono::Security::ASN1_T2257* get_ASN1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_SAFEBAG_T2263_GET_ASN1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::ASN1_T2257* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_SAFEBAG_T2263_GET_ASN1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SafeBag_T2263) == 0x20, "SafeBag_T2263 size mismatch");
static_assert(offsetof(SafeBag_T2263, _bagOID) == 0x10, "SafeBag_T2263._bagOID offset mismatch");
static_assert(offsetof(SafeBag_T2263, _asn1) == 0x18, "SafeBag_T2263._asn1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::X509

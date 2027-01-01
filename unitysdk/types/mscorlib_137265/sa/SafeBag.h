#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_SECURITY_X509_SAFEBAG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E04FA60)
#define MONO_SECURITY_X509_SAFEBAG_GET_BAGOID_OFFSET UNITYSDK_OFFSET(0x1E057F40)
#define MONO_SECURITY_X509_SAFEBAG_GET_ASN1_OFFSET UNITYSDK_OFFSET(0x1E057F50)

namespace Mono::Security::X509 {
namespace offsets {
struct SafeBag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__bagOID = 0x10u;
    static constexpr ::std::size_t kField__asn1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E04FA60u;
    static constexpr ::std::uintptr_t kRva_get_BagOID = 0x1E057F40u;
    static constexpr ::std::uintptr_t kRva_get_ASN1 = 0x1E057F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SafeBag_TypeDefinitionIndex = 54u;
#pragma pack(push, 1)
class SafeBag : public ::Il2CppObject {
public:
    ::System::String* _bagOID; // 0x10
    ::Mono::Security::ASN1* _asn1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::Mono::Security::ASN1*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E04FA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::Mono::Security::ASN1* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_SAFEBAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Mono::Security::ASN1*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_SAFEBAG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_BagOID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BagOID { static constexpr ::std::uintptr_t rva = 0x1E057F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BagOID"; using Fn = Fn_get_BagOID; };
    ::System::String* get_BagOID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_SAFEBAG_GET_BAGOID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_SAFEBAG_GET_BAGOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ASN1 = ::Mono::Security::ASN1* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ASN1 { static constexpr ::std::uintptr_t rva = 0x1E057F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ASN1"; using Fn = Fn_get_ASN1; };
    ::Mono::Security::ASN1* get_ASN1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_SAFEBAG_GET_ASN1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::ASN1* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_SAFEBAG_GET_ASN1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SafeBag) == 0x20, "SafeBag size mismatch");
static_assert(offsetof(SafeBag, _bagOID) == 0x10, "SafeBag._bagOID offset mismatch");
static_assert(offsetof(SafeBag, _asn1) == 0x18, "SafeBag._asn1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::X509

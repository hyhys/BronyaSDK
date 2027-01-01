#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_SECURITY_PKCS7_CONTENTINFO_T2261_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFF92D0)
#define MONO_SECURITY_PKCS7_CONTENTINFO_T2261_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1DFF9300)
#define MONO_SECURITY_PKCS7_CONTENTINFO_T2261_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1DFF9340)
#define MONO_SECURITY_PKCS7_CONTENTINFO_T2261_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x1DFF9380)
#define MONO_SECURITY_PKCS7_CONTENTINFO_T2261_GET_ASN1_OFFSET UNITYSDK_OFFSET(0x1DFF9650)
#define MONO_SECURITY_PKCS7_CONTENTINFO_T2261_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x1DFF9740)
#define MONO_SECURITY_PKCS7_CONTENTINFO_T2261_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0x1DFF9750)
#define MONO_SECURITY_PKCS7_CONTENTINFO_T2261_GET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x1DFF9760)
#define MONO_SECURITY_PKCS7_CONTENTINFO_T2261_SET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x1DFF9770)
#define MONO_SECURITY_PKCS7_CONTENTINFO_T2261_GETASN1_OFFSET UNITYSDK_OFFSET(0x1DFF9660)

namespace Mono::Security {
namespace offsets {
struct PKCS7__ContentInfo_T2261_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2261u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_content = 0x10u;
    static constexpr ::std::size_t kField_contentType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFF92D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1DFF9300u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1DFF9340u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x1DFF9380u;
    static constexpr ::std::uintptr_t kRva_get_ASN1 = 0x1DFF9650u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0x1DFF9740u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0x1DFF9750u;
    static constexpr ::std::uintptr_t kRva_get_ContentType = 0x1DFF9760u;
    static constexpr ::std::uintptr_t kRva_set_ContentType = 0x1DFF9770u;
    static constexpr ::std::uintptr_t kRva_GetASN1 = 0x1DFF9660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKCS7__ContentInfo_T2261_TypeDefinitionIndex = 2261u;
#pragma pack(push, 1)
class PKCS7__ContentInfo_T2261 : public ::Il2CppObject {
public:
    ::Mono::Security::ASN1_T2257* content; // 0x10
    ::System::String* contentType; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFF92D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PKCS7_CONTENTINFO_T2261_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PKCS7_CONTENTINFO_T2261_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1DFF9300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PKCS7_CONTENTINFO_T2261_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PKCS7_CONTENTINFO_T2261_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1DFF9340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PKCS7_CONTENTINFO_T2261_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PKCS7_CONTENTINFO_T2261_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::Mono::Security::ASN1_T2257*, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x1DFF9380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::Mono::Security::ASN1_T2257* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PKCS7_CONTENTINFO_T2261_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::ASN1_T2257*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PKCS7_CONTENTINFO_T2261_CTOR_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ASN1 = ::Mono::Security::ASN1_T2257* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ASN1 { static constexpr ::std::uintptr_t rva = 0x1DFF9650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ASN1"; using Fn = Fn_get_ASN1; };
    ::Mono::Security::ASN1_T2257* get_ASN1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PKCS7_CONTENTINFO_T2261_GET_ASN1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::ASN1_T2257* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PKCS7_CONTENTINFO_T2261_GET_ASN1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::Mono::Security::ASN1_T2257* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0x1DFF9740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::Mono::Security::ASN1_T2257* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PKCS7_CONTENTINFO_T2261_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::ASN1_T2257* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PKCS7_CONTENTINFO_T2261_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::Mono::Security::ASN1_T2257*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0x1DFF9750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::Mono::Security::ASN1_T2257* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PKCS7_CONTENTINFO_T2261_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::ASN1_T2257*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PKCS7_CONTENTINFO_T2261_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContentType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentType { static constexpr ::std::uintptr_t rva = 0x1DFF9760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentType"; using Fn = Fn_get_ContentType; };
    ::System::String* get_ContentType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PKCS7_CONTENTINFO_T2261_GET_CONTENTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PKCS7_CONTENTINFO_T2261_GET_CONTENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContentType = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ContentType { static constexpr ::std::uintptr_t rva = 0x1DFF9770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContentType"; using Fn = Fn_set_ContentType; };
    ::System::Void set_ContentType(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PKCS7_CONTENTINFO_T2261_SET_CONTENTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PKCS7_CONTENTINFO_T2261_SET_CONTENTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetASN1 = ::Mono::Security::ASN1_T2257* (*)(void*, const ::MethodInfo*);
    struct Hook_GetASN1 { static constexpr ::std::uintptr_t rva = 0x1DFF9660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetASN1"; using Fn = Fn_GetASN1; };
    ::Mono::Security::ASN1_T2257* GetASN1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PKCS7_CONTENTINFO_T2261_GETASN1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::ASN1_T2257* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PKCS7_CONTENTINFO_T2261_GETASN1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKCS7__ContentInfo_T2261) == 0x20, "PKCS7__ContentInfo_T2261 size mismatch");
static_assert(offsetof(PKCS7__ContentInfo_T2261, content) == 0x10, "PKCS7__ContentInfo_T2261.content offset mismatch");
static_assert(offsetof(PKCS7__ContentInfo_T2261, contentType) == 0x18, "PKCS7__ContentInfo_T2261.contentType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security

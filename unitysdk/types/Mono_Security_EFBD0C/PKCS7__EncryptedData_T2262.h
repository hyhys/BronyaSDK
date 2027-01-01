#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_SECURITY_PKCS7_ENCRYPTEDDATA_T2262_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFF9780)
#define MONO_SECURITY_PKCS7_ENCRYPTEDDATA_T2262_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1DFF9790)
#define MONO_SECURITY_PKCS7_ENCRYPTEDDATA_T2262_GET_ENCRYPTIONALGORITHM_OFFSET UNITYSDK_OFFSET(0x1DFF9B30)
#define MONO_SECURITY_PKCS7_ENCRYPTEDDATA_T2262_GET_ENCRYPTEDCONTENT_OFFSET UNITYSDK_OFFSET(0x1DFF9B40)

namespace Mono::Security {
namespace offsets {
struct PKCS7__EncryptedData_T2262_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2262u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__content = 0x10u;
    static constexpr ::std::size_t kField__encryptionAlgorithm = 0x18u;
    static constexpr ::std::size_t kField__encrypted = 0x20u;
    static constexpr ::std::size_t kField__version = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFF9780u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1DFF9790u;
    static constexpr ::std::uintptr_t kRva_get_EncryptionAlgorithm = 0x1DFF9B30u;
    static constexpr ::std::uintptr_t kRva_get_EncryptedContent = 0x1DFF9B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKCS7__EncryptedData_T2262_TypeDefinitionIndex = 2262u;
#pragma pack(push, 1)
class PKCS7__EncryptedData_T2262 : public ::Il2CppObject {
public:
    ::Mono::Security::PKCS7__ContentInfo_T2261* _content; // 0x10
    ::Mono::Security::PKCS7__ContentInfo_T2261* _encryptionAlgorithm; // 0x18
    ::Il2CppArray<::System::Byte>* _encrypted; // 0x20
    ::System::Byte _version; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFF9780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PKCS7_ENCRYPTEDDATA_T2262_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PKCS7_ENCRYPTEDDATA_T2262_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Mono::Security::ASN1_T2257*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1DFF9790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Mono::Security::ASN1_T2257* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PKCS7_ENCRYPTEDDATA_T2262_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::ASN1_T2257*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PKCS7_ENCRYPTEDDATA_T2262_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EncryptionAlgorithm = ::Mono::Security::PKCS7__ContentInfo_T2261* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EncryptionAlgorithm { static constexpr ::std::uintptr_t rva = 0x1DFF9B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EncryptionAlgorithm"; using Fn = Fn_get_EncryptionAlgorithm; };
    ::Mono::Security::PKCS7__ContentInfo_T2261* get_EncryptionAlgorithm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PKCS7_ENCRYPTEDDATA_T2262_GET_ENCRYPTIONALGORITHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::PKCS7__ContentInfo_T2261* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PKCS7_ENCRYPTEDDATA_T2262_GET_ENCRYPTIONALGORITHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EncryptedContent = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EncryptedContent { static constexpr ::std::uintptr_t rva = 0x1DFF9B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EncryptedContent"; using Fn = Fn_get_EncryptedContent; };
    ::Il2CppArray<::System::Byte>* get_EncryptedContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PKCS7_ENCRYPTEDDATA_T2262_GET_ENCRYPTEDCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PKCS7_ENCRYPTEDDATA_T2262_GET_ENCRYPTEDCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKCS7__EncryptedData_T2262) == 0x30, "PKCS7__EncryptedData_T2262 size mismatch");
static_assert(offsetof(PKCS7__EncryptedData_T2262, _content) == 0x10, "PKCS7__EncryptedData_T2262._content offset mismatch");
static_assert(offsetof(PKCS7__EncryptedData_T2262, _encryptionAlgorithm) == 0x18, "PKCS7__EncryptedData_T2262._encryptionAlgorithm offset mismatch");
static_assert(offsetof(PKCS7__EncryptedData_T2262, _encrypted) == 0x20, "PKCS7__EncryptedData_T2262._encrypted offset mismatch");
static_assert(offsetof(PKCS7__EncryptedData_T2262, _version) == 0x28, "PKCS7__EncryptedData_T2262._version offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security

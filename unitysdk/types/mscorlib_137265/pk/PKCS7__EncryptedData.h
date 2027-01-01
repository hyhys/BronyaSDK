#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_SECURITY_PKCS7_ENCRYPTEDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E045530)
#define MONO_SECURITY_PKCS7_ENCRYPTEDDATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E045540)
#define MONO_SECURITY_PKCS7_ENCRYPTEDDATA_GET_ENCRYPTIONALGORITHM_OFFSET UNITYSDK_OFFSET(0x1E0458E0)
#define MONO_SECURITY_PKCS7_ENCRYPTEDDATA_GET_ENCRYPTEDCONTENT_OFFSET UNITYSDK_OFFSET(0x1E0458F0)

namespace Mono::Security {
namespace offsets {
struct PKCS7__EncryptedData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__encryptionAlgorithm = 0x10u;
    static constexpr ::std::size_t kField__encrypted = 0x18u;
    static constexpr ::std::size_t kField__content = 0x20u;
    static constexpr ::std::size_t kField__version = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E045530u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E045540u;
    static constexpr ::std::uintptr_t kRva_get_EncryptionAlgorithm = 0x1E0458E0u;
    static constexpr ::std::uintptr_t kRva_get_EncryptedContent = 0x1E0458F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKCS7__EncryptedData_TypeDefinitionIndex = 50u;
#pragma pack(push, 1)
class PKCS7__EncryptedData : public ::Il2CppObject {
public:
    ::Mono::Security::PKCS7__ContentInfo* _encryptionAlgorithm; // 0x10
    ::Il2CppArray<::System::Byte>* _encrypted; // 0x18
    ::Mono::Security::PKCS7__ContentInfo* _content; // 0x20
    ::System::Byte _version; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E045530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PKCS7_ENCRYPTEDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PKCS7_ENCRYPTEDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Mono::Security::ASN1*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E045540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Mono::Security::ASN1* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PKCS7_ENCRYPTEDDATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::ASN1*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PKCS7_ENCRYPTEDDATA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EncryptionAlgorithm = ::Mono::Security::PKCS7__ContentInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EncryptionAlgorithm { static constexpr ::std::uintptr_t rva = 0x1E0458E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EncryptionAlgorithm"; using Fn = Fn_get_EncryptionAlgorithm; };
    ::Mono::Security::PKCS7__ContentInfo* get_EncryptionAlgorithm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PKCS7_ENCRYPTEDDATA_GET_ENCRYPTIONALGORITHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::PKCS7__ContentInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PKCS7_ENCRYPTEDDATA_GET_ENCRYPTIONALGORITHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EncryptedContent = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EncryptedContent { static constexpr ::std::uintptr_t rva = 0x1E0458F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EncryptedContent"; using Fn = Fn_get_EncryptedContent; };
    ::Il2CppArray<::System::Byte>* get_EncryptedContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PKCS7_ENCRYPTEDDATA_GET_ENCRYPTEDCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PKCS7_ENCRYPTEDDATA_GET_ENCRYPTEDCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKCS7__EncryptedData) == 0x30, "PKCS7__EncryptedData size mismatch");
static_assert(offsetof(PKCS7__EncryptedData, _encryptionAlgorithm) == 0x10, "PKCS7__EncryptedData._encryptionAlgorithm offset mismatch");
static_assert(offsetof(PKCS7__EncryptedData, _encrypted) == 0x18, "PKCS7__EncryptedData._encrypted offset mismatch");
static_assert(offsetof(PKCS7__EncryptedData, _content) == 0x20, "PKCS7__EncryptedData._content offset mismatch");
static_assert(offsetof(PKCS7__EncryptedData, _version) == 0x28, "PKCS7__EncryptedData._version offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security

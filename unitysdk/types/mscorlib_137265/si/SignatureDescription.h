#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_SIGNATUREDESCRIPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E09BA60)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SIGNATUREDESCRIPTION_SET_KEYALGORITHM_OFFSET UNITYSDK_OFFSET(0x1E0A91C0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SIGNATUREDESCRIPTION_SET_DIGESTALGORITHM_OFFSET UNITYSDK_OFFSET(0x1E0A91D0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SIGNATUREDESCRIPTION_SET_FORMATTERALGORITHM_OFFSET UNITYSDK_OFFSET(0x1E0A91E0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SIGNATUREDESCRIPTION_SET_DEFORMATTERALGORITHM_OFFSET UNITYSDK_OFFSET(0x1E0A91F0)

namespace System::Security::Cryptography {
namespace offsets {
struct SignatureDescription_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1063u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__strDeformatter = 0x10u;
    static constexpr ::std::size_t kField__strFormatter = 0x18u;
    static constexpr ::std::size_t kField__strKey = 0x20u;
    static constexpr ::std::size_t kField__strDigest = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E09BA60u;
    static constexpr ::std::uintptr_t kRva_set_KeyAlgorithm = 0x1E0A91C0u;
    static constexpr ::std::uintptr_t kRva_set_DigestAlgorithm = 0x1E0A91D0u;
    static constexpr ::std::uintptr_t kRva_set_FormatterAlgorithm = 0x1E0A91E0u;
    static constexpr ::std::uintptr_t kRva_set_DeformatterAlgorithm = 0x1E0A91F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SignatureDescription_TypeDefinitionIndex = 1063u;
#pragma pack(push, 1)
class SignatureDescription : public ::Il2CppObject {
public:
    ::System::String* _strDeformatter; // 0x10
    ::System::String* _strFormatter; // 0x18
    ::System::String* _strKey; // 0x20
    ::System::String* _strDigest; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E09BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SIGNATUREDESCRIPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SIGNATUREDESCRIPTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_KeyAlgorithm = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_KeyAlgorithm { static constexpr ::std::uintptr_t rva = 0x1E0A91C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_KeyAlgorithm"; using Fn = Fn_set_KeyAlgorithm; };
    ::System::Void set_KeyAlgorithm(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SIGNATUREDESCRIPTION_SET_KEYALGORITHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SIGNATUREDESCRIPTION_SET_KEYALGORITHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_DigestAlgorithm = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DigestAlgorithm { static constexpr ::std::uintptr_t rva = 0x1E0A91D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DigestAlgorithm"; using Fn = Fn_set_DigestAlgorithm; };
    ::System::Void set_DigestAlgorithm(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SIGNATUREDESCRIPTION_SET_DIGESTALGORITHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SIGNATUREDESCRIPTION_SET_DIGESTALGORITHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_FormatterAlgorithm = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_FormatterAlgorithm { static constexpr ::std::uintptr_t rva = 0x1E0A91E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FormatterAlgorithm"; using Fn = Fn_set_FormatterAlgorithm; };
    ::System::Void set_FormatterAlgorithm(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SIGNATUREDESCRIPTION_SET_FORMATTERALGORITHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SIGNATUREDESCRIPTION_SET_FORMATTERALGORITHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_DeformatterAlgorithm = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DeformatterAlgorithm { static constexpr ::std::uintptr_t rva = 0x1E0A91F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeformatterAlgorithm"; using Fn = Fn_set_DeformatterAlgorithm; };
    ::System::Void set_DeformatterAlgorithm(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SIGNATUREDESCRIPTION_SET_DEFORMATTERALGORITHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SIGNATUREDESCRIPTION_SET_DEFORMATTERALGORITHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SignatureDescription) == 0x30, "SignatureDescription size mismatch");
static_assert(offsetof(SignatureDescription, _strDeformatter) == 0x10, "SignatureDescription._strDeformatter offset mismatch");
static_assert(offsetof(SignatureDescription, _strFormatter) == 0x18, "SignatureDescription._strFormatter offset mismatch");
static_assert(offsetof(SignatureDescription, _strKey) == 0x20, "SignatureDescription._strKey offset mismatch");
static_assert(offsetof(SignatureDescription, _strDigest) == 0x28, "SignatureDescription._strDigest offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography

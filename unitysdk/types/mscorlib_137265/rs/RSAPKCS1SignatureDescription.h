#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/si/SignatureDescription.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1SIGNATUREDESCRIPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E09B810)

namespace System::Security::Cryptography {
namespace offsets {
struct RSAPKCS1SignatureDescription_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1064u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__hashAlgorithm = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E09B810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RSAPKCS1SignatureDescription_TypeDefinitionIndex = 1064u;
#pragma pack(push, 1)
class RSAPKCS1SignatureDescription : public ::System::Security::Cryptography::SignatureDescription {
public:
    ::System::String* _hashAlgorithm; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E09B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1SIGNATUREDESCRIPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1SIGNATUREDESCRIPTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RSAPKCS1SignatureDescription) == 0x38, "RSAPKCS1SignatureDescription size mismatch");
static_assert(offsetof(RSAPKCS1SignatureDescription, _hashAlgorithm) == 0x30, "RSAPKCS1SignatureDescription._hashAlgorithm offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/rs/RSAPKCS1SignatureDescription.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1SHA256SIGNATUREDESCRIPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E09B870)

namespace System::Security::Cryptography {
namespace offsets {
struct RSAPKCS1SHA256SignatureDescription_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1066u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E09B870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RSAPKCS1SHA256SignatureDescription_TypeDefinitionIndex = 1066u;
#pragma pack(push, 1)
class RSAPKCS1SHA256SignatureDescription : public ::System::Security::Cryptography::RSAPKCS1SignatureDescription {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E09B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1SHA256SIGNATUREDESCRIPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1SHA256SIGNATUREDESCRIPTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RSAPKCS1SHA256SignatureDescription) == 0x38, "RSAPKCS1SHA256SignatureDescription size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography

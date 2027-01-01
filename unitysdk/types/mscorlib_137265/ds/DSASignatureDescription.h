#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/si/SignatureDescription.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_DSASIGNATUREDESCRIPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E31F1B0)

namespace System::Security::Cryptography {
namespace offsets {
struct DSASignatureDescription_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1069u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E31F1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DSASignatureDescription_TypeDefinitionIndex = 1069u;
#pragma pack(push, 1)
class DSASignatureDescription : public ::System::Security::Cryptography::SignatureDescription {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E31F1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_DSASIGNATUREDESCRIPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_DSASIGNATUREDESCRIPTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DSASignatureDescription) == 0x30, "DSASignatureDescription size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography

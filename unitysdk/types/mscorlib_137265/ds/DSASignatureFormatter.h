#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/as/AsymmetricSignatureFormatter.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_DSASIGNATUREFORMATTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E31F150)

namespace System::Security::Cryptography {
namespace offsets {
struct DSASignatureFormatter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1022u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__oid = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E31F150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DSASignatureFormatter_TypeDefinitionIndex = 1022u;
#pragma pack(push, 1)
class DSASignatureFormatter : public ::System::Security::Cryptography::AsymmetricSignatureFormatter {
public:
    ::System::String* _oid; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E31F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_DSASIGNATUREFORMATTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_DSASIGNATUREFORMATTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DSASignatureFormatter) == 0x18, "DSASignatureFormatter size mismatch");
static_assert(offsetof(DSASignatureFormatter, _oid) == 0x10, "DSASignatureFormatter._oid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ma/MaskGenerationMethod.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_PKCS1MASKGENERATIONMETHOD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E32D050)

namespace System::Security::Cryptography {
namespace offsets {
struct PKCS1MaskGenerationMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1037u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HashNameValue = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E32D050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKCS1MaskGenerationMethod_TypeDefinitionIndex = 1037u;
#pragma pack(push, 1)
class PKCS1MaskGenerationMethod : public ::System::Security::Cryptography::MaskGenerationMethod {
public:
    ::System::String* HashNameValue; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E32D050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_PKCS1MASKGENERATIONMETHOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_PKCS1MASKGENERATIONMETHOD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKCS1MaskGenerationMethod) == 0x18, "PKCS1MaskGenerationMethod size mismatch");
static_assert(offsetof(PKCS1MaskGenerationMethod, HashNameValue) == 0x10, "PKCS1MaskGenerationMethod.HashNameValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography

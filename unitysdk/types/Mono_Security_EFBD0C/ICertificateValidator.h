#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono::Security::Interface {
namespace offsets {
struct ICertificateValidator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2285u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICertificateValidator_TypeDefinitionIndex = 2285u;
#pragma pack(push, 1)
class ICertificateValidator : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICertificateValidator) == 0x10, "ICertificateValidator size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Interface

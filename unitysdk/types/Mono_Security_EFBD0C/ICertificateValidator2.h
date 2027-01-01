#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono::Security::Interface {
namespace offsets {
struct ICertificateValidator2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2286u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICertificateValidator2_TypeDefinitionIndex = 2286u;
#pragma pack(push, 1)
class ICertificateValidator2 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICertificateValidator2) == 0x10, "ICertificateValidator2 size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Interface

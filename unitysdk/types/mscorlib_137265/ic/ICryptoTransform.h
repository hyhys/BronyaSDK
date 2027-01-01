#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security::Cryptography {
namespace offsets {
struct ICryptoTransform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1031u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICryptoTransform_TypeDefinitionIndex = 1031u;
#pragma pack(push, 1)
class ICryptoTransform : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICryptoTransform) == 0x10, "ICryptoTransform size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography

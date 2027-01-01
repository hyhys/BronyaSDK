#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PHFJOMMINLI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45222u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHFJOMMINLI_TypeDefinitionIndex = 45222u;
#pragma pack(push, 1)
class PHFJOMMINLI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHFJOMMINLI) == 0x10, "PHFJOMMINLI size mismatch");
UNITYSDK_DIAG_POP

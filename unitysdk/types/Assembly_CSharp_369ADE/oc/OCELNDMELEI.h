#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OCELNDMELEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57311u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCELNDMELEI_TypeDefinitionIndex = 57311u;
#pragma pack(push, 1)
class OCELNDMELEI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCELNDMELEI) == 0x10, "OCELNDMELEI size mismatch");
UNITYSDK_DIAG_POP

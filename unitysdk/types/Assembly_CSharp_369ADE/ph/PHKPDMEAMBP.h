#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PHKPDMEAMBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86909u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHKPDMEAMBP_TypeDefinitionIndex = 86909u;
#pragma pack(push, 1)
class PHKPDMEAMBP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHKPDMEAMBP) == 0x10, "PHKPDMEAMBP size mismatch");
UNITYSDK_DIAG_POP

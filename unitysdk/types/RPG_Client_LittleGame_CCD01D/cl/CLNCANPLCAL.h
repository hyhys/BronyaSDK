#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CLNCANPLCAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44034u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLNCANPLCAL_TypeDefinitionIndex = 44034u;
#pragma pack(push, 1)
class CLNCANPLCAL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLNCANPLCAL) == 0x10, "CLNCANPLCAL size mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MGLBNNIPDMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54202u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGLBNNIPDMC_TypeDefinitionIndex = 54202u;
#pragma pack(push, 1)
class MGLBNNIPDMC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGLBNNIPDMC) == 0x10, "MGLBNNIPDMC size mismatch");
UNITYSDK_DIAG_POP

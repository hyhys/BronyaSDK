#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OBDNIEDPENN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67255u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBDNIEDPENN_TypeDefinitionIndex = 67255u;
#pragma pack(push, 1)
class OBDNIEDPENN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBDNIEDPENN) == 0x10, "OBDNIEDPENN size mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EPIHKLDJDIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64916u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPIHKLDJDIF_TypeDefinitionIndex = 64916u;
#pragma pack(push, 1)
class EPIHKLDJDIF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPIHKLDJDIF) == 0x10, "EPIHKLDJDIF size mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SRF {
namespace offsets {
struct SRFIListExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37056u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRFIListExtensions_TypeDefinitionIndex = 37056u;
#pragma pack(push, 1)
class SRFIListExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRFIListExtensions) == 0x10, "SRFIListExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF

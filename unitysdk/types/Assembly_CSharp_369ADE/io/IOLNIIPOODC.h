#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IOLNIIPOODC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81866u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOLNIIPOODC_TypeDefinitionIndex = 81866u;
#pragma pack(push, 1)
class IOLNIIPOODC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOLNIIPOODC) == 0x10, "IOLNIIPOODC size mismatch");
UNITYSDK_DIAG_POP

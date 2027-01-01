#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MICOAJOIPOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64695u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MICOAJOIPOL_TypeDefinitionIndex = 64695u;
#pragma pack(push, 1)
class MICOAJOIPOL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MICOAJOIPOL) == 0x10, "MICOAJOIPOL size mismatch");
UNITYSDK_DIAG_POP

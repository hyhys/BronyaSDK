#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LOEEGAHNGIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6394u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOEEGAHNGIC_TypeDefinitionIndex = 6394u;
#pragma pack(push, 1)
class LOEEGAHNGIC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOEEGAHNGIC) == 0x10, "LOEEGAHNGIC size mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct ODGPPIHLOFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51127u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODGPPIHLOFF_TypeDefinitionIndex = 51127u;
#pragma pack(push, 1)
class ODGPPIHLOFF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODGPPIHLOFF) == 0x10, "ODGPPIHLOFF size mismatch");
UNITYSDK_DIAG_POP

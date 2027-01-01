#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OMPMIEGEGLI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65827u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMPMIEGEGLI_TypeDefinitionIndex = 65827u;
#pragma pack(push, 1)
class OMPMIEGEGLI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMPMIEGEGLI) == 0x10, "OMPMIEGEGLI size mismatch");
UNITYSDK_DIAG_POP
